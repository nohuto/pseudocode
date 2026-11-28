/*
 * XREFs of sub_1C00619A0 @ 0x1C00619A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00619A0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a2 == 0x41C6013DA3BCC875LL || *a2 == 0x41C6013DA3BD5875LL )
  {
    _m_prefetchw(&dword_1C0034800);
    if ( !_InterlockedOr(&dword_1C0034800, 0x80000001) )
      ExQueueWorkItem(&stru_1C00347E0, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
