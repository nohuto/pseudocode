/*
 * XREFs of ??_ECContextMenuReplaceVerb@@MAEPAXI@Z @ 0x69CB5A8E
 * Callers:
 *     ??_ECContextMenuReplaceVerb@@O7AEPAXI@Z @ 0x699B4080 (--_ECContextMenuReplaceVerb@@O7AEPAXI@Z.c)
 * Callees:
 *     ??1CContextMenuReplaceVerb@@MAE@XZ @ 0x69CB593D (--1CContextMenuReplaceVerb@@MAE@XZ.c)
 */

CContextMenuReplaceVerb *__thiscall CContextMenuReplaceVerb::`vector deleting destructor'(
        CContextMenuReplaceVerb *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CContextMenuReplaceVerb::~CContextMenuReplaceVerb(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
