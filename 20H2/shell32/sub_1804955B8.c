/*
 * XREFs of sub_1804955B8 @ 0x1804955B8
 * Callers:
 *     sub_180494F30 @ 0x180494F30 (sub_180494F30.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180495510 @ 0x180495510 (sub_180495510.c)
 *     sub_180495B70 @ 0x180495B70 (sub_180495B70.c)
 */

__int64 __fastcall sub_1804955B8(__int64 **a1, const WCHAR *a2, PROPVARIANT *a3)
{
  __int64 result; // rax
  PWSTR v7; // rax
  PWSTR v8; // rdi
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx
  unsigned __int64 v11; // r9
  _WORD v12[264]; // [rsp+20h] [rbp-238h] BYREF

  result = sub_180495B70(a3);
  if ( (int)result >= 0 )
  {
    v7 = StrChrW_0(a2, 0x3Au);
    v8 = v7;
    if ( !v7 )
    {
      v9 = a2;
      v10 = 0LL;
      return sub_180495510(a1, v10, v9, a3->hVal.QuadPart);
    }
    v11 = v7 - a2;
    if ( v11 >= 0x104 )
      return 2147500037LL;
    result = sub_180062464(v12, 260LL, (__int64)a2, v11);
    if ( (int)result >= 0 )
    {
      v9 = v8 + 1;
      v10 = v12;
      return sub_180495510(a1, v10, v9, a3->hVal.QuadPart);
    }
  }
  return result;
}
