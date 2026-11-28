/*
 * XREFs of ??0COfflineMachinePage@@QAE@XZ @ 0x69BFABF1
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFAA52 (--$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01.c)
 * Callees:
 *     ??0CBarrierPage@@QAE@XZ @ 0x69BFAB54 (--0CBarrierPage@@QAE@XZ.c)
 */

COfflineMachinePage *__thiscall COfflineMachinePage::COfflineMachinePage(COfflineMachinePage *this)
{
  COfflineMachinePage *result; // eax

  CBarrierPage::CBarrierPage(this);
  *((_DWORD *)this + 43) = 0;
  result = this;
  *((_DWORD *)this + 42) = &CConfirmationDlgBase::`vftable';
  *(_DWORD *)this = &COfflineMachinePage::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &COfflineMachinePage::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &COfflineMachinePage::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 38) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 42) = &COfflineMachinePage::`vftable';
  return result;
}
