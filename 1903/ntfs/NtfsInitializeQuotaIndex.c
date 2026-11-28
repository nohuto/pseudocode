/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C0173E00
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C0173A2C (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C00CCB0C (NtOfsAddRecords.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtOfsCreateIndex @ 0x1C017468C (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0174A04 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0211A14 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C0257130 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rsi
  char v7; // r12
  __int64 *v8; // r14
  int Record; // eax
  __int64 v10; // r8
  unsigned int v11; // ecx
  __int64 v12; // rdx
  PVOID PoolWithTag; // rax
  unsigned __int8 result; // al
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v17; // [rsp+38h] [rbp-120h]
  int v18; // [rsp+38h] [rbp-120h]
  int v19; // [rsp+50h] [rbp-108h] BYREF
  char v20; // [rsp+54h] [rbp-104h]
  __int64 v21; // [rsp+58h] [rbp-100h]
  const wchar_t *v22; // [rsp+60h] [rbp-F8h]
  int v23[8]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v24[6]; // [rsp+88h] [rbp-D0h] BYREF
  _QWORD v25[4]; // [rsp+B8h] [rbp-A0h] BYREF
  _QWORD v26[8]; // [rsp+D8h] [rbp-80h] BYREF

  v24[5] = a1;
  v24[4] = a3;
  memset(v25, 0, sizeof(v25));
  memset(v23, 0, sizeof(v23));
  memset(v24, 0, 0x20uLL);
  memset(v26, 0, 0x3CuLL);
  v21 = 393220LL;
  v22 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4560));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4456),
    NtfsQuotaTableCompare,
    NtfsQuotaTableAllocate,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  v6 = (__int64 *)(a3 + 136);
  do
  {
    v7 = 0;
    v20 = 0;
    NtOfsCreateIndex(a1, TableContext, 16, (__int64)NtOfsCollateUlong, v17, (__int64)v6);
    v22 = L"$O";
    v8 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex(a1, TableContexta, 17, (__int64)NtOfsCollateSid, v18, a3 + 144);
    v6 = (__int64 *)(a3 + 136);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 136), 0);
    *(_DWORD *)(a3 + 4448) = 1;
    v19 = 1;
    LODWORD(v25[0]) = 4;
    v23[0] = 4;
    v25[1] = &v19;
    *(_QWORD *)&v23[2] = &v19;
    v25[2] = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)v25, (__int64)v23, (__int64)v24, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2755363LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2755363LL);
        }
        v19 = 1;
        memset(v26, 0, 0x3CuLL);
        v26[0] = 0x100000002LL;
        v26[3] = -1LL;
        v26[4] = -1LL;
        v26[2] = MEMORY[0xFFFFF78000000014];
        v23[0] = 4;
        *(_QWORD *)&v23[2] = &v19;
        v23[4] = 48;
        *(_QWORD *)&v23[6] = v26;
        NtOfsAddRecords(a1, *v6, v10, (__int64)v23);
        *(_DWORD *)(a3 + 4444) = 256;
        *(_DWORD *)(a3 + 4440) = HIDWORD(v26[0]);
        v7 = v20;
      }
LABEL_6:
      v19 = -1;
      v23[0] = 4;
      *(_QWORD *)&v23[2] = &v19;
      if ( (int)NtOfsFindLastRecord(a1, *v6, (int)v23, (__int64)v24) < 0 )
      {
        *(_DWORD *)(a3 + 4440) |= 0x400u;
      }
      else
      {
        v11 = **(_DWORD **)&v23[2] + 1;
        v19 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v19 = v11;
        *(_DWORD *)(a3 + 4444) = v11;
        if ( v24[3] )
        {
          CcUnpinData((PVOID)v24[3]);
          v24[3] = 0LL;
        }
        *(_DWORD *)(a3 + 4624) = NtfsGetOwnerId(a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4440) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4632) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4632) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4632) + 2LL) = 104;
        }
        v12 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4440LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v12);
      }
      goto LABEL_30;
    }
    if ( **(_DWORD **)&v23[6] > 2u )
    {
      if ( v24[3] )
      {
        CcUnpinData((PVOID)v24[3]);
        v24[3] = 0LL;
      }
      NtfsDecrementCloseCounts(a1, *v6, 0LL, 1, 0, 0, 0LL);
      *v6 = 0LL;
    }
    else
    {
      if ( **(_DWORD **)&v23[6] >= 2u )
      {
        *(_DWORD *)(a3 + 4440) = *(_DWORD *)(*(_QWORD *)&v23[6] + 4LL);
        if ( v24[3] )
        {
          CcUnpinData((PVOID)v24[3]);
          v24[3] = 0LL;
        }
        goto LABEL_6;
      }
      if ( v24[3] )
      {
        CcUnpinData((PVOID)v24[3]);
        v24[3] = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex(a1, a2);
      NtfsDecrementCloseCounts(a1, *v6, 0LL, 1, 0, 0, 0LL);
      *v6 = 0LL;
      NtOfsDeleteIndex(a1, a2);
      NtfsDecrementCloseCounts(a1, *v8, 0LL, 1, 0, 0, 0LL);
      *v8 = 0LL;
      NtfsCommitCurrentTransaction(a1);
      --*(_DWORD *)(a2 + 20);
      v22 = L"$Q";
      v7 = 1;
    }
LABEL_30:
    if ( *v6 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*v6 + 168), 0);
  }
  while ( v7 );
  result = (*(_DWORD *)(a3 + 4440) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4440) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1);
  return result;
}
