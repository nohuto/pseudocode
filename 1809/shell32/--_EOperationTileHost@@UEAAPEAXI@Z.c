/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1802CB920
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802D315C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  *((_QWORD *)this + 32) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign();
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
