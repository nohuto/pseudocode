/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C01FD718
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01FFAE0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  int v4; // r12d
  __int64 v5; // r15
  _QWORD *PoolWithTag; // rbx
  struct _ERESOURCE *v7; // r13
  struct _FAST_MUTEX *v8; // rax
  char v9; // r14
  struct _FAST_MUTEX *v10; // r12
  unsigned int v11; // r12d
  __int64 v12; // r14
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-D8h]
  struct _FAST_MUTEX *Mutex; // [rsp+58h] [rbp-A0h]
  __int64 v16; // [rsp+60h] [rbp-98h]
  _QWORD *v17; // [rsp+68h] [rbp-90h]
  ULONG v18; // [rsp+70h] [rbp-88h] BYREF
  int *v19; // [rsp+78h] [rbp-80h]
  unsigned int v20; // [rsp+80h] [rbp-78h]
  int Records; // [rsp+84h] [rbp-74h]
  PVOID P; // [rsp+88h] [rbp-70h]
  PVOID v23; // [rsp+90h] [rbp-68h] BYREF
  ULONG *v24; // [rsp+98h] [rbp-60h]
  PERESOURCE Resource; // [rsp+A0h] [rbp-58h]
  _QWORD *v26; // [rsp+A8h] [rbp-50h]
  __int64 v27; // [rsp+B0h] [rbp-48h]
  __int64 v28; // [rsp+B8h] [rbp-40h]
  int v29; // [rsp+110h] [rbp+18h] BYREF
  __int64 v30; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v27 = v5;
  v16 = *(_QWORD *)(a2 + 144);
  v28 = v16;
  v23 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  LODWORD(v30) = 68;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  v17 = PoolWithTag;
  v29 = *(_DWORD *)(a2 + 4608);
  v18 = 4;
  v19 = &v29;
  v24 = &v18;
  v7 = (struct _ERESOURCE *)(a2 + 2152);
  v8 = (struct _FAST_MUTEX *)(a2 + 4552);
LABEL_2:
  Mutex = v8;
  Resource = v7;
  v9 = 0;
  if ( v4 < 0 )
    goto LABEL_25;
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    ExReleaseResourceLite(v7);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2753508LL);
    v9 = 0;
    PoolWithTag = v17;
LABEL_25:
    v10 = Mutex;
    goto LABEL_26;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v16, 0);
  v10 = Mutex;
  KeAcquireGuardedMutex(Mutex);
  v9 = 1;
  if ( *(_DWORD *)(a2 + 4440) != *(_QWORD *)(a1 + 168) )
  {
    *(_DWORD *)(a2 + 4428) &= 0xFFFFF8FF;
    *(_DWORD *)(a2 + 4428) |= 0x100u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2753531LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753531LL);
  }
  Records = NtOfsReadRecords(
              (_DWORD *)a1,
              v5,
              (__int64 *)&v23,
              (__int64)v24,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v30,
              (__int64)PoolWithTag,
              0x1000u,
              (char *)P);
  if ( Records >= 0 )
  {
    v26 = PoolWithTag;
    v11 = 0;
    v20 = 0;
    while ( 1 )
    {
      if ( v11 >= (unsigned int)v30 )
      {
        KeReleaseGuardedMutex(Mutex);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 168), 0);
        v7 = Resource;
        ExReleaseResourceLite(Resource);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
        PoolWithTag = v17;
        *(_DWORD *)(a2 + 4608) = *(_DWORD *)v17[4 * (unsigned int)(v30 - 1) + 1];
        v24 = 0LL;
        v8 = Mutex;
        v4 = Records;
        goto LABEL_2;
      }
      v12 = PoolWithTag[3];
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_390577464_62099291_FeatureDescriptorDetails)
        && *((_DWORD *)PoolWithTag + 4) < 0x38u )
      {
        break;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_714239291_63437460_FeatureDescriptorDetails)
        && RtlLengthSid((PSID)(v12 + 48)) + 48 > *((_DWORD *)PoolWithTag + 4) )
      {
        break;
      }
      if ( (*(_DWORD *)(v12 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4448), (char *)PoolWithTag + 4)
          || *(_QWORD *)(v12 + 8) )
        {
          *(_DWORD *)(v12 + 4) &= ~4u;
          *((_DWORD *)PoolWithTag + 4) = 48;
          v18 = 4;
          v19 = &v29;
          NtOfsUpdateRecord(a1, v5, v14, 0LL, 0LL);
          goto LABEL_23;
        }
        v18 = 4;
        v19 = &v29;
        NtOfsDeleteRecords(a1, v5);
        v19 = (int *)(v12 + 48);
        v18 = RtlLengthSid((PSID)(v12 + 48));
        v13 = v16;
        goto LABEL_14;
      }
LABEL_23:
      v20 = ++v11;
      PoolWithTag += 4;
      v26 = PoolWithTag;
    }
    v13 = v5;
LABEL_14:
    NtOfsDeleteRecords(a1, v13);
    goto LABEL_23;
  }
LABEL_26:
  ExFreePoolWithTag(P, 0);
  if ( v9 )
  {
    KeReleaseGuardedMutex(v10);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 168), 0);
    ExReleaseResourceLite(v7);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v23 )
    NtOfsFreeReadContext(v23);
}
