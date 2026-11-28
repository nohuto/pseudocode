/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958
 * Callers:
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00114FC (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C0025E0C (NtfsQueryMftRecord.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002C968 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E8C8 (NtfsUpdateFcbAndScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0213524 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0216E00 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0218540 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  void *v7; // rbx
  __int64 v8; // r15
  LARGE_MCB *v9; // r13
  char v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // eax
  _BYTE *v13; // rdx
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
  PVOID v52; // [rsp+B0h] [rbp-118h]
  char v53; // [rsp+B8h] [rbp-110h]
  void *v54; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-100h] BYREF
  unsigned int v56; // [rsp+D0h] [rbp-F8h]
  unsigned int v57; // [rsp+D4h] [rbp-F4h]
  __int64 v58; // [rsp+D8h] [rbp-F0h]
  UNICODE_STRING v59; // [rsp+E0h] [rbp-E8h] BYREF
  signed __int64 v60; // [rsp+F0h] [rbp-D8h]
  PVOID v61[7]; // [rsp+F8h] [rbp-D0h] BYREF
  _QWORD v62[19]; // [rsp+130h] [rbp-98h] BYREF
  char v63; // [rsp+1D8h] [rbp+10h] BYREF
  char v64; // [rsp+1E8h] [rbp+20h] BYREF

  v58 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v44 = *(_QWORD *)(v58 + 32);
  v6 = *(unsigned __int8 *)(v58 + 45);
  v51 = *(_QWORD *)(v58 + 2 * v6 + 46);
  v55 = v51;
  v7 = *(void **)(v58 + 2 * v6 + 54);
  v52 = v7;
  v54 = v7;
  v48 = *(_DWORD *)(v58 + 2 * v6 + 62);
  *(_QWORD *)v49 = *(_QWORD *)(a1 + 64);
  v61[3] = *(PVOID *)v49;
  v40 = 0;
  v8 = 0LL;
  v46 = 0LL;
  v9 = 0LL;
  v50 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v63 = 0;
  v42 = 0;
  memset(v62, 0, 0x58uLL);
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
    || (v13 = *(_BYTE **)v49, (v14 = *(_QWORD *)(*(_QWORD *)v49 + 168LL)) != 0)
    && v44[0] == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16951;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v44[0];
    v51 = v55;
    v52 = v54;
    v8 = v46;
    v9 = v50;
    v10 = 0;
    v13 = *(_BYTE **)v49;
  }
  v60 = (unsigned __int64)v12 << v13[484];
  v61[4] = (PVOID)v60;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL), 0LL, 0);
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
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16995;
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
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17026;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031688LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031688LL);
  }
  if ( (v53 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008F910);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17048;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031710LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031710LL);
  }
  if ( v47 != HIWORD(v44[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17068;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031730LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031730LL);
  }
  v18 = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v44, 34, &v45);
  v19 = v18;
  v46 = v18;
  v20 = *(_QWORD *)(v17 + 48);
  if ( v18 == *(_QWORD *)(v20 + 168) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17113;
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
  NtfsPinMftRecord(a1, v17, v44, 0, &Bcb, v61, 0LL);
  v24 = *(_DWORD *)(v19 + 4);
  v25 = v45;
  if ( (v24 & 1) != 0 || (v45 & 2) != 0 || (*((_BYTE *)v61[0] + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17190;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031852LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031852LL);
  }
  if ( *((_WORD *)v61[0] + 8) != HIWORD(v44[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17211;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031873LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031873LL);
  }
  if ( (v24 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17229;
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
    _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17245;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v51 = v55;
    v52 = v54;
    v19 = v46;
  }
  if ( !NtfsLookupInFileRecord(a1, v19, v44, *(_DWORD *)(v58 + 40), &v59, 0LL, 0, 0LL, 0, (__int64)v62) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031948LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031948LL);
  }
  v26 = v62[0];
  v61[5] = (PVOID)v62[0];
  v27 = NtfsCreateScb(a1, v19, *(_DWORD *)v62[0], (const void **)&v59, 0, 0LL, &v63);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031985LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031985LL);
  }
  if ( v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031999LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031999LL);
  }
  if ( v51 + v48 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032010LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032010LL);
  }
  if ( (__int64)v52 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032024LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032024LL);
  }
  if ( (__int64)v52 + v48 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3032035LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032035LL);
  }
  if ( !*(_BYTE *)(v26 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032049LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032049LL);
  }
  v30 = *(__int64 *)(v26 + 40) >> *(_BYTE *)(*(_QWORD *)v49 + 480LL);
  if ( v51 >= v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032092LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032092LL);
  }
  v31 = v48;
  if ( v48 + v51 > v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032129LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032129LL);
  }
  v32 = *(_QWORD *)(*(_QWORD *)v49 + 288LL);
  if ( (__int64)v52 >= v32 || (__int64)v52 > v32 - v48 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032148LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032148LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v29, 0) || v61[1] != v52 || v31 > (__int64)v61[2] )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032170LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032170LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v44,
    v62[0],
    (unsigned int)&v55,
    (__int64)&v54,
    v48,
    a2,
    a3);
  v33 = *(_DWORD *)(a3 + 12);
  if ( (v33 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v19, v33);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3032226LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032226LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v46;
  v9 = v50;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v15, v62);
  if ( v9 )
  {
    if ( v42 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)&v9->BaseMcb.PoolType);
      if ( !v63 && !HIDWORD(v9[6].GuardedMutex) )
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
    if ( v10 && !*(_DWORD *)(a1 + 20) && (v45 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
      NtfsTeardownStructures(a1, v8, 0LL, 1u, &v64);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v41 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49 + 48LL) + 168LL), 0);
}
