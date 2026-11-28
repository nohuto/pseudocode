/*
 * XREFs of ??0CEmptyLibraryPage@@QAE@XZ @ 0x69BFABA3
 * Callers:
 *     ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFA9D1 (--$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 * Callees:
 *     ??0CBarrierPage@@QAE@XZ @ 0x69BFAB54 (--0CBarrierPage@@QAE@XZ.c)
 */

CEmptyLibraryPage *__thiscall CEmptyLibraryPage::CEmptyLibraryPage(CEmptyLibraryPage *this)
{
  CEmptyLibraryPage *result; // eax

  CBarrierPage::CBarrierPage(this);
  *(_DWORD *)this = &CEmptyLibraryPage::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CEmptyLibraryPage::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CEmptyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 38) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return result;
}
