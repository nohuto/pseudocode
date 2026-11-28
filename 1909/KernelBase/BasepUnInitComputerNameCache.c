/*
 * XREFs of BasepUnInitComputerNameCache @ 0x180101EB4
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180013FE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( qword_18026BCC0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_18026BCC0);
    qword_18026BCC0 = 0LL;
  }
  return RtlDeleteCriticalSection(&stru_18026BCD0);
}
