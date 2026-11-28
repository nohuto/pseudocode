/*
 * XREFs of NtfsRepairObjectId @ 0x1C004ADB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C0006F50 (NtfsQueryMftRecord.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B65C (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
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
  char v15; // [rsp+52h] [rbp-106h]
  unsigned int v16; // [rsp+54h] [rbp-104h]
  unsigned int v17; // [rsp+58h] [rbp-100h] BYREF
  __int16 v18; // [rsp+5Ch] [rbp-FCh]
  int v19; // [rsp+60h] [rbp-F8h]
  int v20[2]; // [rsp+68h] [rbp-F0h]
  __int64 v21; // [rsp+70h] [rbp-E8h]
  PVOID v22; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v23; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v25; // [rsp+90h] [rbp-C8h]
  __int64 v26; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE *v27; // [rsp+A0h] [rbp-B8h]
  _QWORD *v28; // [rsp+A8h] [rbp-B0h]
  __int64 v29; // [rsp+B0h] [rbp-A8h]
  void *v30; // [rsp+D0h] [rbp-88h]
  _BYTE v31[64]; // [rsp+E0h] [rbp-78h] BYREF

  v25 = a1;
  Records = 0;
  v16 = 0;
  v15 = 0;
  v29 = *(_QWORD *)(a1 + 96);
  v3 = v29;
  *(_QWORD *)v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v29, v4);
  if ( (*(_DWORD *)(v29 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v29 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475316LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475316LL);
  }
  *(_QWORD *)v20 = *(_QWORD *)(v29 + 160);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v29 + 2160));
  v7 = 0;
  if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3475325LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475325LL);
  }
  v8 = *(_DWORD *)(v29 + 4628);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v29 + 4628) = v8 | 2;
    v15 = 1;
    v9 = 0LL;
    v30 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    v17 = 73;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v21 = (__int64)PoolWithTag;
    memset(v31, 0, sizeof(v31));
    v27 = v31;
    LODWORD(v26) = 16;
    Records = NtOfsReadRecords(
                a1,
                v5,
                (int)&v22,
                (int)&v26,
                (__int64)DummyCompareValues,
                0LL,
                (__int64)&v17,
                (__int64)PoolWithTag,
                4096,
                P);
    v16 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_29:
        ExFreePoolWithTag(P, 0);
        if ( v9 )
        {
          CcUnpinData(v9);
          v30 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( v22 )
          NtOfsFreeReadContext(v22);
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
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3475390LL);
        Records = -1073741202;
        v16 = -1073741202;
        v5 = *(_QWORD *)v20;
        PoolWithTag = (_QWORD *)v21;
        v9 = v30;
        goto LABEL_29;
      }
      v28 = PoolWithTag;
      v11 = 0;
      v23 = 0;
      while ( v11 < v17 )
      {
        v12 = PoolWithTag[3];
        v13 = a1;
        if ( (*(_QWORD *)v12 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_22;
        NtfsQueryMftRecord(a1, v3, v12);
        if ( (v19 & 9) != 1 || v18 != *(_WORD *)(v12 + 6) || (v19 & 2) == 0 )
        {
          v13 = a1;
LABEL_22:
          NtOfsDeleteRecords(v13, v5);
        }
        v23 = ++v11;
        PoolWithTag += 4;
        v28 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v5 = *(_QWORD *)v20;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v20, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475488LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475488LL);
      }
      v17 = 73;
      PoolWithTag = (_QWORD *)v21;
      Records = NtOfsReadRecords(a1, v5, (int)&v22, 0, (__int64)DummyCompareValues, 0LL, (__int64)&v17, v21, 4096, P);
      v16 = Records;
      v9 = v30;
    }
  }
  if ( v15 )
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
      NtfsStatusTraceAndDebugInternal(a1, v16, 3475635LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 3475635LL);
  }
}
