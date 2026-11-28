/*
 * XREFs of ??_ECTTFProps@@UAEPAXI@Z @ 0x69BBBA10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTTFProps@@UAE@XZ @ 0x69BBB877 (--1CTTFProps@@UAE@XZ.c)
 */

LPVOID *__thiscall CTTFProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
