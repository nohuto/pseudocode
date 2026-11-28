/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x1800F6F78
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800CC370 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CItemStoreFilter *__fastcall CItemStoreFilter::`scalar deleting destructor'(CItemStoreFilter *this)
{
  *(_QWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_QWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  SafeRelease<IItemCollection>((__int64 *)this + 6);
  SafeRelease<IItemCollection>((__int64 *)this + 7);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IItemCollection>((__int64 *)this + 10);
  SafeRelease<IItemCollection>((__int64 *)this + 14);
  SafeRelease<IItemCollection>((__int64 *)this + 3);
  operator delete(this, 0x78uLL);
  return this;
}
