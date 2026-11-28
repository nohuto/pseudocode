/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C0237E18
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C023ACB0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtOfsAddRecords @ 0x1C01329B0 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0133128 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013317C (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C025CFC4 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0282FDC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  unsigned int *v10; // rdi
  void *v11; // r12
  __int64 v12; // r8
  _DWORD *v13; // rcx
  unsigned int v14; // eax
  int v15; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  PVOID v17; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-D0h]
  void *v19; // [rsp+70h] [rbp-C8h]
  __int128 v20; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+88h] [rbp-B0h]
  __int64 v22; // [rsp+90h] [rbp-A8h]
  __int128 v23; // [rsp+98h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-90h]
  __int64 v25; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v28; // [rsp+D8h] [rbp-60h]
  unsigned int *v29; // [rsp+E0h] [rbp-58h]
  __int64 v30; // [rsp+E8h] [rbp-50h]
  __int64 v31; // [rsp+F0h] [rbp-48h]
  __int64 v32; // [rsp+150h] [rbp+18h] BYREF
  int v33; // [rsp+158h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0uLL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v33 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v30 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v31 = v6;
  v17 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v19 = PoolWithTag;
  LODWORD(v32) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753021LL;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v33 = *(_DWORD *)(a2 + 4688);
  LODWORD(v20) = 4;
  *((_QWORD *)&v20 + 1) = &v33;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64 *)&v17,
              (__int64)&v20,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v32,
              P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_30;
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v29 = P;
    v18 = 0;
    while ( v4 < (unsigned int)v32 )
    {
      v28 = *((_QWORD *)v10 + 3);
      v11 = (void *)(v28 + 48);
      LODWORD(v20) = RtlLengthSid((PSID)(v28 + 48));
      if ( (int)v20 + 48 <= v10[4] && RtlValidSid(v11) )
      {
        *((_QWORD *)&v20 + 1) = v11;
        if ( (int)NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)&v23, (__int64)&v25, 0LL) < 0 )
        {
          v23 = v20;
          LODWORD(v24) = *v10;
          *((_QWORD *)&v24 + 1) = *((_QWORD *)v10 + 1);
          NtOfsAddRecords(a1, v6, v12, (__int64)&v23);
          goto LABEL_18;
        }
        v13 = (_DWORD *)*((_QWORD *)v10 + 1);
        if ( *v13 == **((_DWORD **)&v24 + 1) )
          goto LABEL_16;
        if ( *v13 < **((_DWORD **)&v24 + 1) )
        {
          v23 = v20;
          LODWORD(v24) = *v10;
          *((_QWORD *)&v24 + 1) = *((_QWORD *)v10 + 1);
          NtOfsUpdateRecord((int)a1, v6, v15, 0LL, 0LL);
LABEL_16:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_18:
          *(_QWORD *)(v28 + 8) = 0LL;
          v10[4] = 48;
          NtOfsUpdateRecord((int)a1, v5, v15, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords((int)a1, v5);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords((int)a1, v5);
      }
LABEL_23:
      v18 = ++v4;
      v10 += 8;
      v29 = v10;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
    v4 = 0;
    NtfsReleaseVcb((__int64)a1, a2);
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v19;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v14 = **(_DWORD **)&P[8 * (unsigned int)(v32 - 1) + 2];
      *(_DWORD *)(a2 + 4688) = v14;
      if ( *(_DWORD *)(a2 + 4516) <= v14 )
        *(_DWORD *)(a2 + 4516) = v14 + 1;
      LODWORD(v32) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64 *)&v17,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v32,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2753232LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseVcb((__int64)a1, a2);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v17 )
    NtOfsFreeReadContext(v17);
}
