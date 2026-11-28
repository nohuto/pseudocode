/*
 * XREFs of ??_EHWNDFloat@@UAEPAXI@Z @ 0x69BEF910
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UAE@XZ @ 0x698F32E7 (--1HWNDFloat@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HWNDFloat *__thiscall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
