/*
 * XREFs of ??_ECACWordBreaker@@MAEPAXI@Z @ 0x69BA0C90
 * Callers:
 *     ?Release@CACWordBreaker@@UAGKXZ @ 0x69C55500 (-Release@CACWordBreaker@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CACWordBreaker@@MAE@XZ @ 0x69C54F8E (--1CACWordBreaker@@MAE@XZ.c)
 */

CACWordBreaker *__thiscall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
