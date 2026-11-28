/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1802BA950
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall ITEM_ENTRY::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IUpdatableItemSet>(p + 1);
  SafeRelease<IShellItemArray>(p + 2);
  return 1LL;
}
