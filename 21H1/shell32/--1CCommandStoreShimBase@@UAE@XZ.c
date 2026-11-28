/*
 * XREFs of ??1CCommandStoreShimBase@@UAE@XZ @ 0x698ECCE4
 * Callers:
 *     ??_GCCommandStoreShimOverIContextMenuCB@@UAEPAXI@Z @ 0x698ECCC0 (--_GCCommandStoreShimOverIContextMenuCB@@UAEPAXI@Z.c)
 *     ??_GCCommandStoreShimOverCommandFolder@@UAEPAXI@Z @ 0x69B2FB80 (--_GCCommandStoreShimOverCommandFolder@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandStoreShimBase::~CCommandStoreShimBase(CCommandStoreShimBase *this)
{
  CoTaskMemFree(*((LPVOID *)this + 17));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 8);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
