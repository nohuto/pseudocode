/*
 * XREFs of ??_GCCommandModule@@UEAAPEAXI@Z @ 0x180101990
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800DC634 (--1CElementWithSite@@MEAA@XZ.c)
 */

CCommandModule *__fastcall CCommandModule::`scalar deleting destructor'(CCommandModule *this, char a2)
{
  *(_QWORD *)this = &CCommandModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
