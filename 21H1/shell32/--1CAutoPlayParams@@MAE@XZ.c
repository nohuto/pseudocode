/*
 * XREFs of ??1CAutoPlayParams@@MAE@XZ @ 0x69AC9D95
 * Callers:
 *     ??_ECAutoPlayParams@@MAEPAXI@Z @ 0x69AC9FC0 (--_ECAutoPlayParams@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoPlayParams::~CAutoPlayParams(CAutoPlayParams *this)
{
  CMountPoint *v2; // ecx

  v2 = (CMountPoint *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &CAutoPlayParams::`vftable';
  CMountPoint::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  if ( *((_DWORD *)this + 15) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 15);
  if ( *((_DWORD *)this + 14) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 14);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 9);
}
