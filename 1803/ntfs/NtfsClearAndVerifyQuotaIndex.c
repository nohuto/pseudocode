/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C01DB304
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01DDF70 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01FE074 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  _DWORD **v10; // rdi
  void *v11; // r12
  __int64 v12; // r8
  _DWORD *v13; // rcx
  unsigned int v14; // eax
  int v15; // [rsp+20h] [rbp-118h]
  _DWORD **P; // [rsp+58h] [rbp-E0h]
  PVOID v17; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-D0h]
  void *v19; // [rsp+70h] [rbp-C8h]
  __int128 v20; // [rsp+78h] [rbp-C0h] BYREF
  int v21; // [rsp+88h] [rbp-B0h]
  _DWORD *v22; // [rsp+90h] [rbp-A8h]
  __int128 v23; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-90h]
  _DWORD *v25; // [rsp+B8h] [rbp-80h]
  _DWORD **v26; // [rsp+C0h] [rbp-78h]
  __int64 v27; // [rsp+C8h] [rbp-70h]
  __int64 v28; // [rsp+D0h] [rbp-68h]
  __int64 v29[3]; // [rsp+D8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-48h]
  __int64 v31; // [rsp+150h] [rbp+18h] BYREF
  int v32; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v27 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v28 = v5;
  v6 = 0;
  v17 = 0LL;
  v24 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v19 = PoolWithTag;
  LODWORD(v31) = 68;
  P = (_DWORD **)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753017LL;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v32 = *(_DWORD *)(a2 + 4608);
  LODWORD(v23) = 4;
  *((_QWORD *)&v23 + 1) = &v32;
  Records = NtOfsReadRecords(
              a1,
              v4,
              (__int64 *)&v17,
              (__int64)&v23,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v31,
              (__int64)P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_30;
    NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v26 = P;
    v18 = 0;
    while ( v6 < (unsigned int)v31 )
    {
      v25 = v10[3];
      v11 = v25 + 12;
      LODWORD(v23) = RtlLengthSid(v25 + 12);
      if ( (unsigned int)(v23 + 48) <= *((_DWORD *)v10 + 4) && RtlValidSid(v11) )
      {
        *((_QWORD *)&v23 + 1) = v11;
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v23, (__int64)&v20, (__int64)v29, 0LL) < 0 )
        {
          v20 = v23;
          v21 = *(_DWORD *)v10;
          v22 = v10[1];
          NtOfsAddRecords(a1, v5, v12, (__int64)&v20);
          goto LABEL_18;
        }
        v13 = v10[1];
        if ( *v13 == *v22 )
          goto LABEL_16;
        if ( *v13 < *v22 )
        {
          v20 = v23;
          v21 = *(_DWORD *)v10;
          v22 = v10[1];
          NtOfsUpdateRecord((int)a1, v5, v15, 0LL, 0LL);
LABEL_16:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_18:
          *((_QWORD *)v25 + 1) = 0LL;
          *((_DWORD *)v10 + 4) = 48;
          NtOfsUpdateRecord((int)a1, v4, v15, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords((int)a1, v4);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords((int)a1, v4);
      }
LABEL_23:
      v18 = ++v6;
      v10 += 4;
      v26 = v10;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    v6 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v19;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v14 = *P[4 * (unsigned int)(v31 - 1) + 1];
      *(_DWORD *)(a2 + 4608) = v14;
      if ( *(_DWORD *)(a2 + 4436) <= v14 )
        *(_DWORD *)(a2 + 4436) = v14 + 1;
      LODWORD(v31) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v4,
                  (__int64 *)&v17,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v31,
                  (__int64)P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2753228LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v17 )
    NtOfsFreeReadContext(v17);
}
