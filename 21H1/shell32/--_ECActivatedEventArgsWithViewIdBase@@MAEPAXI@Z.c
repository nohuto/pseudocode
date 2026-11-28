/*
 * XREFs of ??_ECActivatedEventArgsWithViewIdBase@@MAEPAXI@Z @ 0x69CEF0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsWithViewIdBase@@MAE@XZ @ 0x69CEEEE9 (--1CActivatedEventArgsWithViewIdBase@@MAE@XZ.c)
 */

CActivatedEventArgsWithViewIdBase *__thiscall CActivatedEventArgsWithViewIdBase::`vector deleting destructor'(
        CActivatedEventArgsWithViewIdBase *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CActivatedEventArgsWithViewIdBase::~CActivatedEventArgsWithViewIdBase(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
