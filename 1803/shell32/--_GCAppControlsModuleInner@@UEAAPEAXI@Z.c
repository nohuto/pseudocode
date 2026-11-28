/*
 * XREFs of ??_GCAppControlsModuleInner@@UEAAPEAXI@Z @ 0x1800D8F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppControlsModuleInner *__fastcall CAppControlsModuleInner::`scalar deleting destructor'(
        CAppControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
