/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180023EDC
 * Callers:
 *     ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x180023EA0 (--_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z.c)
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x18031C6A0 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(this + 8);
  *this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>(this + 1);
}
