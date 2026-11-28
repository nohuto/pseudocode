/*
 * XREFs of ??_ECAccessible@@UAEPAXI@Z @ 0x69CDC940
 * Callers:
 *     ?Release@CAccessible@@UAGKXZ @ 0x69CDCE90 (-Release@CAccessible@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAccessible@@UAE@XZ @ 0x69CDC87A (--1CAccessible@@UAE@XZ.c)
 */

CAccessible *__thiscall CAccessible::`vector deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
