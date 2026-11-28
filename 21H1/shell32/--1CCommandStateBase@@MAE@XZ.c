/*
 * XREFs of ??1CCommandStateBase@@MAE@XZ @ 0x698DFD54
 * Callers:
 *     ??_ECCommandStateBase@@MAEPAXI@Z @ 0x698DFD30 (--_ECCommandStateBase@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandStateBase::~CCommandStateBase(CCommandStateBase *this)
{
  void *v2; // eax

  *(_DWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_DWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  v2 = (void *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  CoTaskMemFree(v2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 5);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
