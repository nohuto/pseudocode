/*
 * XREFs of sub_18010A550 @ 0x18010A550
 * Callers:
 *     SHELL32_714 @ 0x18010A510 (SHELL32_714.c)
 * Callees:
 *     sub_18010A5C0 @ 0x18010A5C0 (sub_18010A5C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010A550(char a1, const WCHAR *a2)
{
  WCHAR *v2; // rbx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = (WCHAR *)a2;
  if ( a1 && GetLongPathNameW(a2, szLongPath, 0x104u) )
    v2 = szLongPath;
  return sub_18010A5C0(v2);
}
