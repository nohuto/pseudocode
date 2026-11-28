/*
 * XREFs of ??_ECFontProps@@UAEPAXI@Z @ 0x69BBB9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFontProps *__thiscall CFontProps::`vector deleting destructor'(CFontProps *this, char a2)
{
  *(_DWORD *)this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
