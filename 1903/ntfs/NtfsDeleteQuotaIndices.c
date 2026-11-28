/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C020FE54
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B530 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C0212EEC (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C02316FC (TxfPurgeTxfQuotaReferences.c)
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  char *PoolWithTag; // rbx
  int i; // eax
  __int64 v9; // r8
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // [rsp+50h] [rbp-D8h]
  char *v14; // [rsp+58h] [rbp-D0h]
  _QWORD *P; // [rsp+60h] [rbp-C8h]
  PVOID v16; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-B8h]
  int v18[2]; // [rsp+78h] [rbp-B0h] BYREF
  int *v19; // [rsp+80h] [rbp-A8h]
  __int64 v20; // [rsp+88h] [rbp-A0h]
  __int64 v21; // [rsp+90h] [rbp-98h]
  PVOID v22; // [rsp+98h] [rbp-90h]
  __int64 v23; // [rsp+A0h] [rbp-88h]
  __int64 v24; // [rsp+A8h] [rbp-80h]
  __int64 v25; // [rsp+B0h] [rbp-78h] BYREF
  __int128 v26; // [rsp+B8h] [rbp-70h]
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v28[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+140h] [rbp+18h] BYREF
  int v30; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  memset(v28, 0, 0x20uLL);
  v25 = 0LL;
  v26 = 0LL;
  v5 = *(_QWORD *)(a2 + 136);
  v23 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v24 = v6;
  v16 = 0LL;
  v13 = 0;
  v20 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v14 = PoolWithTag;
  LODWORD(v29) = 68;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v30 = 256;
    v18[0] = 4;
    v19 = &v30;
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v13 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v5,
                (__int64 *)&v16,
                (__int64)v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v29,
                (__int64)P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v5,
                (__int64 *)&v16,
                (__int64)v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v29,
                (__int64)P,
                0x1000u,
                v14) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = P;
      v22 = P;
      v17 = 0;
      while ( v4 < (unsigned int)v29 )
      {
        if ( *(_DWORD *)v10[1] == *(_DWORD *)(a2 + 4624) )
        {
          if ( (unsigned int)v29 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = 3221226099LL;
              v12 = 2758727LL;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v5, v9, (int)v10);
          if ( (*(_DWORD *)(a2 + 4440) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
            *(_DWORD *)(a2 + 4440) |= 0x400u;
            *(_DWORD *)(a2 + 4436) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
            NtfsSaveQuotaFlags(a1);
          }
          v19 = (int *)(v10[3] + 48LL);
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)v18, (__int64)v28, (__int64)&v25, 0LL) >= 0 )
          {
            NtOfsDeleteRecords(a1, v6, v9, (int)v28);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v17 = ++v4;
        v10 += 4;
        v22 = v10;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
      v4 = 0;
      v13 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = 3221226094LL;
          v12 = 2758832LL;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_13:
        PoolWithTag = v14;
        break;
      }
      if ( v16 )
      {
        NtOfsFreeReadContext(v16);
        v16 = 0LL;
      }
      v30 = 256;
      v19 = &v30;
      LODWORD(v29) = 68;
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v13 = 1;
      PoolWithTag = v14;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2758663LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v13 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v16 )
    NtOfsFreeReadContext(v16);
}
