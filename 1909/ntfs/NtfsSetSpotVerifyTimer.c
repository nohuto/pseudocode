/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1C01DAA80
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0176A08 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01D2548 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01DB1C0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C01DBA88 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  __int64 v6; // r14
  char v8; // r13
  char v9; // r15
  char v10; // r12
  ULONGLONG UnbiasedInterruptTime; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( !a4 || (v12 = *(_QWORD *)(a2 + 6848), v12 <= 0) )
    v12 = UnbiasedInterruptTime;
  v13 = v12 + 10000 * v6;
  if ( v13 >= 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6728), 1u);
      v9 = 1;
    }
    if ( a5 || (v14 = *(_QWORD *)(a2 + 6848), v14 <= 0) || v14 >= v13 )
    {
      if ( v13 != *(_QWORD *)(a2 + 6848) )
      {
        *(_QWORD *)(a2 + 6848) = v13;
        v8 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_1C008EF60) )
      {
        ExAcquireResourceExclusiveLite(&stru_1C008EF60, 1u);
        v10 = 1;
      }
      if ( qword_1C008EFE8 <= 0 || qword_1C008EFE8 > v13 )
      {
        qword_1C008EFE8 = v13;
        KeSetCoalescableTimer(&stru_1C008EFF8, (LARGE_INTEGER)(UnbiasedInterruptTime - v13), 0, 0, &stru_1C008F038);
      }
    }
  }
  if ( v10 )
    ExReleaseResourceLite(&stru_1C008EF60);
  if ( v9 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6728));
  return v8;
}
