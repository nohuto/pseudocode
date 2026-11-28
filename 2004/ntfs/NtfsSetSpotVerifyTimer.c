/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1C02034D8
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FAF94 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0203C10 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C02045A0 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  __int64 v6; // r14
  char v8; // r13
  char v9; // r15
  char v10; // r12
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v12 = UnbiasedInterruptTime;
  if ( !a4 || (v13 = *(_QWORD *)(a2 + 6968), v13 <= 0) )
    v13 = UnbiasedInterruptTime;
  v14 = 10000 * v6 + v13;
  if ( v14 >= 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6848)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6848), 1u);
      v9 = 1;
    }
    if ( a5 || (v15 = *(_QWORD *)(a2 + 6968), v15 <= 0) || v15 >= v14 )
    {
      if ( v14 != *(_QWORD *)(a2 + 6968) )
      {
        *(_QWORD *)(a2 + 6968) = v14;
        v8 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_1C0095060) )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0095060, 1u);
        v10 = 1;
      }
      if ( qword_1C00950E8 <= 0 || qword_1C00950E8 > v14 )
      {
        qword_1C00950E8 = v14;
        KeSetCoalescableTimer(&stru_1C00950F8, (LARGE_INTEGER)(v12 - v14), 0, 0, &stru_1C0095138);
      }
    }
  }
  if ( v10 )
    ExReleaseResourceLite(&stru_1C0095060);
  if ( v9 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6848));
  return v8;
}
