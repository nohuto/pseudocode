/*
 * XREFs of ??0CBarrierPage@@QEAA@XZ @ 0x18038FEE8
 * Callers:
 *     ??0CEmptyLibraryPage@@QEAA@XZ @ 0x18038FF50 (--0CEmptyLibraryPage@@QEAA@XZ.c)
 *     ??0COfflineMachinePage@@QEAA@XZ @ 0x18038FFB8 (--0COfflineMachinePage@@QEAA@XZ.c)
 *     ??0CSearchOnlyLibraryPage@@QEAA@XZ @ 0x180390038 (--0CSearchOnlyLibraryPage@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18006C984 (--0CElementWithSite@@QEAA@XZ.c)
 */

CBarrierPage *__fastcall CBarrierPage::CBarrierPage(CBarrierPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
