/*
 * XREFs of NtfsRepairObjectId @ 0x1C0046240
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r13d
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r14
  char v6; // r12
  char v7; // dl
  char v8; // r15
  int v9; // eax
  void *v10; // r12
  _QWORD *PoolWithTag; // r15
  unsigned int v12; // r12d
  __int64 v13; // r13
  int v14; // ecx
  __int64 v15; // r8
  char v16; // [rsp+52h] [rbp-106h]
  char v17; // [rsp+53h] [rbp-105h]
  unsigned int v18; // [rsp+54h] [rbp-104h]
  unsigned int v19; // [rsp+58h] [rbp-100h] BYREF
  __int16 v20; // [rsp+5Ch] [rbp-FCh]
  int v21; // [rsp+60h] [rbp-F8h]
  int v22[2]; // [rsp+68h] [rbp-F0h]
  __int64 v23; // [rsp+70h] [rbp-E8h]
  PVOID v24; // [rsp+78h] [rbp-E0h]
  unsigned int v25; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v27; // [rsp+90h] [rbp-C8h]
  _QWORD *v28; // [rsp+98h] [rbp-C0h]
  __int64 v29; // [rsp+A0h] [rbp-B8h]
  int v30; // [rsp+A8h] [rbp-B0h]
  _BYTE *v31; // [rsp+B0h] [rbp-A8h]
  void *v32; // [rsp+D0h] [rbp-88h]
  _BYTE v33[64]; // [rsp+E0h] [rbp-78h] BYREF

  v27 = a1;
  Records = 0;
  v18 = 0;
  v16 = 0;
  v29 = *(_QWORD *)(a1 + 64);
  v3 = v29;
  *(_QWORD *)v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  memset(v33, 0, sizeof(v33));
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v29, v4);
  if ( (*(_DWORD *)(v29 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v29 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475314LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475314LL);
  }
  *(_QWORD *)v22 = *(_QWORD *)(v29 + 160);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  v17 = v7;
  ExReleaseResourceLite((PERESOURCE)(v29 + 2152));
  v8 = 0;
  if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3475323LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475323LL);
  }
  v9 = *(_DWORD *)(v29 + 4620);
  if ( (v9 & 2) == 0 )
  {
    *(_DWORD *)(v29 + 4620) = v9 | 2;
    v16 = 1;
    v10 = 0LL;
    v32 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    v19 = 73;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v23 = (__int64)PoolWithTag;
    memset(v33, 0, sizeof(v33));
    v31 = v33;
    v30 = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v19, (__int64)PoolWithTag, 4096, P);
    v18 = Records;
    while ( 1 )
    {
      if ( Records < 0 )
      {
LABEL_29:
        ExFreePoolWithTag(P, 0);
        if ( v10 )
        {
          CcUnpinData(v10);
          v32 = 0LL;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
        v6 = 0;
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( v24 )
          NtOfsFreeReadContext(v24);
        LOBYTE(v15) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v15);
        v8 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475542LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475542LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3475388LL);
        Records = -1073741202;
        v18 = -1073741202;
        v5 = *(_QWORD *)v22;
        PoolWithTag = (_QWORD *)v23;
        v10 = v32;
        goto LABEL_29;
      }
      v28 = PoolWithTag;
      v12 = 0;
      v25 = 0;
      while ( v12 < v19 )
      {
        v13 = PoolWithTag[3];
        v14 = a1;
        if ( (*(_QWORD *)v13 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 484) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_22;
        NtfsQueryMftRecord(a1, v3, v13);
        if ( (v21 & 9) != 1 || v20 != *(_WORD *)(v13 + 6) || (v21 & 2) == 0 )
        {
          v14 = a1;
LABEL_22:
          NtOfsDeleteRecords(v14, v5);
        }
        v25 = ++v12;
        PoolWithTag += 4;
        v28 = PoolWithTag;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v5 = *(_QWORD *)v22;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v22, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3475486LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475486LL);
      }
      v19 = 73;
      PoolWithTag = (_QWORD *)v23;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v19, v23, 4096, P);
      v18 = Records;
      v10 = v32;
    }
  }
  if ( v16 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4620) &= ~2u;
  }
  if ( v17 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    NtfsDecrementCloseCounts(a1, v5, 0, 1, 0, 0, 0LL);
  }
  if ( v6 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2152));
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v18, 3475633LL);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 3475633LL);
  }
}
