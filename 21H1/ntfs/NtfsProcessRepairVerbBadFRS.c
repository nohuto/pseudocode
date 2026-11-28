/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C024341C
 * Callers:
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 * Callees:
 *     NtfsQueryMftRecord @ 0x1C00021E8 (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0009114 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005303C (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0249E88 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024A374 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024D710 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02512CC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C02516E4 (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // r9
  signed __int64 v12; // rcx
  bool v13; // zf
  char v14; // bl
  __int64 v15; // r15
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rbx
  _QWORD *NextChildScb; // rax
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // r8d
  unsigned int v24; // r8d
  char v25; // si
  unsigned __int16 v26; // ax
  PVOID PoolWithTag; // rax
  void *v28; // r13
  unsigned int v29; // ecx
  _QWORD *v30; // rax
  unsigned int i; // eax
  __int64 v32; // rdx
  int v33; // eax
  PVOID v34; // rcx
  char v35; // [rsp+50h] [rbp-178h]
  char v36; // [rsp+51h] [rbp-177h]
  bool v37; // [rsp+52h] [rbp-176h]
  char v38; // [rsp+53h] [rbp-175h]
  char v39; // [rsp+55h] [rbp-173h]
  char v40[2]; // [rsp+56h] [rbp-172h] BYREF
  __int64 v41; // [rsp+58h] [rbp-170h]
  __int16 v42; // [rsp+60h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  int v44[2]; // [rsp+70h] [rbp-158h] BYREF
  int v45; // [rsp+78h] [rbp-150h] BYREF
  int v46; // [rsp+7Ch] [rbp-14Ch] BYREF
  int v47[2]; // [rsp+80h] [rbp-148h]
  unsigned int v48; // [rsp+8Ch] [rbp-13Ch]
  unsigned int v49; // [rsp+90h] [rbp-138h]
  unsigned int v50; // [rsp+94h] [rbp-134h]
  PVOID v51; // [rsp+98h] [rbp-130h] BYREF
  size_t Size; // [rsp+A0h] [rbp-128h]
  unsigned __int16 v53; // [rsp+A8h] [rbp-120h]
  unsigned __int16 v54; // [rsp+AAh] [rbp-11Eh]
  PVOID v55; // [rsp+B0h] [rbp-118h]
  _DWORD *v56; // [rsp+B8h] [rbp-110h]
  __int64 v57; // [rsp+C0h] [rbp-108h]
  void *v58[10]; // [rsp+D0h] [rbp-F8h] BYREF
  signed __int64 v59; // [rsp+120h] [rbp-A8h]
  _QWORD *v60; // [rsp+128h] [rbp-A0h]
  _QWORD v61[12]; // [rsp+130h] [rbp-98h] BYREF
  char v62; // [rsp+1D8h] [rbp+10h] BYREF
  char v63; // [rsp+1E8h] [rbp+20h] BYREF

  Size = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v44 = *(_QWORD *)(Size + 32);
  v6 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)v47 = v6;
  v57 = v6;
  v38 = 0;
  v7 = 0LL;
  v41 = 0LL;
  Bcb = 0LL;
  v35 = 0;
  v37 = 0;
  v45 = 0;
  v51 = 0LL;
  v42 = 0;
  v46 = 0;
  v55 = 0LL;
  memset(v61, 0, 0x58uLL);
  v39 = 1;
  v8 = *(_WORD *)(Size + 2) | 0x10;
  *(_WORD *)(Size + 2) = v8;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v44, v8, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v44[0];
  if ( v44[0] == 6 || (v10 = *(_QWORD *)(v6 + 176)) != 0 && v44[0] == *(_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00957B0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15826;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v44[0];
    v7 = v41;
  }
  v59 = (unsigned __int64)v9 << *(_BYTE *)(v6 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0);
  v36 = 1;
  v12 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v13 = v59 == v12;
  if ( v59 >= v12 )
    goto LABEL_97;
  if ( LOWORD(v44[1]) )
  {
    v13 = v59 == v12;
LABEL_97:
    if ( v13 && LOWORD(v44[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = v41;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15868;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_101;
  }
  NtfsQueryMftRecord(a1, v6, (int)v44, v11, &v42, 0LL, &v46);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0),
        v14 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 168LL), 0LL, 0),
        v36 = 1,
        v14) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v44);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v46 & 1) == 0 )
    {
LABEL_14:
      v6 = *(_QWORD *)v47;
      goto LABEL_101;
    }
  }
  else if ( (v46 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15998;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = v41;
    goto LABEL_14;
  }
  if ( (v46 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00957B0, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16017;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
    v7 = v41;
    v6 = *(_QWORD *)v47;
    goto LABEL_101;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v44[1]) = v42;
    *(_WORD *)(a2 + 62) = v42;
  }
  v6 = *(_QWORD *)v47;
  if ( v42 != HIWORD(v44[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16041;
LABEL_23:
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_24:
    v7 = v41;
    goto LABEL_101;
  }
  v15 = NtfsCreateFcb(a1, *(__int64 *)v47, 0LL, *(__int64 *)v44, 38, &v45);
  v41 = v15;
  v37 = (v45 & 4) != 0;
  if ( (v45 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030733LL);
  }
  v16 = *(_QWORD *)(v6 + 48);
  if ( v15 == *(_QWORD *)(v16 + 168) || v15 == *(_QWORD *)(*(_QWORD *)(v6 + 56) + 168LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C00957B0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16098;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v16 = *(_QWORD *)(v6 + 48);
    v15 = v41;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 168), 0);
  v36 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v15, 0LL, 0);
  v35 = 1;
  v17 = 0;
  v48 = 0;
  while ( v17 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v17 + 40) == v15 )
    {
      v38 = 1;
      goto LABEL_36;
    }
    v48 = ++v17;
  }
  v38 = 0;
