/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1802D1400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802D8BE4 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  *((_QWORD *)this + 32) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign();
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
