/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C01DC030
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01DDF70 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // r15d
  __int64 v6; // r13
  _QWORD *PoolWithTag; // rbx
  struct _FAST_MUTEX *v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // r15
  int v11; // [rsp+20h] [rbp-D8h]
  struct _FAST_MUTEX *Mutex; // [rsp+58h] [rbp-A0h]
  __int64 v13; // [rsp+60h] [rbp-98h]
  _QWORD *v14; // [rsp+68h] [rbp-90h]
  ULONG v15; // [rsp+70h] [rbp-88h] BYREF
  int *v16; // [rsp+78h] [rbp-80h]
  unsigned int v17; // [rsp+80h] [rbp-78h]
  int Records; // [rsp+84h] [rbp-74h]
  PVOID P; // [rsp+88h] [rbp-70h]
  PVOID v20; // [rsp+90h] [rbp-68h] BYREF
  ULONG *v21; // [rsp+98h] [rbp-60h]
  _QWORD *v22; // [rsp+A0h] [rbp-58h]
  __int64 v23; // [rsp+A8h] [rbp-50h]
  __int64 v24; // [rsp+B0h] [rbp-48h]
  int v25; // [rsp+110h] [rbp+18h] BYREF
  __int64 v26; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v23 = v6;
  v13 = *(_QWORD *)(a2 + 144);
  v24 = v13;
  v20 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  LODWORD(v26) = 68;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  v14 = PoolWithTag;
  v25 = *(_DWORD *)(a2 + 4608);
  v15 = 4;
  v16 = &v25;
  v21 = &v15;
  Mutex = (struct _FAST_MUTEX *)(a2 + 4552);
  while ( v5 >= 0 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2753494LL);
      v4 = 0;
      PoolWithTag = v14;
      break;
    }
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    NtfsAcquireExclusiveScbEx(a1, v13, 0);
    v8 = (struct _FAST_MUTEX *)(a2 + 4552);
    KeAcquireGuardedMutex(Mutex);
    v4 = 1;
    if ( *(_DWORD *)(a2 + 4440) != *(_QWORD *)(a1 + 168) )
    {
      *(_DWORD *)(a2 + 4428) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4428) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2753517LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753517LL);
    }
    Records = NtOfsReadRecords(
                (_DWORD *)a1,
                v6,
                (__int64 *)&v20,
                (__int64)v21,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                (__int64)PoolWithTag,
                0x1000u,
                (char *)P);
    if ( Records < 0 )
      goto LABEL_22;
    v22 = PoolWithTag;
    v9 = 0;
    v17 = 0;
    while ( v9 < (unsigned int)v26 )
    {
      v10 = PoolWithTag[3];
      if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4448), (char *)PoolWithTag + 4)
          || *(_QWORD *)(v10 + 8) )
        {
          *(_DWORD *)(v10 + 4) &= ~4u;
          *((_DWORD *)PoolWithTag + 4) = 48;
          v15 = 4;
          v16 = &v25;
          NtOfsUpdateRecord(a1, v6, v11, 0LL, 0LL);
        }
        else
        {
          v15 = 4;
          v16 = &v25;
          NtOfsDeleteRecords(a1, v6);
          v16 = (int *)(v10 + 48);
          v15 = RtlLengthSid((PSID)(v10 + 48));
          NtOfsDeleteRecords(a1, v13);
        }
      }
      v17 = ++v9;
      PoolWithTag += 4;
      v22 = PoolWithTag;
    }
    KeReleaseGuardedMutex(Mutex);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    v4 = 0;
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    PoolWithTag = v14;
    *(_DWORD *)(a2 + 4608) = *(_DWORD *)v14[4 * (unsigned int)(v26 - 1) + 1];
    v21 = 0LL;
    v5 = Records;
  }
  v8 = (struct _FAST_MUTEX *)(a2 + 4552);
LABEL_22:
  ExFreePoolWithTag(P, 0);
  if ( v4 )
  {
    KeReleaseGuardedMutex(v8);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v20 )
    NtOfsFreeReadContext(v20);
}
