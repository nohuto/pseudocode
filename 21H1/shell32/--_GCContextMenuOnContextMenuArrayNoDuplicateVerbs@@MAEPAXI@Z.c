/*
 * XREFs of ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAEPAXI@Z @ 0x69CB59EA
 * Callers:
 *     ??_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@O7AEPAXI@Z @ 0x699B4070 (--_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@O7AEPAXI@Z.c)
 * Callees:
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ @ 0x69CB5826 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ.c)
 */

CContextMenuOnContextMenuArrayNoDuplicateVerbs *__thiscall CContextMenuOnContextMenuArrayNoDuplicateVerbs::`scalar deleting destructor'(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
