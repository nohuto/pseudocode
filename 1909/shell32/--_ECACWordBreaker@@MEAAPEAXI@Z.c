/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x180379880
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x180472E30 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x180472924 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
