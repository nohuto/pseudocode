/*
 * XREFs of NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E6DE0 (NtfsUpdateFileNameInParent.c)
 *     DeleteFromIndex @ 0x1C00FD4DC (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixFileNameInIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  char v9; // r13
  unsigned __int8 *v10; // r15
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // rdi
  size_t v14; // rbx
  _QWORD *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rax
  __int64 v23[46]; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v24[3]; // [rsp+1E0h] [rbp-58h] BYREF

  v9 = 0;
  memset(v24, 0, sizeof(v24));
  memset(v23, 0, sizeof(v23));
  *a6 = 0;
  v10 = (unsigned __int8 *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v11 = v10[64];
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    v14 = v11;
    memmove(PoolWithTag, v10 + 66, v14 * 2);
    v13[v14] = 0;
  }
  else
  {
    v13 = L"?";
  }
  memset(v23, 0, sizeof(v23));
  v23[12] = (__int64)&v23[14];
  LOWORD(v23[41]) = 3;
  FindFirstIndexEntry(a1, a4, (__int64)v10, (__int64)v23);
  v15 = (_QWORD *)(a2 + 8);
  if ( FindNextIndexEntry((__int64)a1, a4, (__int64)v10, 0, 0, (__int64)v23, 0, 0LL) )
  {
    v16 = v23[38];
    v17 = *(_QWORD *)(v23[38] + 24);
    if ( *v15 == *(_QWORD *)v17 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL) != *(_QWORD *)(v17 + 16) )
      {
        *(_QWORD *)(a5 + 88) |= 0x2000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          27260,
          L"%I64x%I64x%ls%I64x",
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(*(_QWORD *)(v16 + 24) + 16LL),
          v13,
          *v15);
LABEL_17:
        v19 = *(_QWORD *)(a4 + 512);
        if ( v19 )
          ++*(_DWORD *)(v19 + 224);
        DeleteFromIndex((__int64)a1, a4, v23);
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a5, 26065, L"%I64x%I64x%ls", *v15, *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL), v13);
        v9 = 1;
LABEL_20:
        if ( !v9 )
          goto LABEL_24;
        goto LABEL_21;
      }
      if ( *(_BYTE *)(v17 + 81) != v10[65] )
      {
        *(_QWORD *)(a5 + 88) |= 0x20000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          27296,
          L"%x%ls%I64x%I64x",
          *(unsigned __int8 *)(*(_QWORD *)(v16 + 24) + 81LL),
          v13,
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *v15);
        v18 = 1;
        goto LABEL_16;
      }
    }
    else
    {
      if ( *(_DWORD *)v15 == (unsigned int)*(_QWORD *)v17 )
      {
        *(_QWORD *)(a5 + 88) |= 0x4000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          27261,
          L"%I64x%ls%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          v13,
          **(_QWORD **)(v16 + 24),
          *v15);
        goto LABEL_17;
      }
      *a6 = 1;
    }
    v18 = 0;
LABEL_16:
    if ( !v18 )
      goto LABEL_20;
    goto LABEL_17;
  }
  *(_QWORD *)(a5 + 88) |= 0x1000000uLL;
  NtfsRepairLogAddMsg(a5, 27294, L"%I64x%I64x%ls", *v15, *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL), v13);
  v9 = 1;
LABEL_21:
  if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, a2, 0LL, 0LL);
  NtfsAddIndexEntry((__int64)a1, a4, (__int64)v10, *(_DWORD *)(a3 + 16), v15, v23, (__int64)v24);
  NtfsUpdateFileNameInParent((__int64)a1, (_QWORD *)a2, v24, a4, (__int64)v10, 1, 1);
  *(_DWORD *)(a5 + 12) |= 1u;
  *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
  NtfsRepairLogAddMsg(a5, 26101, L"%I64x%I64x%ls", *v15, *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL), v13);
LABEL_24:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v23);
  if ( v13 && v13 != L"?" )
    ExFreePoolWithTag(v13, 0);
  return v9;
}
