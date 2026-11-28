/*
 * XREFs of ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z @ 0x18025FC40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::s_ChildIdAndItemDestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IUpdatableItemSet>(p);
  SafeRelease<IShellFolder3>(p + 1);
  return 1LL;
}
