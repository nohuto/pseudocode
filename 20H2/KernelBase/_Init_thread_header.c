/*
 * XREFs of _Init_thread_header @ 0x180097694
 * Callers:
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ @ 0x1800B0F34 (-get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV-$vector@UAggregateReport@d.c)
 * Callees:
 *     RtlAcquireSRWLockExclusive_0 @ 0x180095931 (RtlAcquireSRWLockExclusive_0.c)
 *     RtlSleepConditionVariableSRW_0 @ 0x18009770D (RtlSleepConditionVariableSRW_0.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  RtlAcquireSRWLockExclusive_0(&stru_1802B7B98);
  while ( *a1 )
  {
    if ( *a1 != -1 )
    {
      *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
      goto LABEL_7;
    }
    RtlSleepConditionVariableSRW_0(&ConditionVariable, &stru_1802B7B98, 0LL, 0);
  }
  *a1 = -1;
LABEL_7:
  RtlReleaseSRWLockExclusive_0(&stru_1802B7B98);
}
