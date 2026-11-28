/*
 * XREFs of ??_EResultException@wil@@UAEPAXI@Z @ 0x69981A60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1ResultException@wil@@UAE@XZ @ 0x699819C0 (--1ResultException@wil@@UAE@XZ.c)
 */

volatile signed __int32 **__thiscall wil::ResultException::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  wil::ResultException::~ResultException(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
