/*
 * XREFs of ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x18015C860
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18006C80C (--1CElementWithSite@@MEAA@XZ.c)
 */

CControlPanelNavModule *__fastcall CControlPanelNavModule::`scalar deleting destructor'(
        CControlPanelNavModule *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelNavModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelNavModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CControlPanelNavModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelNavModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
