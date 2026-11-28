/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x180374700
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x180471430 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x180470ED4 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
