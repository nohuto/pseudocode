/*
 * XREFs of ??_GCContextMenuOnContextMenuArray@@MAEPAXI@Z @ 0x69CB59BC
 * Callers:
 *     ??_ECContextMenuOnContextMenuArray@@O7AEPAXI@Z @ 0x699B4060 (--_ECContextMenuOnContextMenuArray@@O7AEPAXI@Z.c)
 * Callees:
 *     ??1CContextMenuOnContextMenuArray@@MAE@XZ @ 0x69CB5783 (--1CContextMenuOnContextMenuArray@@MAE@XZ.c)
 */

CContextMenuOnContextMenuArray *__thiscall CContextMenuOnContextMenuArray::`scalar deleting destructor'(
        CContextMenuOnContextMenuArray *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
