/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x1802C0E80
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1802C2A50 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x1802C0C74 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
