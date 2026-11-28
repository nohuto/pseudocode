/*
 * XREFs of NtfsRepairObjectId @ 0x1C004A930
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C0025E0C (NtfsQueryMftRecord.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r13d
  __int64 v3; // r14
  __int64 v4; // r8
  __int64 v5; // rsi
  char v6; // r12
  char v7; // r15
  int v8; // eax
  void *v9; // r12
  __int64 PoolWithTag; // r15
  unsigned int v11; // r12d
  __int64 v12; // r13
  int v13; // ecx
  __int64 v14; // r8
  char v15; // [rsp+52h] [rbp-106h]
  unsigned int v16; // [rsp+54h] [rbp-104h]
  unsigned int v17; // [rsp+58h] [rbp-100h] BYREF
  __int16 v18; // [rsp+5Ch] [rbp-FCh]
  int v19; // [rsp+60h] [rbp-F8h]
  int v20[2]; // [rsp+68h] [rbp-F0h]
  __int64 v21; // [rsp+70h] [rbp-E8h]
  PVOID v22; // [rsp+78h] [rbp-E0h]
  unsigned int v23; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v25; // [rsp+90h] [rbp-C8h]
  __int64 v26; // [rsp+98h] [rbp-C0h]
  __int64 v27; // [rsp+A0h] [rbp-B8h]
  int v28; // [rsp+A8h] [rbp-B0h]
  _BYTE *v29; // [rsp+B0h] [rbp-A8h]
  void *v30; // [rsp+D0h] [rbp-88h]
  _BYTE v31[64]; // [rsp+E0h] [rbp-78h] BYREF

  v25 = a1;
  Records = 0;
  v16 = 0;
  v15 = 0;
  v27 = *(_QWORD *)(a1 + 64);
  v3 = v27;
  *(_QWORD *)v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v27, v4);
  if ( (*(_DWORD *)(v27 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v27 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475346LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475346LL);
  }
  *(_QWORD *)v20 = *(_QWORD *)(v27 + 160);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v27 + 2152));
  v7 = 0;
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3475355LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475355LL);
  }
  v8 = *(_DWORD *)(v27 + 4620);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v27 + 4620) = v8 | 2;
    v15 = 1;
    v9 = 0LL;
    v30 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    v17 = 73;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v21 = PoolWithTag;
    memset(v31, 0, sizeof(v31));
    v29 = v31;
    v28 = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v17, PoolWithTag, 4096, P);
    v16 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_26:
        ExFreePoolWithTag(P, 0);
        if ( v9 )
        {
          CcUnpinData(v9);
          v30 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag((PVOID)PoolWithTag, 0);
        if ( v22 )
          NtOfsFreeReadContext(v22);
        LOBYTE(v14) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v14);
        v7 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475586LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475586LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3475420LL);
        Records = -1073741202;
        v16 = -1073741202;
        v5 = *(_QWORD *)v20;
        PoolWithTag = v21;
        v9 = v30;
        goto LABEL_26;
      }
      v26 = PoolWithTag;
      v11 = 0;
      v23 = 0;
      while ( v11 < v17 )
      {
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails)
          && *(_DWORD *)(PoolWithTag + 16) != 56 )
        {
          NtOfsDeleteRecords(a1, v5);
          goto LABEL_23;
        }
        v12 = *(_QWORD *)(PoolWithTag + 24);
        v13 = a1;
        if ( (*(_QWORD *)v12 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 484) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_22;
        NtfsQueryMftRecord(a1, v3, v12);
        if ( (v19 & 9) != 1 || v18 != *(_WORD *)(v12 + 6) || (v19 & 2) == 0 )
        {
          v13 = a1;
LABEL_22:
          NtOfsDeleteRecords(v13, v5);
        }
LABEL_23:
        v23 = ++v11;
        PoolWithTag += 32LL;
        v26 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v5 = *(_QWORD *)v20;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v20, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475530LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475530LL);
      }
      v17 = 73;
      PoolWithTag = v21;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v17, v21, 4096, P);
      v16 = Records;
      v9 = v30;
    }
  }
  if ( v15 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4620) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2152));
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 3475677LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 3475677LL);
  }
}
