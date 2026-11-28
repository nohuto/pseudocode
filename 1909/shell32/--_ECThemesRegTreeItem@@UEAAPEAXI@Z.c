/*
 * XREFs of ??_ECThemesRegTreeItem@@UEAAPEAXI@Z @ 0x180307630
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CThemesRegTreeItem *__fastcall CThemesRegTreeItem::`vector deleting destructor'(CThemesRegTreeItem *this, char a2)
{
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
