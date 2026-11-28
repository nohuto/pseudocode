/*
 * XREFs of ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x1C001F638
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmConstructDeviceLocationPci@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001F514 (-PmConstructDeviceLocationPci@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     PmGetDevicePropertyData @ 0x1C001F6BC (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PmGetDevicePropertyString(
        struct _DEVICE_OBJECT *a1,
        struct _DEVPROPKEY *a2,
        struct _UNICODE_STRING *a3)
{
  int DevicePropertyData; // ebx

  DevicePropertyData = PmGetDevicePropertyData(a1, a2);
  if ( DevicePropertyData >= 0 )
    RtlInitUnicodeString(a3, 0LL);
  return (unsigned int)DevicePropertyData;
}
