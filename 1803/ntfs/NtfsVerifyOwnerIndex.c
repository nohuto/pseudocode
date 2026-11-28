/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C01DF43C
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01DDF70 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r15
  char *PoolWithTag; // r12
  __int64 v8; // r8
  int i; // eax
  unsigned int *v10; // rdi
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v13; // [rsp+60h] [rbp-C8h]
  unsigned int v14; // [rsp+64h] [rbp-C4h]
  unsigned int *v15; // [rsp+68h] [rbp-C0h]
  int v16; // [rsp+88h] [rbp-A0h] BYREF
  unsigned int *v17; // [rsp+90h] [rbp-98h]
  __int64 v18; // [rsp+98h] [rbp-90h]
  __int64 v19[3]; // [rsp+A8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+C0h] [rbp-68h]
  _BYTE v21[16]; // [rsp+C8h] [rbp-60h] BYREF
  int v22; // [rsp+D8h] [rbp-50h]
  __int64 v23; // [rsp+E0h] [rbp-48h]
  __int64 v24; // [rsp+140h] [rbp+18h] BYREF
  PVOID v25; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v14 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v6 = *(_QWORD *)(a2 + 144);
  v25 = 0LL;
  v18 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  LODWORD(v24) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    v16 = 12;
    v17 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v25,
                (__int64)&v16,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v24,
                (__int64)P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64 *)&v25,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v24,
                (__int64)P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v10 = P;
      v15 = P;
      v13 = 0;
      while ( v4 < (unsigned int)v24 )
      {
        v16 = v10[4];
        v17 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v16, (__int64)v21, (__int64)v19, 0LL) >= 0 )
        {
          if ( *v10 != v22 - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v23 + 48), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((int)a1, v6);
            NtOfsDeleteRecords((int)a1, v5);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2758300LL);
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
      ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !NtfsStatusDebugFlags )
          break;
        v8 = 2758341LL;
        goto LABEL_4;
      }
      LODWORD(v24) = 341;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v8 = 2758204LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v25 )
    NtOfsFreeReadContext(v25);
  return v14;
}
