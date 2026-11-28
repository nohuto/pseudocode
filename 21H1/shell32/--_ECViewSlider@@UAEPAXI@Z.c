/*
 * XREFs of ??_ECViewSlider@@UAEPAXI@Z @ 0x69BAD0D0
 * Callers:
 *     ?Release@CViewSlider@@QAEKXZ @ 0x69BAD96B (-Release@CViewSlider@@QAEKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CViewSlider@@UAE@XZ @ 0x69BACF62 (--1CViewSlider@@UAE@XZ.c)
 */

CViewSlider *__thiscall CViewSlider::`vector deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
