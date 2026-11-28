/*
 * XREFs of ??_GCAlphaCategorizer@@UEAAPEAXI@Z @ 0x180213130
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x180212F78 (--1CDetailCategorizer@@MEAA@XZ.c)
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
