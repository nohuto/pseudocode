/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x180268BF0
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x18026A5A0 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x180268A2C (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
