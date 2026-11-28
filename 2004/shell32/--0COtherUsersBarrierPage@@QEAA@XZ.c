/*
 * XREFs of ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x180423540
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1804234A0 (--$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800D3AFC (--0CElementWithSite@@QEAA@XZ.c)
 */

COtherUsersBarrierPage *__fastcall COtherUsersBarrierPage::COtherUsersBarrierPage(COtherUsersBarrierPage *this)
{
  COtherUsersBarrierPage *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &COtherUsersBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &COtherUsersBarrierPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &COtherUsersBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &COtherUsersBarrierPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &COtherUsersBarrierPage::`vftable'{for `IFrameFocusHost'};
  result = this;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  return result;
}
