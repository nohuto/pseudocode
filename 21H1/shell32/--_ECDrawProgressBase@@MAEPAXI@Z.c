/*
 * XREFs of ??_ECDrawProgressBase@@MAEPAXI@Z @ 0x69B0CF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDrawProgressBase *__thiscall CDrawProgressBase::`vector deleting destructor'(CDrawProgressBase *this, char a2)
{
  bool v3; // zf

  *((_DWORD *)this + 9) += 1000;
  v3 = *((_DWORD *)this + 10) == 0;
  *(_DWORD *)this = &CDrawProgressBase::`vftable';
  if ( !v3 )
    CloseThemeData(*((HTHEME *)this + 10));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
