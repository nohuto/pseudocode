/*
 * XREFs of ??0COfflineMachinePage@@QEAA@XZ @ 0x180422010
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180421DF0 (--$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x180421F30 (--0CBarrierPage@@QEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::COfflineMachinePage(COfflineMachinePage *this)
{
  CBarrierPage::CBarrierPage(this);
  *((_QWORD *)this + 35) = 0LL;
  *(_QWORD *)this = &COfflineMachinePage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &COfflineMachinePage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 34) = &COfflineMachinePage::`vftable';
  return this;
}
