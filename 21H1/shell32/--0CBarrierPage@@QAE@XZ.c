/*
 * XREFs of ??0CBarrierPage@@QAE@XZ @ 0x69BFAB54
 * Callers:
 *     ??0CEmptyLibraryPage@@QAE@XZ @ 0x69BFABA3 (--0CEmptyLibraryPage@@QAE@XZ.c)
 *     ??0COfflineMachinePage@@QAE@XZ @ 0x69BFABF1 (--0COfflineMachinePage@@QAE@XZ.c)
 *     ??0CSearchOnlyLibraryPage@@QAE@XZ @ 0x69BFAC5A (--0CSearchOnlyLibraryPage@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CBarrierPage *__thiscall CBarrierPage::CBarrierPage(CBarrierPage *this)
{
  CBarrierPage *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CBarrierPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CBarrierPage::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 38) = &CBarrierPage::`vftable'{for `IDispatch'};
  return result;
}
