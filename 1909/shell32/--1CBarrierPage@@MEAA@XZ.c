/*
 * XREFs of ??1CBarrierPage@@MEAA@XZ @ 0x1803FD930
 * Callers:
 *     ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x1803FD990 (--_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z.c)
 *     ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x1803FD9D0 (--_ECOfflineMachinePage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBarrierPage::~CBarrierPage(CBarrierPage *this)
{
  *(_QWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  CElementWithSite::~CElementWithSite(this);
}
