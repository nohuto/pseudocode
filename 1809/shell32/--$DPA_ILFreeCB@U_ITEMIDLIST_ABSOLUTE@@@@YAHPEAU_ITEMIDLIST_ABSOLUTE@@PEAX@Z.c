/*
 * XREFs of ??$DPA_ILFreeCB@U_ITEMIDLIST_ABSOLUTE@@@@YAHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x180106680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1LL;
}
