/*
 * XREFs of ??_GCBooleanCheckMarkControl@@EAEPAXI@Z @ 0x69B0CEC0
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UAGKXZ @ 0x69B0D8A0 (-Release@CBooleanCheckMarkControl@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBooleanCheckMarkControl@@EAE@XZ @ 0x69B0CC5A (--1CBooleanCheckMarkControl@@EAE@XZ.c)
 */

CBooleanCheckMarkControl *__thiscall CBooleanCheckMarkControl::`scalar deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
