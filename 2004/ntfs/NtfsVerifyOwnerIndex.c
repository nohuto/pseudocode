/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C023AA5C
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C02393A0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     NtOfsFreeReadContext @ 0x1C011CF88 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011CFDC (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x1C012B340 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtOfsDeleteRecords @ 0x1C0281688 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r14
  char *PoolWithTag; // r12
  __int64 v8; // r8
  int i; // eax
  unsigned int *v10; // rdi
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v13; // [rsp+60h] [rbp-C8h]
  unsigned int v14; // [rsp+64h] [rbp-C4h]
  unsigned int *v15; // [rsp+68h] [rbp-C0h]
  __int64 v16; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int *v17; // [rsp+78h] [rbp-B0h]
  __int64 v18; // [rsp+80h] [rbp-A8h]
  __int64 v19; // [rsp+88h] [rbp-A0h]
  __int64 v20; // [rsp+90h] [rbp-98h] BYREF
  __int128 v21; // [rsp+98h] [rbp-90h]
  PVOID Bcb; // [rsp+A8h] [rbp-80h]
  char *v23; // [rsp+B0h] [rbp-78h]
  __int64 v24; // [rsp+B8h] [rbp-70h]
  __int64 v25; // [rsp+C0h] [rbp-68h]
  __int128 v26; // [rsp+C8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+D8h] [rbp-50h]
  __int64 v28; // [rsp+140h] [rbp+18h] BYREF
  PVOID v29; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v14 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v24 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v25 = v6;
  v29 = 0LL;
  v18 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v23 = PoolWithTag;
  LODWORD(v28) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    LODWORD(v16) = 12;
    v17 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v29,
                (__int64)&v16,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v29,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v10 = P;
      v15 = P;
      v13 = 0;
      while ( v4 < (unsigned int)v28 )
      {
        LODWORD(v16) = v10[4];
        v17 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v16, (__int64)&v26, (__int64)&v20, 0LL) >= 0 )
        {
          if ( *v10 != (_DWORD)v27 - 48
            || memcmp(*((const void **)v10 + 1), (const void *)(*((_QWORD *)&v27 + 1) + 48LL), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((int)a1, v6);
            NtOfsDeleteRecords((int)a1, v5);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2758306LL);
            v14 = -1073741210;
            v10 = v15;
            v4 = v13;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v6);
        }
        v13 = ++v4;
        v10 += 8;
        v15 = v10;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
      v4 = 0;
      NtfsReleaseVcb((__int64)a1, a2);
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !NtfsStatusDebugFlags )
          break;
        v8 = 2758347LL;
        goto LABEL_4;
      }
      LODWORD(v28) = 341;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v8 = 2758210LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v29 )
    NtOfsFreeReadContext(v29);
  return v14;
}
