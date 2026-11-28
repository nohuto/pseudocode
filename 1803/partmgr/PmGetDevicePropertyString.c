/*
 * XREFs of PmGetDevicePropertyString @ 0x1C001E358
 * Callers:
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 *     PmConstructDeviceLocationPci @ 0x1C0021714 (PmConstructDeviceLocationPci.c)
 * Callees:
 *     PmGetDevicePropertyData @ 0x1C001E918 (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PmGetDevicePropertyString(_DEVICE_OBJECT *a1, DEVPROPKEY *a2, _UNICODE_STRING *a3)
{
  int DevicePropertyData; // ebx

  DevicePropertyData = PmGetDevicePropertyData(a1, a2);
  if ( DevicePropertyData >= 0 )
    RtlInitUnicodeString(a3, 0LL);
  return (unsigned int)DevicePropertyData;
}
