/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01FFAE0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C02264A0 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  _DWORD **v10; // rbx
  _DWORD *v11; // r12
  void *v12; // r12
  __int64 v13; // r8
  _DWORD *v14; // rcx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  _DWORD **P; // [rsp+58h] [rbp-E0h]
  PVOID v18; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-D0h]
  void *v20; // [rsp+70h] [rbp-C8h]
  __int128 v21; // [rsp+78h] [rbp-C0h] BYREF
  int v22; // [rsp+88h] [rbp-B0h]
  _DWORD *v23; // [rsp+90h] [rbp-A8h]
  int v24[4]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-90h]
  _DWORD *v26; // [rsp+B8h] [rbp-80h]
  _DWORD **v27; // [rsp+C0h] [rbp-78h]
  __int64 v28; // [rsp+C8h] [rbp-70h]
  __int64 v29; // [rsp+D0h] [rbp-68h]
  __int64 v30[3]; // [rsp+D8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-48h]
  __int64 v32; // [rsp+150h] [rbp+18h] BYREF
  int v33; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v28 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v29 = v5;
  v6 = 0;
  v18 = 0LL;
  v25 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v20 = PoolWithTag;
  LODWORD(v32) = 68;
  P = (_DWORD **)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753019LL;
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  v33 = *(_DWORD *)(a2 + 4608);
  v24[0] = 4;
  *(_QWORD *)&v24[2] = &v33;
  Records = NtOfsReadRecords(
              a1,
              v4,
              (__int64 *)&v18,
              (__int64)v24,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v32,
              (__int64)P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_33;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v27 = P;
    v19 = 0;
    while ( v6 < (unsigned int)v32 )
    {
      v11 = v10[3];
      v26 = v11;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_390577464_62099291_FeatureDescriptorDetails)
        && *((_DWORD *)v10 + 4) < 0x38u )
      {
        NtOfsDeleteRecords((int)a1, v4);
      }
      else
      {
        v12 = v11 + 12;
        v24[0] = RtlLengthSid(v12);
        if ( (unsigned int)(v24[0] + 48) <= *((_DWORD *)v10 + 4) && RtlValidSid(v12) )
        {
          *(_QWORD *)&v24[2] = v12;
          if ( (int)NtOfsFindRecord(a1, v5, (__int64)v24, (__int64)&v21, (__int64)v30, 0LL) < 0 )
          {
            v21 = *(_OWORD *)v24;
            v22 = *(_DWORD *)v10;
            v23 = v10[1];
            NtOfsAddRecords(a1, v5, v13, (__int64)&v21);
            goto LABEL_22;
          }
          v14 = v10[1];
          if ( *v14 == *v23 )
            goto LABEL_20;
          if ( *v14 < *v23 )
          {
            v21 = *(_OWORD *)v24;
            v22 = *(_DWORD *)v10;
            v23 = v10[1];
            NtOfsUpdateRecord((int)a1, v5, v16, 0LL, 0LL);
LABEL_20:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
LABEL_22:
            *((_QWORD *)v26 + 1) = 0LL;
            *((_DWORD *)v10 + 4) = 48;
            NtOfsUpdateRecord((int)a1, v4, v16, 0LL, 0LL);
            goto LABEL_26;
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
      }
LABEL_26:
      v19 = ++v6;
      v10 += 4;
      v27 = v10;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    v6 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v20;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = *P[4 * (unsigned int)(v32 - 1) + 1];
      *(_DWORD *)(a2 + 4608) = v15;
      if ( *(_DWORD *)(a2 + 4436) <= v15 )
        *(_DWORD *)(a2 + 4436) = v15 + 1;
      LODWORD(v32) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v4,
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
    v8 = 2753242LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
LABEL_33:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
