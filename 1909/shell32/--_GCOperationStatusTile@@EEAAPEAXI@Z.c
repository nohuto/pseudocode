/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x1802D1090
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802D8080 (-Release@COperationStatusTile@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802D0CB8 (--1COperationStatusTile@@EEAA@XZ.c)
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  COperationStatusTile::~COperationStatusTile(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
