/*
 * XREFs of SHAssocEnumHandlers @ 0x1800174E0
 * Callers:
 *     sub_18002FE50 @ 0x18002FE50 (sub_18002FE50.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     sub_1802CACCC @ 0x1802CACCC (sub_1802CACCC.c)
 *     sub_1803B0104 @ 0x1803B0104 (sub_1803B0104.c)
 * Callees:
 *     sub_180017568 @ 0x180017568 (sub_180017568.c)
 *     sub_180017C30 @ 0x180017C30 (sub_180017C30.c)
 *     sub_180017DA0 @ 0x180017DA0 (sub_180017DA0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  __int64 v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = sub_1801119B0(888LL, &unk_1806D9678);
  if ( v7 )
    v8 = (IEnumAssocHandlers *)sub_180017C30(v7, (unsigned int)afFilter);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (unsigned int)sub_180017568(v8, pszExtra) )
    {
      *ppEnumHandler = v8;
      return 0;
    }
    else
    {
      sub_180017DA0(v8);
    }
  }
  return v6;
}
