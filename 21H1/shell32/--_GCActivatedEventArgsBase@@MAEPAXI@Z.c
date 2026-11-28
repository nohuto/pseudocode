/*
 * XREFs of ??_GCActivatedEventArgsBase@@MAEPAXI@Z @ 0x69CEF080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsBase@@MAE@XZ @ 0x69CEEE37 (--1CActivatedEventArgsBase@@MAE@XZ.c)
 */

CActivatedEventArgsBase *__thiscall CActivatedEventArgsBase::`scalar deleting destructor'(
        CActivatedEventArgsBase *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CActivatedEventArgsBase::~CActivatedEventArgsBase(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
