/*
 * XREFs of sub_1800353A8 @ 0x1800353A8
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800353A8(__int64 a1, unsigned int a2, int a3, int a4, PWSTR pszPath)
{
  int result; // eax
  int v9; // [rsp+20h] [rbp-C8h]
  int v10; // [rsp+28h] [rbp-C0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-B8h] BYREF

  result = sub_180055790(pszPath, 260LL, a1);
  if ( result >= 0 )
  {
    v10 = a4;
    v9 = a3;
    result = sub_180056860(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, v9, v10);
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
    }
  }
  return result;
}
