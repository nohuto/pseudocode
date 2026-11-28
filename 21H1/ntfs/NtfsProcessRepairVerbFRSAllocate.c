/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1C02463F8
 * Callers:
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 * Callees:
 *     NtfsQueryMftRecord @ 0x1C00021E8 (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0009114 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002EAB0 (NtfsAcquireScbPagingResourceExclusive.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005303C (NtfsUpdateFcbAndScb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0249E88 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024D710 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024EEAC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int i; // ecx
  unsigned int j; // eax
  _BYTE *v24; // r12
  int v25; // r8d
  char v26; // dl
  __int64 v27; // r12
  PSLIST_ENTRY v28; // rax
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
  char v40; // [rsp+61h] [rbp-157h]
  char v41; // [rsp+62h] [rbp-156h]
  char v42; // [rsp+64h] [rbp-154h]
  PVOID Bcb; // [rsp+68h] [rbp-150h] BYREF
  int v44[2]; // [rsp+70h] [rbp-148h] BYREF
  _WORD v45[2]; // [rsp+78h] [rbp-140h] BYREF
  int v46; // [rsp+7Ch] [rbp-13Ch] BYREF
  __int64 v47; // [rsp+80h] [rbp-138h]
  int v48; // [rsp+8Ch] [rbp-12Ch] BYREF
  unsigned int v49; // [rsp+90h] [rbp-128h]
  int v50[2]; // [rsp+98h] [rbp-120h]
  LARGE_MCB *v51; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-110h]
  __int64 v53; // [rsp+B0h] [rbp-108h]
  unsigned int v54; // [rsp+B8h] [rbp-100h]
  unsigned int v55; // [rsp+BCh] [rbp-FCh]
  __int64 v56; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-E8h]
  UNICODE_STRING v59; // [rsp+D8h] [rbp-E0h] BYREF
  PVOID v60; // [rsp+E8h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+F0h] [rbp-C8h]
  __int64 v62; // [rsp+F8h] [rbp-C0h]
  signed __int64 v63; // [rsp+100h] [rbp-B8h]
  __int64 v64; // [rsp+108h] [rbp-B0h]
  signed __int64 v65; // [rsp+110h] [rbp-A8h]
  __int64 v66; // [rsp+118h] [rbp-A0h]
  _QWORD v67[19]; // [rsp+120h] [rbp-98h] BYREF
  char v68; // [rsp+1C8h] [rbp+10h] BYREF
  char v69; // [rsp+1D8h] [rbp+20h] BYREF

  v58 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v44 = *(_QWORD *)(v58 + 32);
  v6 = *(unsigned __int8 *)(v58 + 45);
  v52 = *(_QWORD *)(v58 + 2 * v6 + 46);
  v57 = v52;
  v7 = *(_QWORD *)(v58 + 2 * v6 + 54);
  v53 = v7;
  v56 = v7;
  v49 = *(_DWORD *)(v58 + 2 * v6 + 62);
  *(_QWORD *)v50 = *(_QWORD *)(a1 + 96);
  v64 = *(_QWORD *)v50;
  v40 = 0;
  v8 = 0LL;
  v47 = 0LL;
  v9 = 0LL;
  v51 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v46 = 0;
  v60 = 0LL;
  v45[0] = 0;
  v48 = 0;
  v59 = 0LL;
  v69 = 0;
  v42 = 0;
  v62 = 0LL;
  v61 = 0LL;
  memset(v67, 0, 0x58uLL);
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
      v52,
      v7,
      v49,
      *(unsigned __int16 *)(v11 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v12 = v44[0];
  if ( v44[0] == 6
    || (v13 = *(_QWORD *)v50, (v14 = *(_QWORD *)(*(_QWORD *)v50 + 176LL)) != 0)
    && v44[0] == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16716;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v44[0];
    v52 = v57;
    v53 = v56;
    v8 = v47;
    v9 = v51;
    v10 = 0;
    v13 = *(_QWORD *)v50;
  }
  v63 = (unsigned __int64)v12 << *(_BYTE *)(v13 + 492);
  v65 = v63;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
  v41 = 1;
  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 48LL) + 32LL);
  v17 = v63 == v16;
  if ( v63 >= v16 )
    goto LABEL_117;
  if ( LOWORD(v44[1]) )
  {
    v17 = v63 == v16;
LABEL_117:
    if ( v17 && LOWORD(v44[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v8 = v47;
      v9 = v51;
      v10 = 0;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16760;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    goto LABEL_121;
  }
  v18 = *(_QWORD *)v50;
  NtfsQueryMftRecord(a1, v50[0], (int)v44, v15, v45, 0LL, &v48);
  if ( (v48 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16791;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031453LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031453LL);
  }
  if ( (v48 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00957B0);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16813;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031475LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031475LL);
  }
  if ( v45[0] != HIWORD(v44[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16833;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031495LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031495LL);
  }
  v19 = NtfsCreateFcb(a1, v18, 0LL, *(__int64 *)v44, 34, &v46);
  v20 = v19;
  v47 = v19;
  v21 = *(_QWORD *)(v18 + 48);
  if ( v19 == *(_QWORD *)(v21 + 168) || v19 == *(_QWORD *)(*(_QWORD *)(v18 + 56) + 168LL) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16878;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v21 = *(_QWORD *)(v18 + 48);
    v52 = v57;
    v53 = v56;
    v20 = v47;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 168), 0);
  v41 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v20, 0LL, 0);
  v54 = 0;
  for ( i = 0; ; ++i )
  {
    v54 = i;
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v20 )
    {
      v40 = 1;
      goto LABEL_31;
    }
  }
  v40 = 0;
