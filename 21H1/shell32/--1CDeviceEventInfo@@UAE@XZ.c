/*
 * XREFs of ??1CDeviceEventInfo@@UAE@XZ @ 0x69AC9E0C
 * Callers:
 *     ??_ECDeviceEventInfo@@UAEPAXI@Z @ 0x69ACA070 (--_ECDeviceEventInfo@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDeviceEventInfo::~CDeviceEventInfo(CDeviceEventInfo *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CDeviceEventInfo::`vftable';
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 6));
  CoTaskMemFree(*((LPVOID *)this + 8));
}
