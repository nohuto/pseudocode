/*
 * XREFs of ??1CReadingPaneModuleInner@@MAE@XZ @ 0x698C2C7B
 * Callers:
 *     ??_ECReadingPaneModuleInner@@MAEPAXI@Z @ 0x698C3280 (--_ECReadingPaneModuleInner@@MAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IAEXXZ @ 0x698C2D54 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CReadingPaneModuleInner::~CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  int *v2; // ebx
  int v3; // ecx

  v2 = (int *)((char *)this + 172);
  *(_DWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  v3 = *((_DWORD *)this + 43);
  *((_DWORD *)this + 33) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 37) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 39) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, 0);
  CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
  CoTaskMemFree(*((LPVOID *)this + 52));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v2);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
