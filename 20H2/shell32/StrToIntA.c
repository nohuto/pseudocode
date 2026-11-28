/*
 * XREFs of StrToIntA @ 0x180114677
 * Callers:
 *     sub_180450CE4 @ 0x180450CE4 (sub_180450CE4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrToIntA(PCSTR pszSrc)
{
  return __imp_StrToIntA(pszSrc);
}
