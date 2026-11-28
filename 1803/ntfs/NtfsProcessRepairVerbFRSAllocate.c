/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8
 * Callers:
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0002DD8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C00294E8 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004A9B8 (NtfsUpdateFcbAndScb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EE1E8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01F2D70 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r15
  LARGE_MCB *v9; // r13
  char v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v23; // r12
  int v24; // r8d
  char v25; // dl
  __int64 v26; // r12
  __int16 *v27; // rax
  int v28; // r9d
  __int64 v29; // r13
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // rbx
  unsigned int v35; // ecx
  _QWORD *v36; // rax
  unsigned int k; // eax
  __int64 v38; // rdx
  int v39; // eax
  char v40; // [rsp+61h] [rbp-167h]
  char v41; // [rsp+62h] [rbp-166h]
  char v42; // [rsp+64h] [rbp-164h]
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  int v44[2]; // [rsp+70h] [rbp-158h] BYREF
  int v45; // [rsp+78h] [rbp-150h] BYREF
  __int64 v46; // [rsp+80h] [rbp-148h]
  __int16 v47; // [rsp+8Ch] [rbp-13Ch]
  unsigned int v48; // [rsp+90h] [rbp-138h]
  int v49[2]; // [rsp+98h] [rbp-130h]
  LARGE_MCB *v50; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-120h]
  __int64 v52; // [rsp+B0h] [rbp-118h]
  char v53; // [rsp+B8h] [rbp-110h]
  __int64 v54; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-100h] BYREF
  unsigned int v56; // [rsp+D0h] [rbp-F8h]
  unsigned int v57; // [rsp+D4h] [rbp-F4h]
  __int64 v58; // [rsp+D8h] [rbp-F0h]
  UNICODE_STRING v59; // [rsp+E0h] [rbp-E8h] BYREF
  signed __int64 v60; // [rsp+F0h] [rbp-D8h]
  PVOID v61; // [rsp+F8h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v63[5]; // [rsp+108h] [rbp-C0h] BYREF
  _QWORD v64[19]; // [rsp+130h] [rbp-98h] BYREF
  char v65; // [rsp+1D8h] [rbp+10h] BYREF
  char v66; // [rsp+1E8h] [rbp+20h] BYREF

  v58 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v44 = *(_QWORD *)(v58 + 32);
  v6 = 2 * (unsigned int)*(unsigned __int8 *)(v58 + 45) + 14;
  v51 = *(_QWORD *)(v6 + v58 + 32);
  v55 = v51;
  v7 = *(_QWORD *)(v6 + v58 + 40);
  v52 = v7;
  v54 = v7;
  v48 = *(_DWORD *)(v6 + v58 + 48);
  *(_QWORD *)v49 = *(_QWORD *)(a1 + 64);
  v63[1] = *(_QWORD *)v49;
  v40 = 0;
  v8 = 0LL;
  v46 = 0LL;
  v9 = 0LL;
  v50 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v65 = 0;
  v42 = 0;
  memset(v64, 0, 0x58uLL);
  v11 = v58;
  *(_WORD *)(v58 + 2) |= 0x10u;
  v59.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v59.Length = v59.MaximumLength;
  v59.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v44,
      *(_DWORD *)(v11 + 40),
      &v59,
      v51,
      v7,
      v48,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v44[0];
  if ( v44[0] == 6
    || (v13 = *(_QWORD *)v49, (v14 = *(_QWORD *)(*(_QWORD *)v49 + 168LL)) != 0)
    && v44[0] == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16618;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v44[0];
    v51 = v55;
    v52 = v54;
    v8 = v46;
    v9 = v50;
    v10 = 0;
    v13 = *(_QWORD *)v49;
  }
  v60 = (unsigned __int64)v12 << *(_BYTE *)(v13 + 484);
  v63[2] = v60;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
  v41 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49 + 48LL) + 32LL);
  v16 = v60 == v15;
  if ( v60 >= v15 )
    goto LABEL_117;
  if ( LOWORD(v44[1]) )
  {
    v16 = v60 == v15;
LABEL_117:
    if ( v16 && LOWORD(v44[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v46;
      v9 = v50;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16662;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v17 = *(_QWORD *)v49;
  NtfsQueryMftRecord(a1, v49[0], (int)v44);
  if ( (v53 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16693;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031355LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031355LL);
  }
  if ( (v53 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0086810);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16715;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031377LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031377LL);
  }
  if ( v47 != HIWORD(v44[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16735;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031397LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031397LL);
  }
  v18 = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v44, 34, &v45);
  v19 = v18;
  v46 = v18;
  v20 = *(_QWORD *)(v17 + 48);
  if ( v18 == *(_QWORD *)(v20 + 168) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16780;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v20 = *(_QWORD *)(v17 + 48);
    v51 = v55;
    v52 = v54;
    v19 = v46;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
  v41 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v19, 0LL, 0);
  for ( i = 0; ; ++i )
  {
    v56 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v19 )
    {
      v40 = 1;
      goto LABEL_31;
    }
  }
  v40 = 0;
LABEL_31:
  if ( a1 )
  {
    for ( j = 0; ; ++j )
    {
      v57 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v19 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v23 = (_BYTE *)(v19 + 4);
  *(_DWORD *)(v19 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v17, v44, 0, &Bcb, &v61, 0LL);
  v24 = *(_DWORD *)(v19 + 4);
  v25 = v45;
  if ( (v24 & 1) != 0 || (v45 & 2) != 0 || (*((_BYTE *)v61 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16857;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031519LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031519LL);
  }
  if ( *((_WORD *)v61 + 8) != HIWORD(v44[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16878;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031540LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031540LL);
  }
  if ( (v24 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16896;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v51 = v55;
    v52 = v54;
    v19 = v46;
    v25 = v45;
  }
  if ( (*v23 & 4) != 0 && (v25 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16912;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v51 = v55;
    v52 = v54;
    v19 = v46;
  }
  if ( !NtfsLookupInFileRecord(a1, v19, v44, *(_DWORD *)(v58 + 40), &v59, 0LL, 0, 0LL, 0, (__int64)v64) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031615LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031615LL);
  }
  v26 = v64[0];
  v63[3] = v64[0];
  v27 = NtfsCreateScb(a1, v19, *(_DWORD *)v64[0], (const void **)&v59, 0, 0LL, &v65);
  v29 = (__int64)v27;
  v50 = (LARGE_MCB *)v27;
  if ( *((_QWORD *)v27 + 2) )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v27, 1u);
    v42 = 1;
  }
  if ( (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v29, v26, v28);
  if ( !v48 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031652LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031652LL);
  }
  if ( v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031666LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031666LL);
  }
  if ( v51 + v48 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031677LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031677LL);
  }
  if ( v52 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031691LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031691LL);
  }
  if ( v48 - 1 + v52 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031702LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031702LL);
  }
  if ( !*(_BYTE *)(v26 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031716LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031716LL);
  }
  v30 = (__int64)(*(_QWORD *)(v26 + 40) + *(unsigned int *)(*(_QWORD *)v49 + 472LL)) >> *(_BYTE *)(*(_QWORD *)v49 + 480LL);
  if ( v51 >= v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031759LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031759LL);
  }
  v31 = v48;
  if ( v48 + v51 > v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031796LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031796LL);
  }
  v32 = *(_QWORD *)(*(_QWORD *)v49 + 288LL);
  if ( v52 >= v32 || v52 > v32 - v48 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031815LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031815LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, v29, v51, &v62, v63, 0LL, 0LL) || v62 != v52 || v31 > v63[0] )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031837LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031837LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v44,
    v64[0],
    (unsigned int)&v55,
    (__int64)&v54,
    v48,
    a2,
    a3);
  v33 = *(_DWORD *)(a3 + 12);
  if ( (v33 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v19, v33, *(unsigned __int16 *)(v58 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v34 = *(_QWORD *)v49;
  ExAcquirePushLockSharedEx(*(_QWORD *)v49 + 640LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
  ExReleasePushLockEx(v34 + 640, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031893LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031893LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v46;
  v9 = v50;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v15, v64);
  if ( v9 )
  {
    if ( v42 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)&v9->BaseMcb.PoolType);
      if ( !v65 && !HIDWORD(v9[6].GuardedMutex) )
        NtfsDeleteScb(a1, &v50);
    }
  }
  if ( v8 && v10 )
  {
    if ( v40 )
    {
      v35 = 0;
      v36 = (_QWORD *)(a1 + 40);
      while ( !*v36 )
      {
        ++v35;
        ++v36;
        if ( v35 >= 2 )
          goto LABEL_134;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_134:
      for ( k = 0; k < 2; ++k )
      {
        v38 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v38 || v38 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v8;
          break;
        }
      }
    }
    v39 = *(_DWORD *)(v8 + 8);
    if ( (!v39 || v39 == 6) && !*(_WORD *)(v8 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v8);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 24) && (v45 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
      NtfsTeardownStructures(a1, v8, 0LL, 1u, &v66);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v41 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49 + 48LL) + 168LL), 0);
}
