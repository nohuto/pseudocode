/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00269D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102378 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01034C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0108904 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0113654 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0142C70 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0143668 (NtfsSetBasicInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0178118 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
 *     NtfsMoveAllocationRange @ 0x1C01C5380 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01CB368 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E80C4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C0209D98 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020DD10 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022E2CC (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C0255B70 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C00030BC (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsLookupPrimaryLink @ 0x1C00C1A98 (NtfsLookupPrimaryLink.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUsnTrackRanges @ 0x1C00C38C8 (NtfsUsnTrackRanges.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00C5028 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     LfsQueryLastLsn @ 0x1C00C71B0 (LfsQueryLastLsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C010A5F8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C014A784 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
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
  unsigned int v7; // r15d
  __int64 v8; // rsi
  __int64 v10; // rbx
  char v11; // r14
  _QWORD *v12; // rdi
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  _QWORD *i; // r14
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r9d
  int v24; // edx
  int v25; // r8d
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // edi
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  struct _ERESOURCE *v36; // rcx
  int v37; // ecx
  __int64 v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  _QWORD *v41; // r8
  __int64 v42; // rax
  __int64 v43; // r8
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rdx
  _QWORD *v50; // rcx
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 **v53; // rdx
  __int64 *v54; // rcx
  __int64 v55; // rax
  __int64 **v56; // rdx
  _QWORD *v57; // rax
  int v58; // r10d
  int v59; // edx
  struct _ERESOURCE *v60; // rcx
  __int64 LastLsn; // [rsp+40h] [rbp-A8h]
  PVOID v62[19]; // [rsp+50h] [rbp-98h] BYREF
  bool v63; // [rsp+F0h] [rbp+8h]
  _WORD *PoolWithTag; // [rsp+F0h] [rbp+8h]
  __int64 v65; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v66; // [rsp+100h] [rbp+18h]
  char v67; // [rsp+108h] [rbp+20h]

  v67 = a4;
  v7 = a3;
  v8 = a2;
  v10 = 0LL;
  v11 = 0;
  v12 = a7;
  v63 = a7 != 0LL;
  v13 = 0;
  v65 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v65 = v8;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v62, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 320);
    if ( v14 && (v16 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 16);
      if ( ((v17 & 2) != 0 || (v17 & 0x10) != 0) && !v67 )
      {
LABEL_98:
        if ( v11 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v60 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v60 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v60);
        }
        if ( v62[2] )
        {
          CcUnpinData(v62[2]);
          v62[2] = 0LL;
        }
        if ( v62[5] )
        {
          CcUnpinData(v62[5]);
          v62[5] = 0LL;
        }
        if ( v62[9] )
          CcUnpinData(v62[9]);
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
          NtfsFreeFcbUsnRecord(a1, &v65);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
        v11 = 0;
        goto LABEL_98;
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
      NtfsAcquireResourceShared(v32, v8, 1u);
      v13 = 1;
      NtfsLookupPrimaryLink(a1, v8, v62, &a7);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      v11 = 1;
      v18 = *(_QWORD *)(v8 + 288);
      v12 = a7;
    }
    if ( v18 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v63 )
    {
      v19 = v8 + 288;
    }
    else
    {
      v33 = (2 * *((unsigned __int8 *)v12 + 64) + 275) & 0xFFFFFFF8;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v33, 0x5546744Eu);
      memset(PoolWithTag, 0, v33);
      *PoolWithTag = 1806;
      PoolWithTag[1] = v33;
      *((_QWORD *)PoolWithTag + 1) = v8;
      *((_DWORD *)PoolWithTag + 52) = (__int16)PoolWithTag[1] - 208;
      PoolWithTag[106] = 2;
      *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)(v8 + 8);
      v34 = a7;
      *((_QWORD *)PoolWithTag + 28) = *a7;
      *((_DWORD *)PoolWithTag + 64) = 0;
      PoolWithTag[132] = 2 * *((unsigned __int8 *)v34 + 64);
      PoolWithTag[133] = 60;
      *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 28;
      *((_DWORD *)PoolWithTag + 50) |= 8u;
      ++*((_DWORD *)PoolWithTag + 1);
      memmove(PoolWithTag + 134, (char *)v34 + 66, 2LL * *((unsigned __int8 *)v34 + 64));
      v19 = v8 + 288;
      v35 = *(_QWORD *)(v8 + 288);
      if ( v35 )
      {
        NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v35 + 48), *((_QWORD *)PoolWithTag + 6));
        *((_DWORD *)PoolWithTag + 62) = *(_DWORD *)(*(_QWORD *)v19 + 248LL);
        *((_DWORD *)PoolWithTag + 63) = *(_DWORD *)(*(_QWORD *)v19 + 252LL);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1984LL));
        v38 = *(_QWORD *)v19;
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) != 0 )
        {
          v39 = (_QWORD *)(v38 + 32);
          if ( *v39 )
          {
            v40 = PoolWithTag + 16;
            v41 = (_QWORD *)v39[1];
            if ( (_QWORD *)*v41 != v39 )
              __fastfail(3u);
            *v40 = v39;
            *((_QWORD *)PoolWithTag + 5) = v41;
            *v41 = v40;
            v39[1] = v40;
            v42 = *(_QWORD *)v19 + 32LL;
            v43 = *(_QWORD *)v42;
            v44 = *(_QWORD **)(*(_QWORD *)v19 + 40LL);
            if ( *(_QWORD *)(*(_QWORD *)v42 + 8LL) != v42 || *v44 != v42 )
              __fastfail(3u);
            *v44 = v43;
            *(_QWORD *)(v43 + 8) = v44;
            v45 = (_QWORD *)(*(_QWORD *)v19 + 16LL);
            if ( *v45 )
            {
              v46 = PoolWithTag + 8;
              v47 = *(_QWORD **)(*(_QWORD *)v19 + 24LL);
              if ( (_QWORD *)*v47 != v45 )
                __fastfail(3u);
              *v46 = v45;
              *((_QWORD *)PoolWithTag + 3) = v47;
              *v47 = v46;
              v45[1] = v46;
              v48 = *(_QWORD *)v19 + 16LL;
              v49 = *(_QWORD *)v48;
              v50 = *(_QWORD **)(*(_QWORD *)v19 + 24LL);
              if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48 || *v50 != v48 )
                __fastfail(3u);
              *v50 = v49;
              *(_QWORD *)(v49 + 8) = v50;
            }
          }
        }
        else
        {
          v51 = (__int64 *)(v38 + 32);
          v52 = *v51;
          if ( *v51 )
          {
            v53 = (__int64 **)v51[1];
            if ( *(__int64 **)(v52 + 8) != v51 || *v53 != v51 )
              __fastfail(3u);
            *v53 = (__int64 *)v52;
            *(_QWORD *)(v52 + 8) = v53;
            v54 = (__int64 *)(*(_QWORD *)v19 + 16LL);
            v55 = *v54;
            if ( *v54 )
            {
              v56 = *(__int64 ***)(*(_QWORD *)v19 + 24LL);
              if ( *(__int64 **)(v55 + 8) != v54 || *v56 != v54 )
                __fastfail(3u);
              *v56 = (__int64 *)v55;
              *(_QWORD *)(v55 + 8) = v56;
            }
          }
        }
        NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v8 + 288));
        *(_QWORD *)v19 = PoolWithTag;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1984LL));
        *(_DWORD *)(v8 + 4) |= 0x4000u;