LABEL_31:
  if ( a1 )
  {
    v55 = 0;
    for ( j = 0; ; ++j )
    {
      v55 = j;
      if ( j >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v20 )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v24 = (_BYTE *)(v20 + 4);
  *(_DWORD *)(v20 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v18, v44, 0, &Bcb, &v60, 0LL);
  v25 = *(_DWORD *)(v20 + 4);
  v26 = v46;
  if ( (v25 & 1) != 0 || (v46 & 2) != 0 || (*((_BYTE *)v60 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16955;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031617LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031617LL);
  }
  if ( *((_WORD *)v60 + 8) != HIWORD(v44[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16976;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031638LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031638LL);
  }
  if ( (v25 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16994;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v52 = v57;
    v53 = v56;
    v20 = v47;
    v26 = v46;
  }
  if ( (*v24 & 4) != 0 && (v26 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17010;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v52 = v57;
    v53 = v56;
    v20 = v47;
  }
  if ( !NtfsLookupInFileRecord(a1, v20, v44, *(_DWORD *)(v58 + 40), &v59, 0LL, 0, 0LL, 0, (__int64)v67) )
  {
    *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031713LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031713LL);
  }
  v27 = v67[0];
  v66 = v67[0];
  v28 = NtfsCreateScb(a1, v20, *(_DWORD *)v67[0], (const void **)&v59, 0, 0LL, &v69);
  v29 = (__int64)v28;
  v51 = (LARGE_MCB *)v28;
  if ( v28[1].Next )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v28, 1u);
    v42 = 1;
  }
  if ( (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v29, v27);
  if ( !v49 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031750LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031750LL);
  }
  if ( v52 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x80000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031764LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031764LL);
  }
  if ( v52 + v49 - 1 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x280000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031775LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031775LL);
  }
  if ( v53 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x100000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031789LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031789LL);
  }
  if ( v49 - 1 + v53 < 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x300000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3031800LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031800LL);
  }
  if ( !*(_BYTE *)(v27 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031814LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031814LL);
  }
  v30 = *(__int64 *)(v27 + 40) >> *(_BYTE *)(*(_QWORD *)v50 + 488LL);
  if ( v52 >= v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031857LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031857LL);
  }
  v31 = v49;
  if ( v49 + v52 > v30 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031894LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031894LL);
  }
  v32 = *(_QWORD *)(*(_QWORD *)v50 + 296LL);
  if ( v53 >= v32 || v53 > v32 - v49 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031913LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031913LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v29, 0) || v61 != v53 || v31 > v62 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031935LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031935LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v44,
    v67[0],
    (unsigned int)&v57,
    (__int64)&v56,
    v49,
    a2,
    a3);
  v33 = *(_DWORD *)(a3 + 12);
  if ( (v33 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v20, v33, *(unsigned __int16 *)(v58 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  v34 = *(_QWORD *)v50;
  ExAcquirePushLockSharedEx(*(_QWORD *)v50 + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
  ExReleasePushLockEx(v34 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3031991LL);
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031991LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v8 = v47;
  v9 = v51;
  v10 = 1;
LABEL_121:
  NtfsCleanupAttributeContext(v16, v67);
  if ( v9 )
  {
    if ( v42 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)&v9->BaseMcb.PoolType);
      if ( !v69 && !HIDWORD(v9[6].GuardedMutex) )
        NtfsDeleteScb(a1, &v51);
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
    if ( v10 && !*(_DWORD *)(a1 + 20) && (v46 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
    {
      v68 = 0;
      NtfsTeardownStructures(a1, v8, 0LL, 1, &v68);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v41 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 48LL) + 168LL), 0);
}
