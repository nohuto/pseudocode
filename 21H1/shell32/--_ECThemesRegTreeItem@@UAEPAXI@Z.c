/*
 * XREFs of ??_ECThemesRegTreeItem@@UAEPAXI@Z @ 0x69B41E80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThemesRegTreeItem *__thiscall CThemesRegTreeItem::`vector deleting destructor'(CThemesRegTreeItem *this, char a2)
{
  *(_DWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