LABEL_21:
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v36 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v36 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v36);
          v13 = 0;
        }
        if ( !*(_QWORD *)v19 )
          goto LABEL_98;
        for ( i = (_QWORD *)(a1 + 224); ; i = (_QWORD *)*i )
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
            v57 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
            *i = v57;
            i = v57;
            memset(v57, 0, 0x28uLL);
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
              v37 = ~(v7 ^ 0x3000);
              *((_DWORD *)i + 6) &= v37;
              *(_DWORD *)(*(_QWORD *)v19 + 248LL) &= v37;
            }
            v22 = *(_QWORD *)v19;
            v23 = *(_DWORD *)(*(_QWORD *)v19 + 248LL);
            v24 = *((_DWORD *)i + 6);
            if ( (v7 & ~(v23 | v24)) != 0 )
            {
              v25 = *(_DWORD *)(v22 + 252);
              if ( v25 )
              {
                if ( v23 )
                {
                  if ( v7 != 0x80000000 )
                  {
                    v58 = *((_DWORD *)i + 7);
                    if ( (v25 & ~(v58 | *(_DWORD *)(a1 + 264))) != 0 )
                      *((_DWORD *)i + 7) = v25 & ~(v58 | *(_DWORD *)(a1 + 264)) | v58;
                  }
                }
              }
              *((_DWORD *)i + 6) = v7 & ~(v23 | v24) | v24;
              *((_DWORD *)i + 8) |= 1u;
            }
            else
            {
              v31 = *(_DWORD *)(v22 + 252);
              if ( v31
                && v23
                && v7 != 0x80000000
                && (v59 = *((_DWORD *)i + 7), (v31 & ~(v59 | *(_DWORD *)(a1 + 264))) != 0) )
              {
                *((_DWORD *)i + 7) = v31 & ~(v59 | *(_DWORD *)(a1 + 264)) | v59;
                *((_DWORD *)i + 8) |= 1u;
              }
              else
              {
                LOBYTE(v7) = 0;
                v66 = 0;
              }
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
            v11 = 0;
            v26 = *(_BYTE *)(a1 + 28);
            if ( v26 )
            {
              if ( v26 != 6 && (v7 & 0x33) != 0 )
              {
                NtfsPurgeFileRecordCache(a1);
                NtfsCleanupAttributeContext(v27, v62);
                NtfsAcquireResourceExclusive(v28, v8, 1u);
                v13 = 1;
                NtfsWriteUsnJournalChanges(a1);
                NtfsCheckpointCurrentTransaction(a1, v29);
                v30 = *(_QWORD *)(v8 + 320);
                if ( !v30 || !*(_QWORD *)(v30 + 24) )
                {
                  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 232LL));
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                  *(_QWORD *)(v8 + 216) = LastLsn;
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                }
              }
            }
            goto LABEL_98;
          }
          NtfsUsnTrackRanges(v8, v10, v7, a5, a6);
        }
        if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 248) )
        {
          v7 *= 16;
          v66 = v7;
        }
        goto LABEL_35;
      }
      *(_QWORD *)v19 = PoolWithTag;
    }
    *(_DWORD *)(v8 + 4) |= 0x4000u;
    goto LABEL_21;
  }
}
