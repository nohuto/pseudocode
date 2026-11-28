/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C016BE58
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C016BA8C (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C016C9B4 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01FEEB4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsCloseIndex @ 0x1C024B6C4 (NtOfsCloseIndex.c)
 *     NtOfsDeleteIndex @ 0x1C024B6F0 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  char v7; // r15
  _QWORD *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v16; // [rsp+38h] [rbp-120h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+50h] [rbp-108h] BYREF
  char v19; // [rsp+54h] [rbp-104h]
  int v20; // [rsp+58h] [rbp-100h] BYREF
  int *v21; // [rsp+60h] [rbp-F8h]
  unsigned int v22; // [rsp+68h] [rbp-F0h]
  _DWORD *v23; // [rsp+70h] [rbp-E8h]
  int v24; // [rsp+78h] [rbp-E0h]
  const wchar_t *v25; // [rsp+80h] [rbp-D8h]
  __int64 v26[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  __int64 v28; // [rsp+A8h] [rbp-B0h]
  _QWORD *v29; // [rsp+B0h] [rbp-A8h]
  int v30; // [rsp+B8h] [rbp-A0h] BYREF
  int *v31; // [rsp+C0h] [rbp-98h]
  __int64 v32; // [rsp+C8h] [rbp-90h]
  _QWORD v33[8]; // [rsp+D8h] [rbp-80h] BYREF

  v29 = a1;
  v28 = a3;
  v24 = 393220;
  v25 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4552));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4448),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  v6 = (__int64 *)(a3 + 136);
  do
  {
    v7 = 0;
    v19 = 0;
    NtOfsCreateIndex((int)a1, TableContext, 16, (__int64)NtOfsCollateUlong, v16, (__int64)v6);
    v25 = L"$O";
    v8 = (_QWORD *)(a3 + 144);
    NtOfsCreateIndex((int)a1, TableContexta, 17, (__int64)NtOfsCollateSid, v17, a3 + 144);
    v6 = (__int64 *)(a3 + 136);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4440) = 1;
    v18 = 1;
    v30 = 4;
    v20 = 4;
    v31 = &v18;
    v21 = &v18;
    v32 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v30, (__int64)&v20, (__int64)v26, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2755467LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755467LL);
        }
        v18 = 1;
        memset(v33, 0, 0x3CuLL);
        v33[0] = 0x100000002LL;
        v33[3] = -1LL;
        v33[4] = -1LL;
        v33[2] = MEMORY[0xFFFFF78000000014];
        v20 = 4;
        v21 = &v18;
        v22 = 48;
        v23 = v33;
        NtOfsAddRecords(a1, *v6, v10, (__int64)&v20);
        *(_DWORD *)(a3 + 4436) = 256;
        *(_DWORD *)(a3 + 4432) = HIDWORD(v33[0]);
        v7 = v19;
      }
LABEL_15:
      v18 = -1;
      v20 = 4;
      v21 = &v18;
      if ( (int)NtOfsFindLastRecord((int)a1, *v6, (int)&v20, (__int64)v26) >= 0 )
      {
        v11 = *v21 + 1;
        v18 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v18 = v11;
        *(_DWORD *)(a3 + 4436) = v11;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        *(_DWORD *)(a3 + 4616) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4432) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4624) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4624) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4624) + 2LL) = 104;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL) + 96LL) + 4432LL) & 0x10) != 0 )
          NtfsFixupQuota((int)a1);
      }
      else
      {
        *(_DWORD *)(a3 + 4432) |= 0x400u;
      }
      goto LABEL_28;
    }
    if ( (!EvaluateCurrentState((_DWORD **)&g_Feature_1482398011_62539912_FeatureDescriptorDetails) || v22 >= 0x30)
      && *v23 <= 2u )
    {
      if ( *v23 < 2u )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        ++*(_DWORD *)(a2 + 20);
        NtOfsDeleteIndex((int)a1);
        NtOfsCloseIndex(a1, *v6);
        *v6 = 0LL;
        NtOfsDeleteIndex((int)a1);
        NtOfsCloseIndex(a1, *v8);
        *v8 = 0LL;
        NtfsCommitCurrentTransaction((__int64)a1);
        --*(_DWORD *)(a2 + 20);
        v25 = L"$Q";
        v7 = 1;
        goto LABEL_28;
      }
      *(_DWORD *)(a3 + 4432) = v23[1];
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      goto LABEL_15;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtOfsCloseIndex(a1, *v6);
    *v6 = 0LL;
LABEL_28:
    if ( *v6 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v6 + 168), 0);
  }
  while ( v7 );
  result = (*(_DWORD *)(a3 + 4432) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4432) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1);
  return result;
}
