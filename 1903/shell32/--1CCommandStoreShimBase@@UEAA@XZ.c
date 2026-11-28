/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180021A2C
 * Callers:
 *     ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x1800219F0 (--_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z.c)
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x1802EB200 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(this + 8);
  *this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>(this + 1);
}
