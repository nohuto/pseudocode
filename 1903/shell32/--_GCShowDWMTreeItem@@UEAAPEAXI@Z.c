/*
 * XREFs of ??_GCShowDWMTreeItem@@UEAAPEAXI@Z @ 0x180307E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CShowDWMTreeItem *__fastcall CShowDWMTreeItem::`scalar deleting destructor'(CShowDWMTreeItem *this, char a2)
{
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
