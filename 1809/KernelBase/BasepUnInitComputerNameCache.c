/*
 * XREFs of BasepUnInitComputerNameCache @ 0x180104120
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18001B958 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( qword_180266F40 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_180266F40);
    qword_180266F40 = 0LL;
  }
  return RtlDeleteCriticalSection(&CriticalSection);
}
