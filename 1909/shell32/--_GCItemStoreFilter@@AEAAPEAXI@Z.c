/*
 * XREFs of ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x1800F6A38
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800CCD00 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
