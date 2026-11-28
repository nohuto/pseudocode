/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EAEPAXI@Z @ 0x69B0D000
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@G7AEPAXI@Z @ 0x699ACA00 (--_ECHyperlinkPropertyControl@@G7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHyperlinkPropertyControl@@EAE@XZ @ 0x69B0CDE9 (--1CHyperlinkPropertyControl@@EAE@XZ.c)
 */

CHyperlinkPropertyControl *__thiscall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
