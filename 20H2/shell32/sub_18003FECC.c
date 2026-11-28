/*
 * XREFs of sub_18003FECC @ 0x18003FECC
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     sub_18003FB10 @ 0x18003FB10 (sub_18003FB10.c)
 *     sub_1804E1D10 @ 0x1804E1D10 (sub_1804E1D10.c)
 * Callees:
 *     sub_1800319FC @ 0x1800319FC (sub_1800319FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_18003FECC(__int64 a1)
{
  WCHAR *v1; // rbx
  int result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = (WCHAR *)(a1 + 472);
  result = 0;
  if ( !*(_WORD *)(a1 + 472) )
  {
    result = sub_1800319FC(pszPath);
    if ( result < 0
      || (result = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles"), result < 0)
      || (result = PathCchCanonicalize(v1, 0x104uLL, pszPath), result < 0) )
    {
      *v1 = 0;
    }
  }
  return result;
}
