/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C01FD144
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B0DC (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C020038C (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C02264A0 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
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
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v27 = 256;
    v20 = 4;
    v21 = &v27;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    v12 = 1;
    for ( i = NtOfsReadRecords(
                (_DWORD *)a1,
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
                (_DWORD *)a1,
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
              v11 = 2758963LL;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v4);
          if ( (*(_DWORD *)(a2 + 4432) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
            *(_DWORD *)(a2 + 4432) |= 0x400u;
            *(_DWORD *)(a2 + 4428) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
            NtfsSaveQuotaFlags(a1);
          }
          v21 = (int *)(v9[3] + 48LL);
          if ( (int)NtOfsFindRecord((_DWORD *)a1, v5, (__int64)&v20, (__int64)v25, (__int64)v23, 0LL) >= 0 )
          {
            NtOfsDeleteRecords(a1, v5);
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
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 168), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
      v6 = 0;
      v12 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3221226094LL;
          v11 = 2759068LL;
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
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v12 = 1;
      PoolWithTag = v13;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2758899LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v12 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v15 )
    NtOfsFreeReadContext(v15);
}
