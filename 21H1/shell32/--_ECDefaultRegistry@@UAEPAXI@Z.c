/*
 * XREFs of ??_ECDefaultRegistry@@UAEPAXI@Z @ 0x698A8EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDefaultRegistry *__thiscall CDefaultRegistry::`vector deleting destructor'(CDefaultRegistry *this, char a2)
{
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC);
  return this;
}
