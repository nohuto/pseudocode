/*
 * XREFs of ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801A06B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800DCFD4 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelNavModule *__fastcall CControlPanelNavModule::`scalar deleting destructor'(
        CControlPanelNavModule *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelNavModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelNavModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelNavModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelNavModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
