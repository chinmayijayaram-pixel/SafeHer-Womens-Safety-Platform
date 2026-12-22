
<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>SafeHer | Women's Safety Platform</title>

<style>
* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
    font-family: Arial, sans-serif;
}

body {
    background: #fff3f7;
    color: #333;
}

header {
    background: linear-gradient(135deg, #a51c55, #e83e8c);
    color: white;
    text-align: center;
    padding: 30px 15px;
}

header h1 {
    font-size: 38px;
    margin-bottom: 10px;
}

header p {
    font-size: 16px;
}

.container {
    width: 90%;
    max-width: 1100px;
    margin: auto;
}

.welcome {
    text-align: center;
    padding: 35px 10px;
}

.welcome h2 {
    color: #a51c55;
    margin-bottom: 12px;
}

.sos-section {
    background: white;
    padding: 35px 15px;
    text-align: center;
    border-radius: 18px;
    box-shadow: 0 5px 20px #00000012;
    margin-bottom: 30px;
}

.sos-section h2 {
    color: #a51c55;
    margin-bottom: 15px;
}

.sos-button {
    background: #e60026;
    color: white;
    border: none;
    border-radius: 50%;
    height: 145px;
    width: 145px;
    font-size: 30px;
    font-weight: bold;
    cursor: pointer;
    margin: 25px;
    box-shadow: 0 5px 20px #e6002655;
    transition: 0.3s;
}

.sos-button:hover {
    transform: scale(1.08);
    background: #b90020;
}

.features {
    display: grid;
    grid-template-columns: repeat(
        auto-fit,
        minmax(260px, 1fr)
    );
    gap: 22px;
    margin-bottom: 35px;
}

.card {
    background: white;
    padding: 25px;
    border-radius: 15px;
    box-shadow: 0 4px 15px #00000012;
}

.card h3 {
    color: #a51c55;
    margin-bottom: 15px;
}

.card p {
    line-height: 1.6;
    margin-bottom: 12px;
}

input {
    width: 100%;
    padding: 12px;
    margin: 12px 0;
    border: 1px solid #ccc;
    border-radius: 7px;
}

.action-button {
    background: #a51c55;
    color: white;
    border: none;
    padding: 12px 18px;
    border-radius: 7px;
    cursor: pointer;
    margin-top: 8px;
}

.action-button:hover {
    background: #7e1240;
}

.status {
    margin-top: 15px;
    font-size: 14px;
    overflow-wrap: anywhere;
    line-height: 1.6;
}

ul {
    padding-left: 20px;
}

li {
    margin: 12px 0;
    line-height: 1.5;
}

footer {
    background: #a51c55;
    color: white;
    text-align: center;
    padding: 22px;
    margin-top: 30px;
}

a {
    color: #a51c55;
    font-weight: bold;
}

@media(max-width: 600px) {
    header h1 {
        font-size: 30px;
    }

    .sos-button {
        height: 120px;
        width: 120px;
        font-size: 25px;
    }
}
</style>
</head>

<body>

<header>
    <h1>🛡️ SafeHer</h1>
    <p>Your Safety, Our Priority</p>
</header>

<div class="container">

    <section class="welcome">
        <h2>Welcome to SafeHer</h2>
        <p>
            A smart women's safety platform designed
            to support personal security and emergency assistance.
        </p>
    </section>

    <section class="sos-section">
        <h2>🚨 Emergency SOS</h2>

        <p>
            Use the SOS button to prepare an emergency
            message with your current location.
        </p>

        <button class="sos-button" onclick="sendSOS()">
            SOS
        </button>

        <p id="sosStatus" class="status">
            Emergency assistance is ready.
        </p>
    </section>

    <section class="features">

        <div class="card">
            <h3>📍 Live Location</h3>

            <p>
                Retrieve your current location
                and open it on Google Maps.
            </p>

            <button class="action-button"
                onclick="shareLocation()">
                Get My Location
            </button>

            <p id="location" class="status"></p>
        </div>

        <div class="card">
            <h3>📞 Emergency Contact</h3>

            <p>
                Add a trusted person to prepare
                emergency messages.
            </p>

            <input
                type="tel"
                id="contact"
                placeholder="Enter phone number"
            >

            <button class="action-button"
                onclick="saveContact()">
                Save Contact
            </button>

            <p id="contactStatus" class="status"></p>
        </div>

        <div class="card">
            <h3>🛡️ Personal Safety Tips</h3>

            <ul>
                <li>Share your travel plans with trusted people.</li>
                <li>Stay aware of your surroundings.</li>
                <li>Keep emergency contacts accessible.</li>
                <li>Prefer trusted transportation.</li>
                <li>Keep your mobile phone charged.</li>
            </ul>
        </div>

        <div class="card">
            <h3>ℹ️ About SafeHer</h3>

            <p>
                SafeHer is a women's safety solution
                conceptualized during the Compute 50
                Golden Jubilee National Level Hackathon
                at PSG College of Technology, Coimbatore.
            </p>

            <p>
                Our goal is to explore technology-driven
                solutions for personal safety and emergency support.
            </p>
        </div>

    </section>

</div>

<footer>
    <p>
        © 2026 SafeHer | Empowering Women Through Technology
    </p>
    <p>Safety • Security • Empowerment</p>
</footer>

<script>

let emergencyContact = "";

function saveContact() {

    const contact = document
        .getElementById("contact")
        .value.trim();

    if (!/^\+?[0-9]{10,15}$/.test(contact)) {

        document.getElementById("contactStatus")
            .innerText = "Please enter a valid phone number.";

        return;
    }

    emergencyContact = contact;

    document.getElementById("contactStatus")
        .innerText = "Emergency contact saved successfully!";
}

function shareLocation() {

    const locationElement =
        document.getElementById("location");

    if (!navigator.geolocation) {

        locationElement.innerText =
            "Location is not supported by this browser.";

        return;
    }

    locationElement.innerText =
        "Fetching your location...";

    navigator.geolocation.getCurrentPosition(

        async function(position) {

            const latitude =
                position.coords.latitude;

            const longitude =
                position.coords.longitude;

            const mapLink =
                `https://www.google.com/maps?q=${latitude},${longitude}`;

            locationElement.innerHTML =
                `Location retrieved successfully!<br>
                <a href="${mapLink}" target="_blank"
                rel="noopener noreferrer">
                View Location on Google Maps
                </a>`;

            if (navigator.share) {

                try {

                    await navigator.share({
                        title: "SafeHer Location",
                        text: "My current location:",
                        url: mapLink
                    });

                } catch (error) {
                    console.log("Sharing cancelled.");
                }
            }
        },

        function() {

            locationElement.innerText =
                "Unable to access location. Please enable location permission.";

        },

        {
            enableHighAccuracy: true,
            timeout: 10000
        }
    );
}

function sendSOS() {

    const status =
        document.getElementById("sosStatus");

    if (!emergencyContact) {

        status.innerText =
            "Please save an emergency contact first.";

        return;
    }

    if (!navigator.geolocation) {

        status.innerText =
            "Location service is unavailable.";

        return;
    }

    status.innerText =
        "Getting location for emergency message...";

    navigator.geolocation.getCurrentPosition(

        function(position) {

            const latitude =
                position.coords.latitude;

            const longitude =
                position.coords.longitude;

            const mapLink =
                `https://www.google.com/maps?q=${latitude},${longitude}`;

            const message =
                `SOS! I need assistance. My current location: ${mapLink}`;

            const smsURL =
                `sms:${emergencyContact}?body=${encodeURIComponent(message)}`;

            status.innerText =
                "Opening SMS application. Please review and send your emergency message.";

            window.location.href = smsURL;
        },

        function() {

            status.innerText =
                "Unable to retrieve location. Please contact your emergency contact directly.";

        },

        {
            enableHighAccuracy: true,
            timeout: 10000
        }
    );
}

</script>

</body>
</html>
