/*
 * XREFs of ??_ECFrameWorkItem@@MAEPAXI@Z @ 0x69CB7DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CFrameWorkItem *__thiscall CFrameWorkItem::`vector deleting destructor'(CFrameWorkItem *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
