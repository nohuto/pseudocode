/*
 * XREFs of BasepUnInitComputerNameCache @ 0x18010CDA8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800107E0 (_KernelBaseBaseDllInitialize.c)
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
  return RtlDeleteCriticalSection(&CriticalSection);
}
