/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C0213558
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0211ED0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0102E38 (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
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
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v15; // [rsp+60h] [rbp-C8h]
  unsigned int v16; // [rsp+64h] [rbp-C4h]
  unsigned int *v17; // [rsp+68h] [rbp-C0h]
  __int64 v18; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int *v19; // [rsp+78h] [rbp-B0h]
  __int64 v20; // [rsp+80h] [rbp-A8h]
  __int64 v21; // [rsp+88h] [rbp-A0h]
  __int64 v22; // [rsp+90h] [rbp-98h] BYREF
  __int128 v23; // [rsp+98h] [rbp-90h]
  PVOID Bcb; // [rsp+A8h] [rbp-80h]
  char *v25; // [rsp+B0h] [rbp-78h]
  __int64 v26; // [rsp+B8h] [rbp-70h]
  __int64 v27; // [rsp+C0h] [rbp-68h]
  _QWORD v28[12]; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+140h] [rbp+18h] BYREF
  PVOID v30; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  memset(v28, 0, 0x20uLL);
  v22 = 0LL;
  v23 = 0LL;
  v16 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v26 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v27 = v6;
  v30 = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v25 = PoolWithTag;
  LODWORD(v29) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    LODWORD(v18) = 12;
    v19 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v30,
                (__int64)&v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v29,
                (__int64)P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v30,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v29,
                (__int64)P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v10 = P;
      v17 = P;
      v15 = 0;
      while ( v4 < (unsigned int)v29 )
      {
        LODWORD(v18) = v10[4];
        v19 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v18, (__int64)v28, (__int64)&v22, 0LL) >= 0 )
        {
          if ( *v10 != LODWORD(v28[2]) - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v28[3] + 48LL), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((__int64)a1, v6, v11, (int)v10);
            NtOfsDeleteRecords((__int64)a1, v5, v12, (int)&v18);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2758302LL);
            v16 = -1073741210;
            v10 = v17;
            v4 = v15;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((__int64)a1, v6, v11, (int)v10);
        }
        v15 = ++v4;
        v10 += 8;
        v17 = v10;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
      v4 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !NtfsStatusDebugFlags )
          break;
        v8 = 2758343LL;
        goto LABEL_4;
      }
      LODWORD(v29) = 341;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v8 = 2758206LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v30 )
    NtOfsFreeReadContext(v30);
  return v16;
}
