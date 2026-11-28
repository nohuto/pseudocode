/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00B8910
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001D2BC (NtfsPostWriteProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002A13C (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsZeroDaxRange @ 0x1C00401FC (NtfsZeroDaxRange.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsExtendDataStream @ 0x1C00F1BBC (NtfsExtendDataStream.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F2788 (InsertWithBufferSplit.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0106600 (NtfsSetValidDataLengthInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     NtfsSetCorruptLogVdl @ 0x1C013FAD4 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C014921C (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C01E2600 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  _QWORD *v7; // rsi
  char v10; // r14
  char v11; // r12
  __int64 v12; // rcx
  __int64 i; // r9
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned __int16 v30; // ax
  __int64 v31; // r10
  char v33; // [rsp+71h] [rbp-117h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v36; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v38; // [rsp+108h] [rbp-80h] BYREF
  __int128 v39; // [rsp+118h] [rbp-70h]
  __int128 v40; // [rsp+128h] [rbp-60h] BYREF
  __int128 v41; // [rsp+138h] [rbp-50h]

  v7 = a3;
  v33 = 0;
  v10 = 0;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v12 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v12 + 48)
    && a2 != *(_QWORD *)(v12 + 72)
    && a2 != *(_QWORD *)(v12 + 200) )
  {
    return 0;
  }
  if ( !a3 )
    v7 = (_QWORD *)(a2 + 24);
  memset(Bcb, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199106, i, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000309C2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199106LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 199106LL);
  }
  v14 = Bcb[1];
  Bcb[12] = Bcb[1];
  v15 = Bcb[0];
  v36 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_71;
  *(_QWORD *)&v40 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v41 + 1) = v40;
  v16 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v40 + 1) = v16;
  v17 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v41 = v17;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v33 = 1;
    *((_QWORD *)&v41 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v38 = v40;
  v39 = v41;
  v18 = *(_QWORD *)(a2 + 480);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 == a1 || v19 == *(_QWORD *)(a1 + 104) )
      goto LABEL_10;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != *(_QWORD *)(a1 + 56) )
    {
      v31 = *(_QWORD *)(a1 + 104);
      if ( a2 != *(_QWORD *)(v31 + 56) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_10;
        }
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(v31 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_10;
        }
        goto LABEL_21;
      }
    }
LABEL_10:
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v17 = v41;
      v16 = *((_QWORD *)&v40 + 1);
    }
    if ( a4 )
    {
      v20 = v7[2];
      if ( v20 <= v16 )
        goto LABEL_15;
    }
    else
    {
      v20 = v7[2];
      if ( v20 >= v16 )
        goto LABEL_15;
    }
    *((_QWORD *)&v38 + 1) = v20;
    v10 = 1;
LABEL_15:
    if ( v7[1] != v17 )
    {
      *(_QWORD *)&v39 = v7[1];
      v10 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( *v7 != *(_QWORD *)(v15 + 40) )
    {
      *(_QWORD *)&v38 = *v7;
      v10 = 1;
    }
  }
LABEL_21:
  if ( v33 )
  {
    v21 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v41 + 1) )
    {
      *((_QWORD *)&v39 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_24;
    }
  }
  else
  {
    v21 = 24;
  }
  if ( v10 )
  {
LABEL_24:
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(_QWORD *)(v22 + 96);
    if ( Bcb[6] )
      v24 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v24 = *(unsigned int *)(v22 + 8);
    v25 = *(unsigned int *)(v23 + 352);
    FileOffset.QuadPart = v24 << *(_BYTE *)(v23 + 484);
    v26 = *(_QWORD *)(v23 + 48);
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329033, i, *(_QWORD *)(v26 + 168) + 8LL, *(_QWORD *)(v26 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050549LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329033LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 168) + 8, *(_QWORD *)(v26 + 168), 329033LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 264), &FileOffset, v25, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329047LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329047LL);
    }
    v27 = Bcb[0];
    v36 = Bcb[0];
    if ( *((__int64 *)&v38 + 1) > (__int64)v39 )
      *((_QWORD *)&v38 + 1) = v39;
    if ( a5 )
    {
      v28 = *(_QWORD *)(a2 + 168);
      if ( Bcb[6] )
        v29 = *(unsigned int *)(Bcb[4] + 16LL);
      else
        v29 = *(unsigned int *)(v28 + 8);
      *(_QWORD *)(v14 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)&v38,
                               v21,
                               11,
                               (__int64)&v40,
                               v21,
                               v29 << *(_BYTE *)(*(_QWORD *)(v28 + 96) + 484LL),
                               LOWORD(Bcb[0]) - (unsigned __int16)v14,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
      v11 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
    }
    *(_QWORD *)(v27 + 40) = v38;
    *(_QWORD *)(v27 + 48) = v39;
    *(_QWORD *)(v27 + 56) = *((_QWORD *)&v38 + 1);
    if ( v33 )
    {
      v30 = *(_WORD *)(v27 + 10);
      if ( v30 >= 0x48u || !v30 && *(_WORD *)(v27 + 32) >= 0x48u )
        *(_QWORD *)(v27 + 64) = *((_QWORD *)&v39 + 1);
    }
  }
LABEL_71:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v11;
}
