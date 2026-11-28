/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x18001E0F8
 * Callers:
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x18001E0C0 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(CCommandStoreShimBase *this)
{
  CoTaskMemFree(*((LPVOID *)this + 13));
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 8);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 8);
}
