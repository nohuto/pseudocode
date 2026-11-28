/*
 * XREFs of ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18006C580
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18006C80C (--1CElementWithSite@@MEAA@XZ.c)
 */

CInfoBarHostModuleInner *__fastcall CInfoBarHostModuleInner::`vector deleting destructor'(
        CInfoBarHostModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CInfoBarHostModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CInfoBarHostModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CInfoBarHostModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CInfoBarHostModuleInner::`vftable'{for `IInfoBarHost'};
  *((_QWORD *)this + 28) = &CInfoBarHostModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CInfoBarHostModuleInner::`vftable'{for `IServiceProvider'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
