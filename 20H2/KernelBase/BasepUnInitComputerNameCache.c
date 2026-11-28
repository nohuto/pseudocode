/*
 * XREFs of BasepUnInitComputerNameCache @ 0x18012F338
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180016944 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  return RtlDeleteCriticalSection(&stru_1802B7DB0);
}
