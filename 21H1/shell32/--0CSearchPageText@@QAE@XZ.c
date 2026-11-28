/*
 * XREFs of ??0CSearchPageText@@QAE@XZ @ 0x69BFA32D
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFA2AC (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

CSearchPageText *__thiscall CSearchPageText::CSearchPageText(CSearchPageText *this)
{
  CSearchPageText *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = 0;
  return result;
}
