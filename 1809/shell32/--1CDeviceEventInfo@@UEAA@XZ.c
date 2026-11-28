/*
 * XREFs of ??1CDeviceEventInfo@@UEAA@XZ @ 0x1802677DC
 * Callers:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802679F0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDeviceEventInfo::~CDeviceEventInfo(LPVOID *this)
{
  *this = &CDeviceEventInfo::`vftable';
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[6]);
}
