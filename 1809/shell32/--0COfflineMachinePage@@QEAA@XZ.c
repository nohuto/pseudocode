/*
 * XREFs of ??0COfflineMachinePage@@QEAA@XZ @ 0x1803FE1EC
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803FDFCC (--$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803FE10C (--0CBarrierPage@@QEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::COfflineMachinePage(COfflineMachinePage *this)
{
  CBarrierPage::CBarrierPage(this);
  *((_QWORD *)this + 35) = 0LL;
  *((_BYTE *)this + 288) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *(_QWORD *)this = &COfflineMachinePage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &COfflineMachinePage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &COfflineMachinePage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &COfflineMachinePage::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 34) = &COfflineMachinePage::`vftable';
  return this;
}
