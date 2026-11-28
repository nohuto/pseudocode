/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C0238604
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F094 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C0133128 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013317C (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtfsSaveQuotaFlags @ 0x1C023B608 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C025CFC4 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteQuotaIndices(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // r13
  char *PoolWithTag; // rbx
  int i; // eax
  unsigned int *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // [rsp+50h] [rbp-D8h]
  char *v13; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  PVOID v15; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+70h] [rbp-B8h]
  __int64 v17; // [rsp+78h] [rbp-B0h] BYREF
  int *v18; // [rsp+80h] [rbp-A8h]
  __int64 v19; // [rsp+88h] [rbp-A0h]
  __int64 v20; // [rsp+90h] [rbp-98h]
  unsigned int *v21; // [rsp+98h] [rbp-90h]
  __int64 v22; // [rsp+A0h] [rbp-88h]
  __int64 v23; // [rsp+A8h] [rbp-80h]
  __int64 v24; // [rsp+B0h] [rbp-78h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-70h]
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v27[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+140h] [rbp+18h] BYREF
  int v29; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  memset(v27, 0, 32);
  v24 = 0LL;
  v25 = 0LL;
  v29 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v22 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v23 = v6;
  v15 = 0LL;
  v12 = 0;
  v19 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v13 = PoolWithTag;
  LODWORD(v28) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v29 = 256;
    LODWORD(v17) = 4;
    v18 = &v29;
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
    v12 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v5,
                (__int64 *)&v15,
                (__int64)&v17,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v5,
                (__int64 *)&v15,
                (__int64)&v17,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                v13) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v9 = P;
      v21 = P;
      v16 = 0;
      while ( v4 < (unsigned int)v28 )
      {
        if ( **((_DWORD **)v9 + 1) == *(_DWORD *)(a2 + 4696) )
        {
          if ( (unsigned int)v28 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v10 = 3221226099LL;
              v11 = 2758731LL;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v5);
          if ( (*(_DWORD *)(a2 + 4512) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
            *(_DWORD *)(a2 + 4512) |= 0x400u;
            *(_DWORD *)(a2 + 4508) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
            NtfsSaveQuotaFlags((int)a1);
          }
          v18 = (int *)(*((_QWORD *)v9 + 3) + 48LL);
          if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v17, (__int64)v27, (__int64)&v24, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((int)a1, v6);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v16 = ++v4;
        v9 += 8;
        v21 = v9;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
      v4 = 0;
      v12 = 0;
      NtfsReleaseVcb((__int64)a1, a2);
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3221226094LL;
          v11 = 2758836LL;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
        }
LABEL_13:
        PoolWithTag = v13;
        break;
      }
      if ( v15 )
      {
        NtOfsFreeReadContext(v15);
        v15 = 0LL;
      }
      v29 = 256;
      v18 = &v29;
      LODWORD(v28) = 68;
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v12 = 1;
      PoolWithTag = v13;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2758667LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v12 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  }
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v15 )
    NtOfsFreeReadContext(v15);
}
