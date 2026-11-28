/*
 * XREFs of ??$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z @ 0x18002A550
 * Callers:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_LocalFreeCB<_tagpropertykey>(void *p, void *pData)
{
  LocalFree(p);
  return 1LL;
}
