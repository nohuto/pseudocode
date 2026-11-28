/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1C019A4AC
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1C019A0C4 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtOfsAddRecords @ 0x1C01329B0 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C019B0F4 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023A0CC (NtfsPostRepairQuotaIndex.c)
 *     NtOfsDeleteIndex @ 0x1C0282C14 (NtOfsDeleteIndex.c)
 */

unsigned __int8 __fastcall NtfsInitializeQuotaIndex(_QWORD *a1, __int64 a2, __int64 a3)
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
  __int64 v20; // [rsp+58h] [rbp-100h]
  const wchar_t *v21; // [rsp+60h] [rbp-F8h]
  int v22[4]; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v23; // [rsp+78h] [rbp-E0h]
  __int64 v24[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int64 v26; // [rsp+A8h] [rbp-B0h]
  _QWORD *v27; // [rsp+B0h] [rbp-A8h]
  __int128 v28; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-90h]
  __int128 v30; // [rsp+D8h] [rbp-80h] BYREF
  __int128 v31; // [rsp+E8h] [rbp-70h]
  __int128 v32; // [rsp+F8h] [rbp-60h]
  __int64 v33; // [rsp+108h] [rbp-50h]
  int v34; // [rsp+110h] [rbp-48h]

  v27 = a1;
  v26 = a3;
  v18 = 0;
  v28 = 0LL;
  v29 = 0LL;
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  *(_OWORD *)v24 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v20 = 393220LL;
  v21 = L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4632));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4528),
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
    *(_DWORD *)(a3 + 4520) = 1;
    v18 = 1;
    LODWORD(v28) = 4;
    v22[0] = 4;
    *((_QWORD *)&v28 + 1) = &v18;
    *(_QWORD *)&v22[2] = &v18;
    *(_QWORD *)&v29 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(a3 + 136), (__int64)&v28, (__int64)v22, (__int64)v24, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2755367LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2755367LL);
        }
        v18 = 1;
        v33 = 0LL;
        v34 = 0;
        v30 = 0x100000002uLL;
        *((_QWORD *)&v31 + 1) = -1LL;
        v32 = 0xFFFFFFFFFFFFFFFFuLL;
        *(_QWORD *)&v31 = MEMORY[0xFFFFF78000000014];
        v22[0] = 4;
        *(_QWORD *)&v22[2] = &v18;
        LODWORD(v23) = 48;
        *((_QWORD *)&v23 + 1) = &v30;
        NtOfsAddRecords(a1, *v6, v10, (__int64)v22);
        *(_DWORD *)(a3 + 4516) = 256;
        *(_DWORD *)(a3 + 4512) = DWORD1(v30);
        v7 = v19;
      }
LABEL_6:
      v18 = -1;
      v22[0] = 4;
      *(_QWORD *)&v22[2] = &v18;
      if ( (int)NtOfsFindLastRecord((int)a1, *v6, (int)v22, (__int64)v24) < 0 )
      {
        *(_DWORD *)(a3 + 4512) |= 0x400u;
      }
      else
      {
        v11 = **(_DWORD **)&v22[2] + 1;
        v18 = v11;
        if ( v11 < 0x100 )
          v11 = 256;
        v18 = v11;
        *(_DWORD *)(a3 + 4516) = v11;
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        *(_DWORD *)(a3 + 4696) = NtfsGetOwnerId((int)a1, SeExports->SeAliasAdminsSid);
        if ( (*(_DWORD *)(a3 + 4512) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4704) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4704) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4704) + 2LL) = 104;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 168LL) + 96LL) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota((_DWORD)a1);
      }
      goto LABEL_30;
    }
    if ( **((_DWORD **)&v23 + 1) > 2u )
    {
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      NtfsDecrementCloseCounts((int)a1, *v6, 0LL, 1, 0, 0, 0LL);
      *v6 = 0LL;
    }
    else
    {
      if ( **((_DWORD **)&v23 + 1) >= 2u )
      {
        *(_DWORD *)(a3 + 4512) = *(_DWORD *)(*((_QWORD *)&v23 + 1) + 4LL);
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        goto LABEL_6;
      }
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      ++*(_DWORD *)(a2 + 20);
      NtOfsDeleteIndex(a1, a2, *v6);
      NtfsDecrementCloseCounts((int)a1, *v6, 0LL, 1, 0, 0, 0LL);
      *v6 = 0LL;
      NtOfsDeleteIndex(a1, a2, *v8);
      NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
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
  result = (*(_DWORD *)(a3 + 4512) & 0x40) != 0;
  if ( (((*(_DWORD *)(a3 + 4512) & 0xE00) != 0) & result) != 0 )
    return NtfsPostRepairQuotaIndex(a1);
  return result;
}
