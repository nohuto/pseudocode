/*
 * XREFs of ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18009C970
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x18005C4B0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18005C608 (--1CAssocShellElement@@MEAA@XZ.c)
 */

CAssocKindElement *__fastcall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
