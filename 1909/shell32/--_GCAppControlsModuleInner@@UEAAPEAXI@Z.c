/*
 * XREFs of ??_GCAppControlsModuleInner@@UEAAPEAXI@Z @ 0x1800F41D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAppControlsModuleInner *__fastcall CAppControlsModuleInner::`scalar deleting destructor'(
        CAppControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE0uLL);
  return this;
}
