/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0
 * Callers:
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0002DD8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004A9B8 (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EE1E8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EE688 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F5120 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01F5524 (NtfsVerifyAndFixScb.c)
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // r15
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  __int64 v10; // rax
  signed __int64 v11; // rcx
  bool v12; // zf
  char v13; // bl
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rbx
  _QWORD *NextChildScb; // rax
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // r8d
  unsigned int v23; // r8d
  char v24; // si
  unsigned __int16 v25; // ax
  PVOID PoolWithTag; // rax
  void *v27; // r13
  unsigned int v28; // ecx
  _QWORD *v29; // rax
  unsigned int i; // eax
  __int64 v31; // rdx
  int v32; // eax
  PVOID v33; // rcx
  char v34; // [rsp+50h] [rbp-178h]
  char v35; // [rsp+51h] [rbp-177h]
  bool v36; // [rsp+52h] [rbp-176h]
  char v37; // [rsp+53h] [rbp-175h]
  char v38; // [rsp+55h] [rbp-173h]
  __int64 v39; // [rsp+58h] [rbp-170h]
  char v40[8]; // [rsp+60h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  int v42[2]; // [rsp+70h] [rbp-158h] BYREF
  __int16 v43; // [rsp+78h] [rbp-150h]
  int v44; // [rsp+7Ch] [rbp-14Ch] BYREF
  int v45[2]; // [rsp+80h] [rbp-148h]
  char v46; // [rsp+8Ch] [rbp-13Ch]
  unsigned int v47; // [rsp+90h] [rbp-138h]
  unsigned int v48; // [rsp+94h] [rbp-134h]
  unsigned int v49; // [rsp+98h] [rbp-130h]
  size_t Size; // [rsp+A0h] [rbp-128h]
  unsigned __int16 v51; // [rsp+A8h] [rbp-120h]
  unsigned __int16 v52; // [rsp+AAh] [rbp-11Eh]
  PVOID v53; // [rsp+B0h] [rbp-118h]
  _DWORD *v54; // [rsp+B8h] [rbp-110h]
  PVOID v55[2]; // [rsp+C0h] [rbp-108h] BYREF
  void *v56[10]; // [rsp+D0h] [rbp-F8h] BYREF
  signed __int64 v57; // [rsp+120h] [rbp-A8h]
  _QWORD *v58; // [rsp+128h] [rbp-A0h]
  _QWORD v59[12]; // [rsp+130h] [rbp-98h] BYREF
  char v60; // [rsp+1D8h] [rbp+10h] BYREF
  char v61; // [rsp+1E8h] [rbp+20h] BYREF

  Size = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v42 = *(_QWORD *)(Size + 32);
  v6 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)v45 = v6;
  v55[1] = (PVOID)v6;
  v37 = 0;
  v7 = 0LL;
  v39 = 0LL;
  Bcb = 0LL;
  v34 = 0;
  v36 = 0;
  v53 = 0LL;
  memset(v59, 0, 0x58uLL);
  v38 = 1;
  v8 = *(_WORD *)(Size + 2) | 0x10;
  *(_WORD *)(Size + 2) = v8;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", *(_QWORD *)v42, v8, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v9 = v42[0];
  if ( v42[0] == 6 || (v10 = *(_QWORD *)(v6 + 168)) != 0 && v42[0] == *(_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15728;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = v42[0];
    v7 = 0LL;
  }
  v57 = (unsigned __int64)v9 << *(_BYTE *)(v6 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0);
  v35 = 1;
  v11 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL);
  v12 = v57 == v11;
  if ( v57 >= v11 )
    goto LABEL_99;
  if ( LOWORD(v42[1]) )
  {
    v12 = v57 == v11;
LABEL_99:
    if ( v12 && LOWORD(v42[1]) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = 0LL;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15770;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    goto LABEL_103;
  }
  NtfsQueryMftRecord(a1, v6, (int)v42);
  if ( (*(_DWORD *)(a2 + 16) & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0),
        v13 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 168LL), 0LL, 0),
        v35 = 1,
        v13) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), *(_QWORD *)v42);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v46 & 1) == 0 )
    {
LABEL_103:
      v14 = *(_QWORD *)v45;
      goto LABEL_104;
    }
  }
  else if ( (v46 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15900;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = 0LL;
    goto LABEL_103;
  }
  if ( (v46 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0086810, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15919;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 8uLL;
    v7 = 0LL;
    goto LABEL_103;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v42[1]) = v43;
    *(_WORD *)(a2 + 62) = v43;
  }
  v14 = *(_QWORD *)v45;
  if ( v43 != HIWORD(v42[1]) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 15943;
LABEL_22:
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_23:
    v7 = v39;
    goto LABEL_104;
  }
  v7 = NtfsCreateFcb(a1, *(__int64 *)v45, 0LL, *(__int64 *)v42, 38, &v44);
  v39 = v7;
  v36 = (v44 & 4) != 0;
  if ( (v44 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3030635LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030635LL);
  }
  v15 = *(_QWORD *)(v14 + 48);
  if ( v7 == *(_QWORD *)(v15 + 168) || v7 == *(_QWORD *)(*(_QWORD *)(v14 + 56) + 168LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16000;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v15 = *(_QWORD *)(v14 + 48);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 168), 0);
  v35 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v7, 0LL, 0);
  v34 = 1;
  v16 = 0;
  v47 = 0;
  while ( v16 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v16 + 40) == v7 )
    {
      v37 = 1;
      goto LABEL_37;
    }
    v47 = ++v16;
  }
  v37 = 0;