LABEL_36:
  if ( a1 )
  {
    v18 = 0;
    v49 = 0;
    while ( v18 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v18 + 40) == v15 )
        *(_QWORD *)(a1 + 8LL * v18 + 40) = 0LL;
      v49 = ++v18;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v56 = (_DWORD *)(v15 + 4);
  *(_DWORD *)(v15 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v6, v44, 1, &Bcb, &v51, 0LL);
  if ( (*v56 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030817LL);
  }
  if ( (*((_BYTE *)v51 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16182;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    goto LABEL_24;
  }
  if ( *((_WORD *)v51 + 8) != HIWORD(v44[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16200;
    goto LABEL_23;
  }
  v19 = 0LL;
  if ( (*v56 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00957B0 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16215;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v15 = v41;
  }
  if ( (*(_BYTE *)v56 & 4) != 0 && (v45 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C00957B0 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16230;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v15 = v41;
  }
  NtfsVerifyAndFixMftBitmap(a1, v15 + 8, a3);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v15, v19, 0);
    v19 = (__int64)NextChildScb;
    v60 = NextChildScb;
    if ( !NextChildScb )
      break;
    v21 = *((_DWORD *)NextChildScb + 124);
    if ( (v21 & 0x42) == 2 )
    {
      *(_DWORD *)(a2 + 16) |= 0x4000u;
      v21 = *((_DWORD *)NextChildScb + 124);
    }
    if ( (v21 & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v61[2] = Bcb;
  v61[1] = v51;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v22, v61);
  v39 = 0;
  v23 = *(_DWORD *)(a3 + 12);
  if ( (v23 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v15, v23, *(unsigned __int16 *)(Size + 2));
  v6 = *(_QWORD *)v47;
  ExAcquirePushLockSharedEx(*(_QWORD *)v47 + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
  ExReleasePushLockEx(v6 + 656, 0LL);
  v37 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v6 + 40)
    && (v24 = *(_DWORD *)(a3 + 8)) != 0
    && *(_DWORD *)(a3 + 20)
    && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v7 = v41;
    NtfsPostUsnChangeWithOverrideOption(a1, v41, v24, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v7 = v41;
  }
  if ( *(_DWORD *)(v6 + 2444) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    v62 = 0;
    v25 = 0;
    memset(v58, 0, 0x48uLL);
    LODWORD(v58[0]) = 3;
    LOBYTE(v58[4]) = v44[0] == 5;
    v58[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v7,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))NtfsBuildRelativeName,
      (__int64)v58,
      0);
    v50 = (unsigned __int16)(LOWORD(v58[1]) - WORD2(v58[4]));
    v26 = v50 - 2;
    if ( v50 < 4 )
      v26 = LOWORD(v58[1]) - WORD2(v58[4]);
    Size = v26;
    v54 = v26;
    v53 = v26;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x4846744Eu);
    v28 = PoolWithTag;
    v55 = PoolWithTag;
    if ( PoolWithTag && v58[8] )
    {
      memmove(PoolWithTag, v58[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v58[8] + 21), 0LL, 5);
      v25 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v58[8],
        *(_QWORD *)(v7 + 96),
        (unsigned __int16 *)&v58[1],
        v50,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v58[8] )
    {
      if ( !v25 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v58[8] + 21), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v58[8], 0LL, 0, 0, 0, &v62);
      if ( !v62 )
        NtfsReleaseFcbEx(a1, *((_QWORD *)v58[8] + 21), 0);
    }
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      v55 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    v40[0] = 0;
    NtfsTeardownStructures(a1, v7, 0LL, 1, v40);
    if ( v40[0] )
      v35 = 0;
  }
LABEL_101:
  if ( v7 )
  {
    if ( v35 && v38 )
    {
      v29 = 0;
      v30 = (_QWORD *)(a1 + 40);
      while ( !*v30 )
      {
        ++v29;
        ++v30;
        if ( v29 >= 2 )
          goto LABEL_109;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_109:
      for ( i = 0; i < 2; ++i )
      {
        v32 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v32 || v32 == v7 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v7;
          break;
        }
      }
    }
    if ( v37 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      v7 = v41;
    }
    if ( v35 )
    {
      v33 = *(_DWORD *)(v7 + 8);
      if ( (!v33 || v33 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v35 = 0;
      }
      if ( v35 && !*(_DWORD *)(a1 + 20) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v45 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
      {
        v63 = 0;
        NtfsTeardownStructures(a1, v7, 0LL, 1, &v63);
      }
    }
  }
  v34 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v39 )
    NtfsCleanupAttributeContext((__int64)v34, v61);
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0);
}
