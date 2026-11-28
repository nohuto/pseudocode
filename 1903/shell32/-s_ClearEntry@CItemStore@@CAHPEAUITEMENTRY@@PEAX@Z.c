/*
 * XREFs of ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x18036F180
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x18036C4C0 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CItemStore::s_ClearEntry(void *p, void *pData)
{
  if ( p )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)p);
    SafeRelease<IItemCollection>((__int64 *)p + 1);
    SafeRelease<IUpdatableItemSet>((__int64 *)p + 3);
    LocalFree(*((HLOCAL *)p + 6));
    memset_0(p, 0, 0x48uLL);
  }
  return 1LL;
}
