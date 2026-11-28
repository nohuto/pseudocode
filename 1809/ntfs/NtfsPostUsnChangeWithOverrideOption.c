/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00EAEEC (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0106600 (NtfsSetValidDataLengthInfo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C017118C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C024A75C (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001C048 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C011DED8 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x1C0125D94 (NtfsUsnTrackRanges.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C012EA10 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v10; // r12
  char v11; // si
  _QWORD *v12; // rbx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD *i; // rsi
  __int64 v21; // rax
  int v22; // r8d
  int v23; // edx
  int v24; // r9d
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 LastLsn; // rbx
  __int64 v30; // rcx
  unsigned int v31; // ebx
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  struct _ERESOURCE *v34; // rcx
  int v35; // ecx
  __int64 *v36; // rdx
  __int64 **v37; // rax
  __int64 **v38; // r8
  __int64 v39; // rax
  __int64 v40; // r8
  _QWORD *v41; // rdx
  _QWORD *v42; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 *v48; // rax
  __int64 **v49; // rcx
  __int64 *v50; // rcx
  __int64 *v51; // rax
  __int64 **v52; // rdx
  _QWORD *v53; // rax
  int v54; // r10d
  int v55; // ecx
  struct _ERESOURCE *v56; // rcx
  PVOID v57[19]; // [rsp+40h] [rbp-98h] BYREF
  bool v58; // [rsp+E0h] [rbp+8h]
  _WORD *PoolWithTag; // [rsp+E0h] [rbp+8h]
  __int64 v60; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v61; // [rsp+F0h] [rbp+18h]
  char v62; // [rsp+F8h] [rbp+20h]

  v62 = a4;
  v7 = a3;
  v8 = a2;
  v10 = 0LL;
  v11 = 0;
  v12 = a7;
  v58 = a7 != 0LL;
  v13 = 0;
  v60 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v60 = v8;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v57, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 320);
    if ( v14 && (v16 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 16);
      if ( ((v17 & 2) != 0 || (v17 & 0x10) != 0) && !v62 )
      {
LABEL_93:
        if ( v11 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v56 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v56 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v56);
        }
        if ( v57[2] )
        {
          CcUnpinData(v57[2]);
          v57[2] = 0LL;
        }
        if ( v57[5] )
        {
          CcUnpinData(v57[5]);
          v57[5] = 0LL;
        }
        if ( v57[9] )
          CcUnpinData(v57[9]);
        return;
      }
    }
    else
    {
      v15 = v7;
      if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 248) )
        v15 = 16 * v7;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v8, v15);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 288) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v60);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
        v11 = 0;
        goto LABEL_93;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v11 = 1;
    v18 = *(_QWORD *)(v8 + 288);
    if ( v18 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 )
    {
      if ( !v12 )
      {
        v19 = v8 + 288;
        goto LABEL_21;
      }
    }
    else if ( !v12 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      NtfsAcquireResourceShared(v30, v8, 1u);
      v13 = 1;
      NtfsLookupPrimaryLink(a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      v11 = 1;
      v18 = *(_QWORD *)(v8 + 288);
      v12 = a7;
    }
    if ( v18 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v58 )
    {
      v19 = v8 + 288;
      goto LABEL_52;
    }
    v31 = (2 * *((unsigned __int8 *)v12 + 64) + 275) & 0xFFFFFFF8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v31, 0x5546744Eu);
    memset(PoolWithTag, 0, v31);
    *PoolWithTag = 1806;
    PoolWithTag[1] = v31;
    *((_QWORD *)PoolWithTag + 1) = v8;
    *((_DWORD *)PoolWithTag + 52) = (__int16)PoolWithTag[1] - 208;
    PoolWithTag[106] = 2;
    *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)(v8 + 8);
    v32 = a7;
    *((_QWORD *)PoolWithTag + 28) = *a7;
    *((_DWORD *)PoolWithTag + 64) = 0;
    PoolWithTag[132] = 2 * *((unsigned __int8 *)v32 + 64);
    PoolWithTag[133] = 60;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 28;
    *((_DWORD *)PoolWithTag + 50) |= 8u;
    ++*((_DWORD *)PoolWithTag + 1);
    memmove(PoolWithTag + 134, (char *)v32 + 66, 2LL * *((unsigned __int8 *)v32 + 64));
    v19 = v8 + 288;
    v33 = *(_QWORD *)(v8 + 288);
    if ( !v33 )
    {
      *(_QWORD *)v19 = PoolWithTag;
LABEL_52:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      goto LABEL_21;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v33 + 48), *((_QWORD *)PoolWithTag + 6));
    *((_DWORD *)PoolWithTag + 62) = *(_DWORD *)(*(_QWORD *)v19 + 248LL);
    *((_DWORD *)PoolWithTag + 63) = *(_DWORD *)(*(_QWORD *)v19 + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1976LL));
    v36 = (__int64 *)(*(_QWORD *)v19 + 32LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) != 0 )
    {
      if ( !*v36 )
      {
LABEL_61:
        NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v8 + 288));
        *(_QWORD *)v19 = PoolWithTag;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1976LL));
        *(_DWORD *)(v8 + 4) |= 0x4000u;
