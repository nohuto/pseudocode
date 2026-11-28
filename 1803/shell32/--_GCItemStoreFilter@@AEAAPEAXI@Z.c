/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x180082298
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800820F0 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

CItemStoreFilter *__fastcall CItemStoreFilter::`scalar deleting destructor'(CItemStoreFilter *this)
{
  *(_QWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_QWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<IShellFolder3>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((char *)this + 48);
  SafeRelease<IShellItemArray>((char *)this + 56);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IShellItemArray>((char *)this + 80);
  SafeRelease<IShellItemArray>((char *)this + 112);
  SafeRelease<IUnknown>((CNavigationSite **)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
