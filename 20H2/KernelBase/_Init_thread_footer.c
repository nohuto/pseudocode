/*
 * XREFs of _Init_thread_footer @ 0x180097628
 * Callers:
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ @ 0x1800B0F34 (-get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV-$vector@UAggregateReport@d.c)
 * Callees:
 *     RtlReleaseSRWLockExclusive_0 @ 0x180095925 (RtlReleaseSRWLockExclusive_0.c)
 *     RtlAcquireSRWLockExclusive_0 @ 0x180095931 (RtlAcquireSRWLockExclusive_0.c)
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  RtlAcquireSRWLockExclusive_0(&stru_1802B7B98);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  RtlReleaseSRWLockExclusive_0(&stru_1802B7B98);
  RtlWakeAllConditionVariable_0(&ConditionVariable);
}
