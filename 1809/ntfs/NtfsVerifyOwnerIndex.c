/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C02011C4
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01FFAE0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  char *PoolWithTag; // r12
  __int64 v7; // r8
  int Records; // eax
  unsigned int *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r13
  unsigned int v13; // [rsp+54h] [rbp-D4h]
  unsigned int i; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  unsigned int *v16; // [rsp+68h] [rbp-C0h]
  __int64 v17[3]; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-A0h]
  int v19; // [rsp+90h] [rbp-98h] BYREF
  unsigned int *v20; // [rsp+98h] [rbp-90h]
  __int64 v21; // [rsp+A0h] [rbp-88h]
  char *v22; // [rsp+B0h] [rbp-78h]
  __int64 v23; // [rsp+B8h] [rbp-70h]
  __int64 v24; // [rsp+C0h] [rbp-68h]
  _BYTE v25[16]; // [rsp+C8h] [rbp-60h] BYREF
  unsigned int v26; // [rsp+D8h] [rbp-50h]
  __int64 v27; // [rsp+E0h] [rbp-48h]
  __int64 v28; // [rsp+140h] [rbp+18h] BYREF
  PVOID v29; // [rsp+148h] [rbp+20h] BYREF

  v13 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v23 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v24 = v5;
  v29 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v22 = PoolWithTag;
  LODWORD(v28) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2758376LL;
      goto LABEL_4;
    }
    goto LABEL_37;
  }
  *(_QWORD *)P = 0LL;
  P[2] = 0;
  v19 = 12;
  v20 = P;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64 *)&v29,
              (__int64)&v19,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v28,
              (__int64)P,
              0x1000u,
              PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_37;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    v9 = P;
    v16 = P;
    for ( i = 0; i < (unsigned int)v28; ++i )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1482398011_62539912_FeatureDescriptorDetails) && v9[4] != 4 )
      {
        NtOfsDeleteRecords((int)a1, v5);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 2758415LL;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      v19 = v9[4];
      v20 = (unsigned int *)*((_QWORD *)v9 + 3);
      if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v19, (__int64)v25, (__int64)v17, 0LL) >= 0 )
      {
        v11 = v27;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_390577464_62099291_FeatureDescriptorDetails) && v26 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((int)a1, v5);
          NtOfsDeleteRecords((int)a1, v4);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 2758469LL;
LABEL_13:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, v10);
          }
LABEL_14:
          v13 = -1073741210;
          v9 = v16;
          goto LABEL_32;
        }
        if ( *v9 != v26 - 48 || memcmp(*((const void **)v9 + 1), (const void *)(v11 + 48), *v9) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((int)a1, v5);
          NtOfsDeleteRecords((int)a1, v4);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2758501LL);
          v13 = -1073741210;
          v9 = v16;
        }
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
LABEL_32:
      v9 += 8;
      v16 = v9;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 168), 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v28) = 341;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64 *)&v29,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v28,
                  (__int64)P,
                  0x1000u,
                  PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v7 = 2758542LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v7);
  }
LABEL_37:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v29 )
    NtOfsFreeReadContext(v29);
  return v13;
}
