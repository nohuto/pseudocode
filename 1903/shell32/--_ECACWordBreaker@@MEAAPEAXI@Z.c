/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x18037A020
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x180473460 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x180472F54 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
