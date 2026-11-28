/*
 * XREFs of ??_ECActivatedEventArgsWithPrelaunchAndViewIdBase@@MAEPAXI@Z @ 0x69CEF0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsWithPrelaunchAndViewIdBase@@MAE@XZ @ 0x69CEEEA3 (--1CActivatedEventArgsWithPrelaunchAndViewIdBase@@MAE@XZ.c)
 */

CActivatedEventArgsWithPrelaunchAndViewIdBase *__thiscall CActivatedEventArgsWithPrelaunchAndViewIdBase::`vector deleting destructor'(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CActivatedEventArgsWithPrelaunchAndViewIdBase::~CActivatedEventArgsWithPrelaunchAndViewIdBase(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
