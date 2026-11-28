/*
 * XREFs of NtfsVerifyAndFixFileNameInIndex @ 0x1C024F2B4
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0108690 (NtfsUpdateFileNameInParent.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C0114ED4 (DeleteFromIndex.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixFileNameInIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  char v10; // bl
  unsigned __int8 *v11; // r13
  wchar_t *PoolWithTag; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // al
  __int64 v16; // rax
  unsigned int v18; // [rsp+50h] [rbp-1E8h]
  __int64 v20[46]; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v21[3]; // [rsp+1E0h] [rbp-58h] BYREF

  v10 = 0;
  memset(v21, 0, sizeof(v21));
  memset(v20, 0, sizeof(v20));
  *a6 = 0;
  v11 = (unsigned __int8 *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v18 = v11[64];
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (v18 + 1), 0x4846744Eu);
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, v11 + 66, 2LL * v18);
    PoolWithTag[v18] = 0;
    v10 = 0;
  }
  else
  {
    PoolWithTag = L"?";
  }
  memset(v20, 0, sizeof(v20));
  v20[12] = (__int64)&v20[14];
  LOWORD(v20[41]) = 3;
  FindFirstIndexEntry(a1, a4, (__int64)v11, (__int64)v20);
  if ( FindNextIndexEntry((__int64)a1, a4, (__int64)v11, 0, 0, (__int64)v20, 0, 0LL) )
  {
    v13 = v20[38];
    v14 = *(_QWORD *)(v20[38] + 24);
    if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)v14 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL) != *(_QWORD *)(v14 + 16) )
      {
        *(_QWORD *)(a5 + 88) |= 0x2000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          0x6A7Cu,
          L"%I64x%I64x%ls%I64x",
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(*(_QWORD *)(v13 + 24) + 16LL),
          PoolWithTag,
          *(_QWORD *)(a2 + 8));
LABEL_17:
        v16 = *(_QWORD *)(a4 + 512);
        if ( v16 )
          ++*(_DWORD *)(v16 + 224);
        DeleteFromIndex((__int64)a1, a4, v20);
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(
          a5,
          0x65D1u,
          L"%I64x%I64x%ls",
          *(_QWORD *)(a2 + 8),
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          PoolWithTag);
        v10 = 1;
LABEL_20:
        if ( !v10 )
          goto LABEL_24;
        goto LABEL_21;
      }
      if ( *(_BYTE *)(v14 + 81) != v11[65] )
      {
        *(_QWORD *)(a5 + 88) |= 0x20000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          0x6AA0u,
          L"%x%ls%I64x%I64x",
          *(unsigned __int8 *)(*(_QWORD *)(v13 + 24) + 81LL),
          PoolWithTag,
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a2 + 8));
        v15 = 1;
        goto LABEL_16;
      }
    }
    else
    {
      if ( *(_DWORD *)(a2 + 8) == (unsigned int)*(_QWORD *)v14 )
      {
        *(_QWORD *)(a5 + 88) |= 0x4000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          0x6A7Du,
          L"%I64x%ls%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          PoolWithTag,
          **(_QWORD **)(v13 + 24),
          *(_QWORD *)(a2 + 8));
        goto LABEL_17;
      }
      *a6 = 1;
    }
    v15 = 0;
LABEL_16:
    if ( !v15 )
      goto LABEL_20;
    goto LABEL_17;
  }
  *(_QWORD *)(a5 + 88) |= 0x1000000uLL;
  NtfsRepairLogAddMsg(
    a5,
    0x6A9Eu,
    L"%I64x%I64x%ls",
    *(_QWORD *)(a2 + 8),
    *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
    PoolWithTag);
  v10 = 1;
LABEL_21:
  if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, a2, 0LL, 0LL);
  NtfsAddIndexEntry((__int64)a1, a4, (__int64)v11, *(unsigned int *)(a3 + 16), a2 + 8, v20, (__int64)v21);
  NtfsUpdateFileNameInParent((__int64)a1, a2, v21, a4, (__int64)v11, 1, 1);
  *(_DWORD *)(a5 + 12) |= 1u;
  *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
  NtfsRepairLogAddMsg(
    a5,
    0x65F5u,
    L"%I64x%I64x%ls",
    *(_QWORD *)(a2 + 8),
    *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
    PoolWithTag);
LABEL_24:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v20);
  if ( PoolWithTag && PoolWithTag != L"?" )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