LABEL_21:
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v34 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v34 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v34);
          v13 = 0;
        }
        if ( !*(_QWORD *)v19 )
          goto LABEL_93;
        for ( i = (_QWORD *)(a1 + 192); ; i = (_QWORD *)*i )
        {
          v21 = i[1];
          if ( v21 == v8 )
            break;
          if ( !v21 )
          {
            memset(i + 1, 0, 0x20uLL);
            v19 = v8 + 288;
LABEL_27:
            i[1] = v8;
            break;
          }
          if ( !*i )
          {
            v53 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
            *i = v53;
            i = v53;
            memset(v53, 0, 0x28uLL);
            goto LABEL_27;
          }
        }
        if ( !i[2] )
        {
          if ( (v7 & 7) == 0 )
          {
LABEL_35:
            if ( (v7 & 0x3000) != 0 )
            {
              v35 = ~(v7 ^ 0x3000);
              *((_DWORD *)i + 6) &= v35;
              *(_DWORD *)(*(_QWORD *)v19 + 248LL) &= v35;
            }
            v22 = *(_DWORD *)(*(_QWORD *)v19 + 248LL);
            v23 = *((_DWORD *)i + 6);
            v24 = *(_DWORD *)(*(_QWORD *)v19 + 252LL);
            if ( (v7 & ~(v22 | v23)) != 0 )
            {
              if ( v24 )
              {
                if ( v22 )
                {
                  if ( v7 != 0x80000000 )
                  {
                    v54 = *((_DWORD *)i + 7);
                    if ( (v24 & ~(v54 | *(_DWORD *)(a1 + 232))) != 0 )
                      *((_DWORD *)i + 7) = v24 & ~(v54 | *(_DWORD *)(a1 + 232)) | v54;
                  }
                }
              }
              *((_DWORD *)i + 6) = v7 & ~(v22 | v23) | v23;
              *((_DWORD *)i + 8) |= 1u;
            }
            else if ( v24
                   && v22
                   && v7 != 0x80000000
                   && (v55 = *((_DWORD *)i + 7), (v24 & ~(v55 | *(_DWORD *)(a1 + 232))) != 0) )
            {
              *((_DWORD *)i + 7) = v24 & ~(v55 | *(_DWORD *)(a1 + 232)) | v55;
              *((_DWORD *)i + 8) |= 1u;
            }
            else
            {
              LOBYTE(v7) = 0;
              v61 = 0;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
            v11 = 0;
            v25 = *(_BYTE *)(a1 + 24);
            if ( v25 )
            {
              if ( v25 != 6 && (v7 & 0x33) != 0 )
              {
                NtfsPurgeFileRecordCache(a1);
                NtfsCleanupAttributeContext(v26, v57);
                NtfsAcquireResourceExclusive(v27, v8, 1u);
                v13 = 1;
                NtfsWriteUsnJournalChanges(a1);
                NtfsCheckpointCurrentTransaction(a1);
                v28 = *(_QWORD *)(v8 + 320);
                if ( !v28 || !*(_QWORD *)(v28 + 24) )
                {
                  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 224LL));
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                  *(_QWORD *)(v8 + 224) = LastLsn;
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                }
              }
            }
            goto LABEL_93;
          }
          NtfsUsnTrackRanges(v8, v10, v7, a5, a6);
        }
        if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 248) )
        {
          v7 *= 16;
          v61 = v7;
        }
        goto LABEL_35;
      }
      v37 = (__int64 **)(PoolWithTag + 16);
      v38 = *(__int64 ***)(*(_QWORD *)v19 + 40LL);
      if ( *v38 == v36 )
      {
        *v37 = v36;
        *((_QWORD *)PoolWithTag + 5) = v38;
        *v38 = (__int64 *)v37;
        v36[1] = (__int64)v37;
        v39 = *(_QWORD *)v19 + 32LL;
        v40 = *(_QWORD *)v39;
        v41 = *(_QWORD **)(*(_QWORD *)v19 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) == v39 && *v41 == v39 )
        {
          *v41 = v40;
          *(_QWORD *)(v40 + 8) = v41;
          v42 = (_QWORD *)(*(_QWORD *)v19 + 16LL);
          if ( !*v42 )
            goto LABEL_61;
          v43 = PoolWithTag + 8;
          v44 = *(_QWORD **)(*(_QWORD *)v19 + 24LL);
          if ( (_QWORD *)*v44 == v42 )
          {
            *v43 = v42;
            *((_QWORD *)PoolWithTag + 3) = v44;
            *v44 = v43;
            v42[1] = v43;
            v45 = *(_QWORD *)v19 + 16LL;
            v46 = *(_QWORD *)v45;
            v47 = *(_QWORD **)(*(_QWORD *)v19 + 24LL);
            if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) == v45 && *v47 == v45 )
            {
              *v47 = v46;
              *(_QWORD *)(v46 + 8) = v47;
              goto LABEL_61;
            }
          }
        }
      }
    }
    else
    {
      v48 = (__int64 *)*v36;
      if ( !*v36 )
        goto LABEL_61;
      v49 = *(__int64 ***)(*(_QWORD *)v19 + 40LL);
      if ( (__int64 *)v48[1] == v36 && *v49 == v36 )
      {
        *v49 = v48;
        v48[1] = (__int64)v49;
        v50 = (__int64 *)(*(_QWORD *)v19 + 16LL);
        v51 = (__int64 *)*v50;
        if ( !*v50 )
          goto LABEL_61;
        v52 = *(__int64 ***)(*(_QWORD *)v19 + 24LL);
        if ( (__int64 *)v51[1] == v50 && *v52 == v50 )
        {
          *v52 = v51;
          v51[1] = (__int64)v52;
          goto LABEL_61;
        }
      }
    }
    __fastfail(3u);
  }
}
