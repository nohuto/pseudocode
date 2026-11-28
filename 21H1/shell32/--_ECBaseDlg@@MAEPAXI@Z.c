/*
 * XREFs of ??_ECBaseDlg@@MAEPAXI@Z @ 0x69C60E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBaseDlg *__thiscall CBaseDlg::`vector deleting destructor'(CBaseDlg *this, char a2)
{
  *(_DWORD *)this = &CBaseDlg::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
