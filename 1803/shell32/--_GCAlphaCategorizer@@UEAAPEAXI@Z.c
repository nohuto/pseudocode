/*
 * XREFs of ??_GCAlphaCategorizer@@UEAAPEAXI@Z @ 0x1801CABB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1801CA8FC (--1CDetailCategorizer@@MEAA@XZ.c)
 */

CAlphaCategorizer *__fastcall CAlphaCategorizer::`scalar deleting destructor'(CAlphaCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CDetailCategorizer::~CDetailCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
