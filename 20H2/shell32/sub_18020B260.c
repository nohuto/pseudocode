/*
 * XREFs of sub_18020B260 @ 0x18020B260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4890 @ 0x1800D4890 (sub_1800D4890.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020DE80 @ 0x18020DE80 (sub_18020DE80.c)
 */

__int64 __fastcall sub_18020B260(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = a1 - 16;
  v2 = sub_1800D4890(a1 - 16, (char *)pszSubKey);
  if ( v2 >= 0 )
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    sub_18020DE80(v1);
  }
  return (unsigned int)v2;
}
