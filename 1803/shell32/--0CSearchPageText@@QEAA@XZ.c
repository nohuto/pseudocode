/*
 * XREFs of ??0CSearchPageText@@QEAA@XZ @ 0x18038F56C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18038F4E0 (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18006C984 (--0CElementWithSite@@QEAA@XZ.c)
 */

CSearchPageText *__fastcall CSearchPageText::CSearchPageText(CSearchPageText *this)
{
  CSearchPageText *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  result = this;
  *((_QWORD *)this + 28) = 0LL;
  return result;
}
