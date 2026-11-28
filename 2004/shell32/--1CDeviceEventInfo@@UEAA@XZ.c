/*
 * XREFs of ??1CDeviceEventInfo@@UEAA@XZ @ 0x18029C268
 * Callers:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x18029C4B0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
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
