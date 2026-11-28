/*
 * XREFs of ??0CSearchPageText@@QEAA@XZ @ 0x1803FD718
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803FD674 (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180077710 (--0CElementWithSite@@QEAA@XZ.c)
 */

CSearchPageText *__fastcall CSearchPageText::CSearchPageText(CSearchPageText *this)
{
  CSearchPageText *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}
