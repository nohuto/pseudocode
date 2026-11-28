/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x1802CB680
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802D25F0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802CB2D4 (--1COperationStatusTile@@EEAA@XZ.c)
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  COperationStatusTile::~COperationStatusTile(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
