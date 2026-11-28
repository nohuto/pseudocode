/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C020F624
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0212640 (NtfsRepairQuotaIndex.c)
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
 *     NtOfsAddRecords @ 0x1C00CCB0C (NtOfsAddRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C02316FC (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // r13
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  _DWORD **v10; // rbx
  void *v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  _DWORD **P; // [rsp+58h] [rbp-E0h]
  PVOID v18; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-D0h]
  void *v20; // [rsp+70h] [rbp-C8h]
  int v21[4]; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+88h] [rbp-B0h]
  __int64 v23; // [rsp+90h] [rbp-A8h]
  _OWORD v24[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-78h]
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  _DWORD *v28; // [rsp+D8h] [rbp-60h]
  _DWORD **v29; // [rsp+E0h] [rbp-58h]
  __int64 v30; // [rsp+E8h] [rbp-50h]
  __int64 v31; // [rsp+F0h] [rbp-48h]
  __int64 v32; // [rsp+150h] [rbp+18h] BYREF
  int v33; // [rsp+158h] [rbp+20h] BYREF

  v4 = 0;
  memset(v21, 0, sizeof(v21));
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  v26 = 0LL;
  v5 = *(_QWORD *)(a2 + 136);
  v30 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v31 = v6;
  v18 = 0LL;
  v22 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v20 = PoolWithTag;
  LODWORD(v32) = 68;
  P = (_DWORD **)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753017LL;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v33 = *(_DWORD *)(a2 + 4616);
  v21[0] = 4;
  *(_QWORD *)&v21[2] = &v33;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64 *)&v18,
              (__int64)v21,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v32,
              (__int64)P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_30;
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v29 = P;
    v19 = 0;
    while ( v4 < (unsigned int)v32 )
    {
      v28 = v10[3];
      v11 = v28 + 12;
      v21[0] = RtlLengthSid(v28 + 12);
      if ( (unsigned int)(v21[0] + 48) <= *((_DWORD *)v10 + 4) && RtlValidSid(v11) )
      {
        *(_QWORD *)&v21[2] = v11;
        if ( (int)NtOfsFindRecord(a1, v6, (__int64)v21, (__int64)v24, (__int64)&v25, 0LL) < 0 )
        {
          v24[0] = *(_OWORD *)v21;
          LODWORD(v24[1]) = *(_DWORD *)v10;
          *((_QWORD *)&v24[1] + 1) = v10[1];
          NtOfsAddRecords(a1, v6, v13, (__int64)v24);
          goto LABEL_18;
        }
        v14 = *v10[1];
        if ( v14 == **((_DWORD **)&v24[1] + 1) )
          goto LABEL_16;
        if ( v14 < **((_DWORD **)&v24[1] + 1) )
        {
          v24[0] = *(_OWORD *)v21;
          LODWORD(v24[1]) = *(_DWORD *)v10;
          *((_QWORD *)&v24[1] + 1) = v10[1];
          NtOfsUpdateRecord(a1, v6, v16, 0LL, 0LL);
LABEL_16:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_18:
          *((_QWORD *)v28 + 1) = 0LL;
          *((_DWORD *)v10 + 4) = 48;
          NtOfsUpdateRecord(a1, v5, v16, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords(a1, v5, v13, (int)v10);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords(a1, v5, v12, (int)v10);
      }
LABEL_23:
      v19 = ++v4;
      v10 += 4;
      v29 = v10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    v4 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb(a1, a2, 1);
    PoolWithTag = v20;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = *P[4 * (unsigned int)(v32 - 1) + 1];
      *(_DWORD *)(a2 + 4616) = v15;
      if ( *(_DWORD *)(a2 + 4444) <= v15 )
        *(_DWORD *)(a2 + 4444) = v15 + 1;
      LODWORD(v32) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64 *)&v18,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v32,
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
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
