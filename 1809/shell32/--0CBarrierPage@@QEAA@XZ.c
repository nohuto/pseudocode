/*
 * XREFs of ??0CBarrierPage@@QEAA@XZ @ 0x1803FE10C
 * Callers:
 *     ??0CEmptyLibraryPage@@QEAA@XZ @ 0x1803FE17C (--0CEmptyLibraryPage@@QEAA@XZ.c)
 *     ??0COfflineMachinePage@@QEAA@XZ @ 0x1803FE1EC (--0COfflineMachinePage@@QEAA@XZ.c)
 *     ??0CSearchOnlyLibraryPage@@QEAA@XZ @ 0x1803FE28C (--0CSearchOnlyLibraryPage@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180077710 (--0CElementWithSite@@QEAA@XZ.c)
 */

CBarrierPage *__fastcall CBarrierPage::CBarrierPage(CBarrierPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
