/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C01DBAB0
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046970 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C01DE794 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01FE074 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteQuotaIndices(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  unsigned int v6; // r15d
  char *PoolWithTag; // rbx
  int i; // eax
  _QWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // [rsp+50h] [rbp-D8h]
  char *v13; // [rsp+58h] [rbp-D0h]
  _QWORD *P; // [rsp+60h] [rbp-C8h]
  PVOID v15; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+70h] [rbp-B8h]
  PVOID v17; // [rsp+78h] [rbp-B0h]
  __int64 v18; // [rsp+80h] [rbp-A8h]
  __int64 v19; // [rsp+88h] [rbp-A0h]
  int v20; // [rsp+90h] [rbp-98h] BYREF
  int *v21; // [rsp+98h] [rbp-90h]
  __int64 v22; // [rsp+A0h] [rbp-88h]
  __int64 v23[3]; // [rsp+B0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  char v25[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+140h] [rbp+18h] BYREF
  int v27; // [rsp+148h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v18 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v19 = v5;
  v6 = 0;
  v15 = 0LL;
  v12 = 0;
  v22 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v13 = PoolWithTag;
  LODWORD(v26) = 68;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v27 = 256;
    v20 = 4;
    v21 = &v27;
    NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    v12 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v4,
                (__int64 *)&v15,
                (__int64)&v20,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                (__int64)P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v4,
                (__int64 *)&v15,
                (__int64)&v20,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                (__int64)P,
                0x1000u,
                v13) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v9 = P;
      v17 = P;
      v16 = 0;
      while ( v6 < (unsigned int)v26 )
      {
        if ( *(_DWORD *)v9[1] == *(_DWORD *)(a2 + 4616) )
        {
          if ( (unsigned int)v26 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v10 = 3221226099LL;
              v11 = 2758725LL;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v4);
          if ( (*(_DWORD *)(a2 + 4432) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
            *(_DWORD *)(a2 + 4432) |= 0x400u;
            *(_DWORD *)(a2 + 4428) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
            NtfsSaveQuotaFlags((int)a1);
          }
          v21 = (int *)(v9[3] + 48LL);
          if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v20, (__int64)v25, (__int64)v23, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((int)a1, v5);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v16 = ++v6;
        v9 += 4;
        v17 = v9;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
      v6 = 0;
      v12 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3221226094LL;
          v11 = 2758830LL;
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
      v27 = 256;
      v21 = &v27;
      LODWORD(v26) = 68;
      NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      v12 = 1;
      PoolWithTag = v13;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2758661LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v12 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v15 )
    NtOfsFreeReadContext(v15);
}
