/*
 * XREFs of ??_ECWeekCategorizer@@EEAAPEAXI@Z @ 0x180213360
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x180213104 (--1CWeekCategorizer@@EEAA@XZ.c)
 */

CWeekCategorizer *__fastcall CWeekCategorizer::`vector deleting destructor'(CWeekCategorizer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CWeekCategorizer::~CWeekCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
