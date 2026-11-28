/*
 * XREFs of ??_ECWordWheel@@MEAAPEAXI@Z @ 0x1804E79D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWordWheel@@MEAA@XZ @ 0x18002C5C4 (--1CWordWheel@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWordWheel *__fastcall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
