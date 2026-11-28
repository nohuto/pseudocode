/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x180108940
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x18008C660 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

CItemStoreFilter *__fastcall CItemStoreFilter::`scalar deleting destructor'(CItemStoreFilter *this)
{
  *(_QWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_QWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  SafeRelease<IShellView>((__int64 *)this + 6);
  SafeRelease<IShellView>((__int64 *)this + 7);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IShellView>((__int64 *)this + 10);
  SafeRelease<IShellView>((__int64 *)this + 14);
  SafeRelease<IShellView>((__int64 *)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
