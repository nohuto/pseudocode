/*
 * XREFs of sub_1802871B4 @ 0x1802871B4
 * Callers:
 *     sub_180287244 @ 0x180287244 (sub_180287244.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802871B4(PCWSTR pszSrch, PCWSTR pszFirst)
{
  __int64 v4; // rsi
  __int64 result; // rax

  v4 = (unsigned int)lstrlenW(pszSrch);
  for ( result = (__int64)StrStrIW_0(pszFirst, pszSrch);
        result;
        result = (__int64)StrStrIW_0((PCWSTR)(result + 2 * (v4 + 1)), pszSrch) )
  {
    if ( *(_WORD *)(result + 2 * v4) == 59 || !*(_WORD *)(result + 2 * v4) )
      return 1LL;
  }
  return result;
}
