/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C0145EE8
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C0145BC4 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtOfsCreateIndex @ 0x1C01466B0 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0146A24 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DD428 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C02221B4 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  char v7; // r15
  __int64 *v8; // r14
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
  int v20; // [rsp+58h] [rbp-100h]
  const wchar_t *v21; // [rsp+60h] [rbp-F8h]
  int v22; // [rsp+68h] [rbp-F0h] BYREF
  int *v23; // [rsp+70h] [rbp-E8h]
  int v24; // [rsp+78h] [rbp-E0h]
  _DWORD *v25; // [rsp+80h] [rbp-D8h]
  __int64 v26[3]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-B8h]
  __int64 v28; // [rsp+A8h] [rbp-B0h]
  _DWORD *v29; // [rsp+B0h] [rbp-A8h]
  int v30; // [rsp+B8h] [rbp-A0h] BYREF
  int *v31; // [rsp+C0h] [rbp-98h]
  __int64 v32; // [rsp+C8h] [rbp-90h]
  _QWORD v33[8]; // [rsp+D8h] [rbp-80h] BYREF

  v29 = a1;
  v28 = a3;
  v20 = 393220;
  v21 = L"$Q";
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
    v21 = L"$O";
    v8 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex((int)a1, TableContexta, 17, (__int64)NtOfsCollateSid, v17, a3 + 144);
    v6 = (__int64 *)(a3 + 136);
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4440) = 1;
    v18 = 1;
    v30 = 4;
    v22 = 4;
    v31 = &v18;
    v23 = &v18;
    v32 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v30, (__int64)&v22, (__int64)v26, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2755363LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755363LL);
        }
        v18 = 1;
        memset(v33, 0, 0x3CuLL);
        v33[0] = 0x100000002LL;
        v33[3] = -1LL;
        v33[4] = -1LL;
        v33[2] = MEMORY[0xFFFFF78000000014];
        v22 = 4;
        v23 = &v18;
        v24 = 48;
        v25 = v33;
        NtOfsAddRecords(a1, *v6, v10, (__int64)&v22);
        *(_DWORD *)(a3 + 4436) = 256;
        *(_DWORD *)(a3 + 4432) = HIDWORD(v33[0]);
        v7 = v19;
      }
LABEL_6:
      v18 = -1;
      v22 = 4;
      v23 = &v18;
      if ( (int)NtOfsFindLastRecord((int)a1, *v6, (int)&v22, (__int64)v26) < 0 )
      {
        *(_DWORD *)(a3 + 4432) |= 0x400u;
      }
      else
      {
        v11 = *v23 + 1;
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
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL) + 88LL) + 4432LL) & 0x10) != 0 )
          NtfsFixupQuota((_DWORD)a1);
      }
      goto LABEL_30;
    }
    if ( *v25 > 2u )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsDecrementCloseCounts((int)a1, *v6, 0, 1, 0, 0, 0LL);
      *v6 = 0LL;
    }
    else
    {
      if ( *v25 >= 2u )
      {
        *(_DWORD *)(a3 + 4432) = v25[1];
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        goto LABEL_6;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex(a1, a2, *v6);
      NtfsDecrementCloseCounts((int)a1, *v6, 0, 1, 0, 0, 0LL);
      *v6 = 0LL;
      NtOfsDeleteIndex(a1, a2, *v8);
      NtfsDecrementCloseCounts((int)a1, *v8, 0, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtfsCommitCurrentTransaction((__int64)a1);
      --*(_DWORD *)(a2 + 20);
      v21 = L"$Q";
      v7 = 1;
    }
LABEL_30:
    if ( *v6 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v6 + 168), 0);
  }
  while ( v7 );
  result = (*(_DWORD *)(a3 + 4432) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4432) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1, a3);
  return result;
}
