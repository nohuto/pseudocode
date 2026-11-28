/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564
 * Callers:
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 * Callees:
 *     NtfsQueryMftRecord @ 0x1C0006F50 (NtfsQueryMftRecord.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001DD30 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002D57C (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004EE18 (NtfsUpdateFcbAndScb.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021FF18 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C022376C (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0224EB0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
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
  __int64 v28; // r13
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rax
  int v32; // r8d
  __int64 v33; // rbx
  unsigned int v34; // ecx
  _QWORD *v35; // rax
  unsigned int k; // eax
  __int64 v37; // rdx
  int v38; // eax
  char v39; // [rsp+61h] [rbp-167h]
  char v40; // [rsp+62h] [rbp-166h]
  char v41; // [rsp+64h] [rbp-164h]
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  int v43[2]; // [rsp+70h] [rbp-158h] BYREF
  int v44; // [rsp+78h] [rbp-150h] BYREF
  __int64 v45; // [rsp+80h] [rbp-148h]
  __int16 v46; // [rsp+8Ch] [rbp-13Ch]
  int v47; // [rsp+90h] [rbp-138h]
  int v48[2]; // [rsp+98h] [rbp-130h]
  LARGE_MCB *v49; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-120h]
  PVOID v51; // [rsp+B0h] [rbp-118h]
  char v52; // [rsp+B8h] [rbp-110h]
  __int64 v53; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-100h]
  unsigned int v55; // [rsp+D0h] [rbp-F8h]
  unsigned int v56; // [rsp+D4h] [rbp-F4h]
  __int64 v57; // [rsp+D8h] [rbp-F0h]
  UNICODE_STRING v58; // [rsp+E0h] [rbp-E8h] BYREF
  signed __int64 v59; // [rsp+F0h] [rbp-D8h]
  PVOID v60[7]; // [rsp+F8h] [rbp-D0h] BYREF
  _QWORD v61[19]; // [rsp+130h] [rbp-98h] BYREF
  char v62; // [rsp+1D8h] [rbp+10h] BYREF
  char v63; // [rsp+1E8h] [rbp+20h] BYREF

  v57 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v43 = *(_QWORD *)(v57 + 32);
  v6 = *(unsigned __int8 *)(v57 + 45);
  v50 = *(_QWORD *)(v57 + 2 * v6 + 46);
  v54 = v50;
  v7 = *(_QWORD *)(v57 + 2 * v6 + 54);
  v51 = (PVOID)v7;
  v53 = v7;
  v47 = *(_DWORD *)(v57 + 2 * v6 + 62);
  *(_QWORD *)v48 = *(_QWORD *)(a1 + 96);
  v60[3] = *(PVOID *)v48;
  v39 = 0;
  v8 = 0LL;
  v45 = 0LL;
  v9 = 0LL;
  v49 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  *(_QWORD *)&v58.Length = 0LL;
  v58.Buffer = 0LL;
  v62 = 0;
  v41 = 0;
  memset(v61, 0, 0x58uLL);
  v11 = v57;
  *(_WORD *)(v57 + 2) |= 0x10u;
  v58.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v58.Length = v58.MaximumLength;
  v58.Buffer = (PWCH)(v11 + 46);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v43,
      *(_DWORD *)(v11 + 40),
      &v58,
      v50,
      v7,
      v47,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v43[0];
  if ( v43[0] == 6
    || (v13 = *(_BYTE **)v48, (v14 = *(_QWORD *)(*(_QWORD *)v48 + 176LL)) != 0)
    && v43[0] == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16673;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v43[0];
    v50 = v54;
    v51 = (PVOID)v53;
    v8 = v45;
    v9 = v49;
    v10 = 0;
    v13 = *(_BYTE **)v48;
  }
  v59 = (unsigned __int64)v12 << v13[492];
  v60[4] = (PVOID)v59;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL), 0LL, 0);
  v40 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 48LL) + 32LL);
  v16 = v59 == v15;
  if ( v59 >= v15 )
    goto LABEL_117;
  if ( LOWORD(v43[1]) )
  {
    v16 = v59 == v15;
LABEL_117:
    if ( v16 && LOWORD(v43[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v45;
      v9 = v49;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16717;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v17 = *(_QWORD *)v48;
  NtfsQueryMftRecord(a1, v48[0], (int)v43);
  if ( (v52 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16748;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031410LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031410LL);
  }
  if ( (v52 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008E7F0);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16770;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031432LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031432LL);
  }
  if ( v46 != HIWORD(v43[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16790;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031452LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031452LL);
  }
  v18 = NtfsCreateFcb(a1, v17, 0LL, *(__int64 *)v43, 34, &v44);
  v19 = v18;
  v45 = v18;
  v20 = *(_QWORD *)(v17 + 48);
  if ( v18 == *(_QWORD *)(v20 + 168) || v18 == *(_QWORD *)(*(_QWORD *)(v17 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16835;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v20 = *(_QWORD *)(v17 + 48);
    v50 = v54;
    v51 = (PVOID)v53;
    v19 = v45;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
  v40 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v19, 0LL, 0);
  for ( i = 0; ; ++i )
  {
    v55 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v19 )
    {
      v39 = 1;
      goto LABEL_31;
    }
  }
  v39 = 0;
LABEL_31:
  if ( a1 )
  {
    for ( j = 0; ; ++j )
    {
      v56 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v19 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v23 = (_BYTE *)(v19 + 4);
  *(_DWORD *)(v19 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v17, v43, 0, &Bcb, v60, 0LL);
  v24 = *(_DWORD *)(v19 + 4);
  v25 = v44;
  if ( (v24 & 1) != 0 || (v44 & 2) != 0 || (*((_BYTE *)v60[0] + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16912;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031574LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031574LL);
  }
  if ( *((_WORD *)v60[0] + 8) != HIWORD(v43[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16933;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031595LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031595LL);
  }
  if ( (v24 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16951;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54;
    v51 = (PVOID)v53;
    v19 = v45;
    v25 = v44;
  }
  if ( (v25 & 1) != 0 && (*v23 & 4) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16967;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v50 = v54;
    v51 = (PVOID)v53;
    v19 = v45;
  }
  if ( !NtfsLookupInFileRecord(a1, v19, v43, *(_DWORD *)(v57 + 40), &v58, 0LL, 0, 0LL, 0, (__int64)v61) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031670LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031670LL);
  }
  v26 = v61[0];
  v60[5] = (PVOID)v61[0];
  v27 = NtfsCreateScb(a1, v19, *(_DWORD *)v61[0], (const void **)&v58, 0, 0LL, &v62);
  v28 = (__int64)v27;
  v49 = (LARGE_MCB *)v27;
  if ( *((_QWORD *)v27 + 2) )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v27, 1u);
    v41 = 1;
  }
  if ( (*(_DWORD *)(v28 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v28, v26);
  if ( !v47 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031707LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031707LL);
  }
  if ( v50 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031721LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031721LL);
  }
  if ( v50 + (unsigned int)(v47 - 1) < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031732LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031732LL);
  }
  if ( (__int64)v51 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031746LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031746LL);
  }
  if ( (__int64)v51 + (unsigned int)(v47 - 1) < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031757LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031757LL);
  }
  if ( !*(_BYTE *)(v26 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031771LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031771LL);
  }
  v29 = *(__int64 *)(v26 + 40) >> *(_BYTE *)(*(_QWORD *)v48 + 488LL);
  if ( v50 >= v29 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031814LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031814LL);
  }
  v30 = (unsigned int)v47;
  if ( (unsigned int)v47 + v50 > v29 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031851LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031851LL);
  }
  v31 = *(_QWORD *)(*(_QWORD *)v48 + 296LL);
  if ( (__int64)v51 >= v31 || (__int64)v51 > v31 - (unsigned int)v47 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031870LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031870LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v28, 0) || v60[1] != v51 || v30 > (__int64)v60[2] )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031892LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031892LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(a1, (__int64)&v53, v47, a2, a3);
  v32 = *(_DWORD *)(a3 + 12);
  if ( (v32 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v19, v32);
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v33 = *(_QWORD *)v48;
  ExAcquirePushLockSharedEx(*(_QWORD *)v48 + 648LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
  ExReleasePushLockEx(v33 + 648, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031948LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031948LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v45;
  v9 = v49;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v15, v61);
  if ( v9 )
  {
    if ( v41 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)&v9->BaseMcb.PoolType);
      if ( !v62 && !HIDWORD(v9[6].GuardedMutex) )
        NtfsDeleteScb(a1, &v49);
    }
  }
  if ( v8 && v10 )
  {
    if ( v39 )
    {
      v34 = 0;
      v35 = (_QWORD *)(a1 + 40);
      while ( !*v35 )
      {
        ++v34;
        ++v35;
        if ( v34 >= 2 )
          goto LABEL_134;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_134:
      for ( k = 0; k < 2; ++k )
      {
        v37 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v37 || v37 == v8 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v8;
          break;
        }
      }
    }
    v38 = *(_DWORD *)(v8 + 8);
    if ( (!v38 || v38 == 6) && !*(_WORD *)(v8 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v8);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 20) && (v44 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
      NtfsTeardownStructures(a1, v8, 0LL, 1, &v63);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v40 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 48LL) + 168LL), 0);
}
