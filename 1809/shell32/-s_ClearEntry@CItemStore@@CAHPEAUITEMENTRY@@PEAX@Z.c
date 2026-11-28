/*
 * XREFs of ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x180369790
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x180366AD0 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CItemStore::s_ClearEntry(void *p, void *pData)
{
  if ( p )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)p);
    SafeRelease<IShellView>((__int64 *)p + 1);
    SafeRelease<IUpdatableItemSet>((__int64 *)p + 3);
    LocalFree(*((HLOCAL *)p + 6));
    memset_0(p, 0, 0x48uLL);
  }
  return 1LL;
}
