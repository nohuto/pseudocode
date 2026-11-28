/*
 * XREFs of ??0CSearchOnlyLibraryPage@@QAE@XZ @ 0x69BFAC5A
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFAAD3 (--$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 * Callees:
 *     ??0CBarrierPage@@QAE@XZ @ 0x69BFAB54 (--0CBarrierPage@@QAE@XZ.c)
 */

CSearchOnlyLibraryPage *__thiscall CSearchOnlyLibraryPage::CSearchOnlyLibraryPage(CSearchOnlyLibraryPage *this)
{
  CSearchOnlyLibraryPage *result; // eax

  CBarrierPage::CBarrierPage(this);
  *(_DWORD *)this = &CSearchOnlyLibraryPage::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CEmptyLibraryPage::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 38) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return result;
}
