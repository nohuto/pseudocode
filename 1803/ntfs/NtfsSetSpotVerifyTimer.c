/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1C01AD190
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01A55A4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01AD7F0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C01AE02C (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, struct _ERESOURCE *a2, unsigned int a3, char a4, char a5)
{
  __int64 v6; // r14
  char v8; // r13
  char v9; // r15
  char v10; // r12
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v12; // rdi
  __int64 OwnerTable; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v12 = UnbiasedInterruptTime;
  if ( !a4 || (OwnerTable = (__int64)a2[63].OwnerTable, OwnerTable <= 0) )
    OwnerTable = UnbiasedInterruptTime;
  v14 = 10000 * v6 + OwnerTable;
  if ( v14 >= 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite(a2 + 62) )
    {
      ExAcquireResourceExclusiveLite(a2 + 62, 1u);
      v9 = 1;
    }
    if ( a5 || (v15 = (__int64)a2[63].OwnerTable, v15 <= 0) || v15 >= v14 )
    {
      if ( (POWNER_ENTRY)v14 != a2[63].OwnerTable )
      {
        a2[63].OwnerTable = (POWNER_ENTRY)v14;
        v8 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_1C0086F20) )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0086F20, 1u);
        v10 = 1;
      }
      if ( qword_1C0086FA8 <= 0 || qword_1C0086FA8 > v14 )
      {
        qword_1C0086FA8 = v14;
        KeSetCoalescableTimer(&stru_1C0086FB8, (LARGE_INTEGER)(v12 - v14), 0, 0, &stru_1C0086FF8);
      }
    }
  }
  if ( v10 )
    ExReleaseResourceLite(&stru_1C0086F20);
  if ( v9 )
    ExReleaseResourceLite(a2 + 62);
  return v8;
}
