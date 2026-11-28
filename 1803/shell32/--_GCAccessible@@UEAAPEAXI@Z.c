/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x18049FD80
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1804A03D0 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x18049FCA8 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
