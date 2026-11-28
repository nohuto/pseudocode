/*
 * XREFs of ??_ECNotifySubclassWndProc@@MAEPAXI@Z @ 0x69CBB820
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 */

HDSA *__thiscall CNotifySubclassWndProc::`vector deleting destructor'(HDSA *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *this = (HDSA)&CNotifySubclassWndProc::`vftable';
  if ( this[1] )
  {
    DSA_Destroy(this[1]);
    this[1] = 0;
  }
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
