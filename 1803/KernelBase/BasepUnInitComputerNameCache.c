/*
 * XREFs of BasepUnInitComputerNameCache @ 0x1800ECBE8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800080CC (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( qword_18023DEE0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_18023DEE0);
    qword_18023DEE0 = 0LL;
  }
  return RtlDeleteCriticalSection(&CriticalSection);
}
