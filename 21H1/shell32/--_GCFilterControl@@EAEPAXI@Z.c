/*
 * XREFs of ??_GCFilterControl@@EAEPAXI@Z @ 0x69A52B29
 * Callers:
 *     ??_ECFilterControl@@G7AEPAXI@Z @ 0x699A9B40 (--_ECFilterControl@@G7AEPAXI@Z.c)
 *     ?Release@CFilterControl@@UAGKXZ @ 0x69A53440 (-Release@CFilterControl@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFilterControl@@EAE@XZ @ 0x69A52A9D (--1CFilterControl@@EAE@XZ.c)
 */

CFilterControl *__thiscall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
