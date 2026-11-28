/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C021045C
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0212640 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // r15d
  __int64 v6; // r13
  _QWORD *PoolWithTag; // rdi
  __int64 v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-C8h]
  __int64 v14; // [rsp+58h] [rbp-90h]
  __int64 v15; // [rsp+60h] [rbp-88h] BYREF
  int *v16; // [rsp+68h] [rbp-80h]
  _QWORD *v17; // [rsp+70h] [rbp-78h]
  unsigned int v18; // [rsp+78h] [rbp-70h]
  int Records; // [rsp+7Ch] [rbp-6Ch]
  PVOID P; // [rsp+80h] [rbp-68h]
  PVOID v21; // [rsp+88h] [rbp-60h] BYREF
  int v22[2]; // [rsp+90h] [rbp-58h]
  _QWORD *v23; // [rsp+98h] [rbp-50h]
  __int64 v24; // [rsp+A0h] [rbp-48h]
  __int64 v25; // [rsp+A8h] [rbp-40h]
  int v26; // [rsp+100h] [rbp+18h] BYREF
  __int64 v27; // [rsp+108h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v24 = v6;
  v14 = *(_QWORD *)(a2 + 144);
  v25 = v14;
  v21 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  LODWORD(v27) = 68;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  v17 = PoolWithTag;
  v26 = *(_DWORD *)(a2 + 4616);
  LODWORD(v15) = 4;
  v16 = &v26;
  *(_QWORD *)v22 = &v15;
  while ( v5 >= 0 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2753494LL);
      v4 = 0;
      PoolWithTag = v17;
      break;
    }
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v8 = v14;
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
    v4 = 1;
    if ( *(_DWORD *)(a2 + 4448) != *(_QWORD *)(a1 + 200) )
    {
      *(_DWORD *)(a2 + 4436) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4436) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2753517LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753517LL);
    }
    Records = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v21,
                *(__int64 *)v22,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                (__int64)PoolWithTag,
                0x1000u,
                (char *)P);
    if ( Records < 0 )
      goto LABEL_22;
    v23 = PoolWithTag;
    v9 = 0;
    v18 = 0;
    while ( v9 < (unsigned int)v27 )
    {
      v10 = PoolWithTag[3];
      if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4456), (char *)PoolWithTag + 4)
          || *(_QWORD *)(v10 + 8) )
        {
          *(_DWORD *)(v10 + 4) &= ~4u;
          *((_DWORD *)PoolWithTag + 4) = 48;
          LODWORD(v15) = 4;
          v16 = &v26;
          NtOfsUpdateRecord(a1, v6, v13, 0LL, 0LL);
        }
        else
        {
          LODWORD(v15) = 4;
          v16 = &v26;
          NtOfsDeleteRecords(a1, v6, v11, (int)PoolWithTag);
          v16 = (int *)(v10 + 48);
          LODWORD(v15) = RtlLengthSid((PSID)(v10 + 48));
          NtOfsDeleteRecords(a1, v14, v12, (int)&v15);
        }
      }
      v18 = ++v9;
      PoolWithTag += 4;
      v23 = PoolWithTag;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 168), 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    v4 = 0;
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    PoolWithTag = v17;
    *(_DWORD *)(a2 + 4616) = *(_DWORD *)v17[4 * (unsigned int)(v27 - 1) + 1];
    *(_QWORD *)v22 = 0LL;
    v5 = Records;
  }
  v8 = v14;
LABEL_22:
  ExFreePoolWithTag(P, 0);
  if ( v4 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v21 )
    NtOfsFreeReadContext(v21);
}
