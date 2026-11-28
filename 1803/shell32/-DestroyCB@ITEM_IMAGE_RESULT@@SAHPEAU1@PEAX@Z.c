/*
 * XREFs of ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x18025D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IUpdatableItemSet>(p + 1);
  SafeRelease<IShellFolder3>(p + 2);
  SafeRelease<IUpdatableItemSet>(p + 6);
  SafeRelease<IUpdatableItemSet>(p + 7);
  return 1LL;
}
