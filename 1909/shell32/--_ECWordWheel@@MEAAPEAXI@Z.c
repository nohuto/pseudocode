/*
 * XREFs of ??_ECWordWheel@@MEAAPEAXI@Z @ 0x1804E7420
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x18006B958 (--1CWordWheel@@MEAA@XZ.c)
 */

CWordWheel *__fastcall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
