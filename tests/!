
#!/bin/bash
set -e

OUTPUT=$(./build/gemd-agent status)

if [ "$OUTPUT" != "GEMD agent is healthy" ]; then
    echo "Test failed: unexpected output"
    exit 1
fi

echo "All tests passed"

