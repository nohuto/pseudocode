/*
 * XREFs of ??_ECMVPEditControl@@UAEPAXI@Z @ 0x698C8F20
 * Callers:
 *     ??_ECMVPEditControl@@W7AEPAXI@Z @ 0x699AD9C0 (--_ECMVPEditControl@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CMVPEditControl@@UAE@XZ @ 0x698C8ADB (--1CMVPEditControl@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMVPEditControl *__thiscall CMVPEditControl::`vector deleting destructor'(CMVPEditControl *this, char a2)
{
  CMVPEditControl::~CMVPEditControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1D8);
  return this;
}
