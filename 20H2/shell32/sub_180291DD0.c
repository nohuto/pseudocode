/*
 * XREFs of sub_180291DD0 @ 0x180291DD0
 * Callers:
 *     sub_180291D90 @ 0x180291D90 (sub_180291D90.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

__int64 __fastcall sub_180291DD0(__int64 a1, BYTE *a2)
{
  int v3; // ebx
  WCHAR lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = sub_180056860((char *)lParam, 260LL, (const char *)L"SOFTWARE\\Clients\\%s", a1);
  if ( v3 >= 0 )
  {
    v3 = sub_180214080(HKEY_CURRENT_USER, lParam, 0LL, a2);
    if ( v3 >= 0 )
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)lParam);
  }
  return (unsigned int)v3;
}
