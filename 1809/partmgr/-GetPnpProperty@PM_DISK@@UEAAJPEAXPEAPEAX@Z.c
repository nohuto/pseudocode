/*
 * XREFs of ?GetPnpProperty@PM_DISK@@UEAAJPEAXPEAPEAX@Z @ 0x1C0009C30
 * Callers:
 *     <none>
 * Callees:
 *     PmGetDevicePropertyData @ 0x1C0021B70 (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PM_DISK::GetPnpProperty(PDEVICE_OBJECT *this, DEVPROPKEY *a2, void **a3)
{
  return PmGetDevicePropertyData(this[43], a2);
}
