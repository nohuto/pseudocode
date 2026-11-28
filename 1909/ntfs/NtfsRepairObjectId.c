/*
 * XREFs of NtfsRepairObjectId @ 0x1C004A7F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsQueryMftRecord @ 0x1C001B1D0 (NtfsQueryMftRecord.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0102E38 (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r13d
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r14
  char v6; // r12
  char v7; // r15
  int v8; // eax
  void *v9; // r12
  _QWORD *PoolWithTag; // r15
  unsigned int v11; // r12d
  __int64 v12; // r13
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  char v16; // [rsp+52h] [rbp-106h]
  unsigned int v17; // [rsp+54h] [rbp-104h]
  unsigned int v18; // [rsp+58h] [rbp-100h] BYREF
  __int16 v19; // [rsp+5Ch] [rbp-FCh]
  int v20; // [rsp+60h] [rbp-F8h]
  int v21[2]; // [rsp+68h] [rbp-F0h]
  __int64 v22; // [rsp+70h] [rbp-E8h]
  PVOID v23; // [rsp+78h] [rbp-E0h]
  unsigned int v24; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v26; // [rsp+90h] [rbp-C8h]
  __int64 v27; // [rsp+98h] [rbp-C0h]
  _BYTE *v28; // [rsp+A0h] [rbp-B8h]
  _QWORD *v29; // [rsp+A8h] [rbp-B0h]
  __int64 v30; // [rsp+B0h] [rbp-A8h]
  void *v31; // [rsp+D0h] [rbp-88h]
  _BYTE v32[64]; // [rsp+E0h] [rbp-78h] BYREF

  v26 = a1;
  Records = 0;
  v17 = 0;
  v16 = 0;
  v30 = *(_QWORD *)(a1 + 96);
  v3 = v30;
  *(_QWORD *)v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v32, 0, sizeof(v32));
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v30, v4);
  if ( (*(_DWORD *)(v30 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v30 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475316LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475316LL);
  }
  *(_QWORD *)v21 = *(_QWORD *)(v30 + 160);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v30 + 2160));
  v7 = 0;
  if ( (*(_DWORD *)(v30 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3475325LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475325LL);
  }
  v8 = *(_DWORD *)(v30 + 4628);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v30 + 4628) = v8 | 2;
    v16 = 1;
    v9 = 0LL;
    v31 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    v18 = 73;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v22 = (__int64)PoolWithTag;
    memset(v32, 0, sizeof(v32));
    v28 = v32;
    LODWORD(v27) = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v18, (__int64)PoolWithTag, 4096, P);
    v17 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_29:
        ExFreePoolWithTag(P, 0);
        if ( v9 )
        {
          CcUnpinData(v9);
          v31 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( v23 )
          NtOfsFreeReadContext(v23);
        LOBYTE(v14) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v14);
        v7 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475544LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475544LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1, v15);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3475390LL);
        Records = -1073741202;
        v17 = -1073741202;
        v5 = *(_QWORD *)v21;
        PoolWithTag = (_QWORD *)v22;
        v9 = v31;
        goto LABEL_29;
      }
      v29 = PoolWithTag;
      v11 = 0;
      v24 = 0;
      while ( v11 < v18 )
      {
        v12 = PoolWithTag[3];
        v13 = a1;
        if ( (*(_QWORD *)v12 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_22;
        NtfsQueryMftRecord(a1, v3, v12);
        if ( (v20 & 9) != 1 || v19 != *(_WORD *)(v12 + 6) || (v20 & 2) == 0 )
        {
          v13 = a1;
LABEL_22:
          NtOfsDeleteRecords(v13, v5);
        }
        v24 = ++v11;
        PoolWithTag += 4;
        v29 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v5 = *(_QWORD *)v21;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v21, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475488LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475488LL);
      }
      v18 = 73;
      PoolWithTag = (_QWORD *)v22;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v18, v22, 4096, P);
      v17 = Records;
      v9 = v31;
    }
  }
  if ( v16 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4628) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2160));
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 3475635LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 3475635LL);
  }
}