LABEL_37:
  if ( a1 )
  {
    v17 = 0;
    v48 = 0;
    while ( v17 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v17 + 40) == v7 )
        *(_QWORD *)(a1 + 8LL * v17 + 40) = 0LL;
      v48 = ++v17;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  v54 = (_DWORD *)(v7 + 4);
  *(_DWORD *)(v7 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v14, v42, 1, &Bcb, v55, 0LL);
  if ( (*v54 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3030719LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3030719LL);
  }
  if ( (*((_BYTE *)v55[0] + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16084;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    goto LABEL_23;
  }
  if ( *((_WORD *)v55[0] + 8) != HIWORD(v42[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16102;
    goto LABEL_22;
  }
  v18 = 0LL;
  if ( (*v54 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16117;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  if ( (*(_BYTE *)v54 & 4) != 0 && (v44 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_1C0086810 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16132;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  NtfsVerifyAndFixMftBitmap(a1, v7 + 8, a3);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v7, v18, 0);
    v18 = (__int64)NextChildScb;
    v58 = NextChildScb;
    if ( !NextChildScb )
      break;
    v20 = *((_DWORD *)NextChildScb + 124);
    if ( (v20 & 0x42) == 2 )
    {
      *(_DWORD *)(a2 + 16) |= 0x4000u;
      v20 = *((_DWORD *)NextChildScb + 124);
    }
    if ( (v20 & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v59[2] = Bcb;
  v59[1] = v55[0];
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, a2, a3);
  NtfsCleanupAttributeContext(v21, v59);
  v38 = 0;
  v22 = *(_DWORD *)(a3 + 12);
  if ( (v22 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v7, v22, *(unsigned __int16 *)(Size + 2));
  v14 = *(_QWORD *)v45;
  ExAcquirePushLockSharedEx(*(_QWORD *)v45 + 640LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  ExReleasePushLockEx(v14 + 640, 0LL);
  v36 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v23 = *(_DWORD *)(a3 + 8);
    if ( v23 )
    {
      if ( *(_DWORD *)(a3 + 20) && (*(_DWORD *)(a3 + 12) & 2) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v7, v23, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges((_DWORD *)a1);
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      }
    }
  }
  if ( *(_DWORD *)(v14 + 2364) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    v24 = 0;
    memset(v56, 0, sizeof(v56));
    LODWORD(v56[0]) = 3;
    LOBYTE(v56[4]) = v42[0] == 5;
    v56[3] = (void *)RootIndexFileReference;
    NtfsWalkUpTree(
      a1,
      v7,
      (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
      (__int64)v56);
    v49 = (unsigned __int16)(LOWORD(v56[1]) - WORD2(v56[4]));
    v25 = v49 - 2;
    if ( v49 < 4 )
      v25 = LOWORD(v56[1]) - WORD2(v56[4]);
    Size = v25;
    v52 = v25;
    v51 = v25;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v25, 0x4846744Eu);
    v27 = PoolWithTag;
    v53 = PoolWithTag;
    if ( PoolWithTag && v56[9] )
    {
      memmove(PoolWithTag, v56[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v56[9] + 21), 0LL, 5);
      v24 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v56[9],
        *(_QWORD *)(v7 + 88),
        (unsigned __int16 *)&v56[1],
        v49,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v56[9] )
    {
      if ( !v24 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v56[9] + 21), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v56[9], 0, 0, 0, 0, &v60);
      if ( !v60 )
        NtfsReleaseFcbEx(a1, *((_QWORD *)v56[9] + 21), 0);
    }
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      v53 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    NtfsTeardownStructures(a1, v7, 0LL, 1u, v40);
    if ( v40[0] )
      v34 = 0;
  }
LABEL_104:
  if ( v7 )
  {
    if ( v34 && v37 )
    {
      v28 = 0;
      v29 = (_QWORD *)(a1 + 40);
      while ( !*v29 )
      {
        ++v28;
        ++v29;
        if ( v28 >= 2 )
          goto LABEL_112;
      }
      NtfsReleaseSingleFileLocksInIrpContext(a1);
LABEL_112:
      for ( i = 0; i < 2; ++i )
      {
        v31 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v31 || v31 == v7 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v7;
          break;
        }
      }
    }
    if ( v36 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
      v7 = v39;
    }
    if ( v34 )
    {
      v32 = *(_DWORD *)(v7 + 8);
      if ( (!v32 || v32 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v34 = 0;
      }
      if ( v34 && !*(_DWORD *)(a1 + 24) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v44 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
        NtfsTeardownStructures(a1, v7, 0LL, 1u, &v61);
    }
  }
  v33 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v38 )
    NtfsCleanupAttributeContext((__int64)v33, v59);
  if ( v35 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0);
}
