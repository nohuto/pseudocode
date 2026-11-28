/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x18010C5F0
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800BF550 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
