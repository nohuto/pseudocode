/*
 * XREFs of ??_GCDrawProgressBar@@UAEPAXI@Z @ 0x69B0CF60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDrawProgressBar@@UAE@XZ @ 0x69B0CCAC (--1CDrawProgressBar@@UAE@XZ.c)
 */

PROPVARIANT *__thiscall CDrawProgressBar::`scalar deleting destructor'(PROPVARIANT *this, char a2)
{
  CDrawProgressBar::~CDrawProgressBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
