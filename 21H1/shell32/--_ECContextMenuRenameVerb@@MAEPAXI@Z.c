/*
 * XREFs of ??_ECContextMenuRenameVerb@@MAEPAXI@Z @ 0x69CB5A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContextMenuRenameVerb@@MAE@XZ @ 0x69CB58E5 (--1CContextMenuRenameVerb@@MAE@XZ.c)
 */

CContextMenuRenameVerb *__thiscall CContextMenuRenameVerb::`vector deleting destructor'(
        CContextMenuRenameVerb *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CContextMenuRenameVerb::~CContextMenuRenameVerb(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
