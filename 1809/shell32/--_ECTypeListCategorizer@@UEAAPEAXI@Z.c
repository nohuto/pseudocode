/*
 * XREFs of ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x180213320
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x180213060 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 */

CTypeListCategorizer *__fastcall CTypeListCategorizer::`vector deleting destructor'(
        CTypeListCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CFilterConditionCategorizer::~CFilterConditionCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
