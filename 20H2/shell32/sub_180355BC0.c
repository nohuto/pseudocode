/*
 * XREFs of sub_180355BC0 @ 0x180355BC0
 * Callers:
 *     sub_180355D00 @ 0x180355D00 (sub_180355D00.c)
 *     sub_180579CA4 @ 0x180579CA4 (sub_180579CA4.c)
 *     sub_18057FACC @ 0x18057FACC (sub_18057FACC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180356980 @ 0x180356980 (sub_180356980.c)
 */

__int64 __fastcall sub_180355BC0(__int64 a1, HKEY a2, const WCHAR *a3, __int64 a4)
{
  LSTATUS v6; // eax
  signed int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = sub_180356980(a1, hKey, a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
