/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00262D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00CAF68 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsReplaceFileEas @ 0x1C00FC6A8 (NtfsReplaceFileEas.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014B7DC (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0176A98 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsMoveAllocationRange @ 0x1C01C6240 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DD994 (NtfsRemoveReparsePoint.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E8F44 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C020A504 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020E480 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C02561B0 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0005DD4 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00DDA2C (NtfsFreeFcbUsnRecord.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00EA2F8 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     LfsQueryLastLsn @ 0x1C00EC480 (LfsQueryLastLsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupPrimaryLink @ 0x1C0137368 (NtfsLookupPrimaryLink.c)
 *     NtfsUsnTrackRanges @ 0x1C0141828 (NtfsUsnTrackRanges.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0149814 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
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
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // edi
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  struct _ERESOURCE *v35; // rcx
  int v36; // ecx
  __int64 v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rdx
  _QWORD *v40; // r8
  __int64 v41; // rax
  __int64 v42; // r8
  _QWORD *v43; // rdx
  _QWORD *v44; // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 *v50; // rax
  __int64 v51; // rcx
  __int64 **v52; // rdx
  __int64 *v53; // rcx
  __int64 v54; // rax
  __int64 **v55; // rdx
  _QWORD *v56; // rax
  int v57; // r10d
  int v58; // edx
  struct _ERESOURCE *v59; // rcx
  __int64 LastLsn; // [rsp+40h] [rbp-A8h]
  PVOID v61[19]; // [rsp+50h] [rbp-98h] BYREF
  bool v62; // [rsp+F0h] [rbp+8h]
  _WORD *PoolWithTag; // [rsp+F0h] [rbp+8h]
  __int64 v64; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v65; // [rsp+100h] [rbp+18h]
  char v66; // [rsp+108h] [rbp+20h]

  v66 = a4;
  v7 = a3;
  v8 = a2;
  v10 = 0LL;
  v11 = 0;
  v12 = a7;
  v62 = a7 != 0LL;
  v13 = 0;
  v64 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v64 = v8;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v61, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 320);
    if ( v14 && (v16 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 16);
      if ( ((v17 & 2) != 0 || (v17 & 0x10) != 0) && !v66 )
      {
LABEL_98:
        if ( v11 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v59 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v59 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v59);
        }
        if ( v61[2] )
        {
          CcUnpinData(v61[2]);
          v61[2] = 0LL;
        }
        if ( v61[5] )
        {
          CcUnpinData(v61[5]);
          v61[5] = 0LL;
        }
        if ( v61[9] )
          CcUnpinData(v61[9]);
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
          NtfsFreeFcbUsnRecord(a1, &v64);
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
      NtfsAcquireResourceShared(v31, v8, 1u);
      v13 = 1;
      NtfsLookupPrimaryLink(a1, v8, (__int64)v61);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      v11 = 1;
      v18 = *(_QWORD *)(v8 + 288);
      v12 = a7;
    }
    if ( v18 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v62 )
    {
      v19 = v8 + 288;
    }
    else
    {
      v32 = (2 * *((unsigned __int8 *)v12 + 64) + 275) & 0xFFFFFFF8;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v32, 0x5546744Eu);
      memset(PoolWithTag, 0, v32);
      *PoolWithTag = 1806;
      PoolWithTag[1] = v32;
      *((_QWORD *)PoolWithTag + 1) = v8;
      *((_DWORD *)PoolWithTag + 52) = (__int16)PoolWithTag[1] - 208;
      PoolWithTag[106] = 2;
      *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)(v8 + 8);
      v33 = a7;
      *((_QWORD *)PoolWithTag + 28) = *a7;
      *((_DWORD *)PoolWithTag + 64) = 0;
      PoolWithTag[132] = 2 * *((unsigned __int8 *)v33 + 64);
      PoolWithTag[133] = 60;
      *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 28;
      *((_DWORD *)PoolWithTag + 50) |= 8u;
      ++*((_DWORD *)PoolWithTag + 1);
      memmove(PoolWithTag + 134, (char *)v33 + 66, 2LL * *((unsigned __int8 *)v33 + 64));
      v19 = v8 + 288;
      v34 = *(_QWORD *)(v8 + 288);
      if ( v34 )
      {
        NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v34 + 48), *((_QWORD *)PoolWithTag + 6));
        *((_DWORD *)PoolWithTag + 62) = *(_DWORD *)(*(_QWORD *)v19 + 248LL);
        *((_DWORD *)PoolWithTag + 63) = *(_DWORD *)(*(_QWORD *)v19 + 252LL);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1984LL));
        v37 = *(_QWORD *)v19;
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) != 0 )
        {
          v38 = (_QWORD *)(v37 + 32);
          if ( *v38 )
          {
            v39 = PoolWithTag + 16;
            v40 = (_QWORD *)v38[1];
            if ( (_QWORD *)*v40 != v38 )
              __fastfail(3u);
            *v39 = v38;
            *((_QWORD *)PoolWithTag + 5) = v40;
            *v40 = v39;
            v38[1] = v39;
            v41 = *(_QWORD *)v19 + 32LL;
            v42 = *(_QWORD *)v41;
            v43 = *(_QWORD **)(*(_QWORD *)v19 + 40LL);
            if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v43 != v41 )
              __fastfail(3u);
            *v43 = v42;
            *(_QWORD *)(v42 + 8) = v43;
            v44 = (_QWORD *)(*(_QWORD *)v19 + 16LL);
            if ( *v44 )
            {
              v45 = PoolWithTag + 8;
              v46 = *(_QWORD **)(*(_QWORD *)v19 + 24LL);
              if ( (_QWORD *)*v46 != v44 )
                __fastfail(3u);
              *v45 = v44;
              *((_QWORD *)PoolWithTag + 3) = v46;
              *v46 = v45;
              v44[1] = v45;
              v47 = *(_QWORD *)v19 + 16LL;
              v48 = *(_QWORD *)v47;
              v49 = *(_QWORD **)(*(_QWORD *)v19 + 24LL);
              if ( *(_QWORD *)(*(_QWORD *)v47 + 8LL) != v47 || *v49 != v47 )
                __fastfail(3u);
              *v49 = v48;
              *(_QWORD *)(v48 + 8) = v49;
            }
          }
        }
        else
        {
          v50 = (__int64 *)(v37 + 32);
          v51 = *v50;
          if ( *v50 )
          {
            v52 = (__int64 **)v50[1];
            if ( *(__int64 **)(v51 + 8) != v50 || *v52 != v50 )
              __fastfail(3u);
            *v52 = (__int64 *)v51;
            *(_QWORD *)(v51 + 8) = v52;
            v53 = (__int64 *)(*(_QWORD *)v19 + 16LL);
            v54 = *v53;
            if ( *v53 )
            {
              v55 = *(__int64 ***)(*(_QWORD *)v19 + 24LL);
              if ( *(__int64 **)(v54 + 8) != v53 || *v55 != v53 )
                __fastfail(3u);
              *v55 = (__int64 *)v54;
              *(_QWORD *)(v54 + 8) = v55;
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
            v35 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v35 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v35);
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
            v56 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x5546744Eu);
            *i = v56;
            i = v56;
            memset(v56, 0, 0x28uLL);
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
              v36 = ~(v7 ^ 0x3000);
              *((_DWORD *)i + 6) &= v36;
              *(_DWORD *)(*(_QWORD *)v19 + 248LL) &= v36;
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
                    v57 = *((_DWORD *)i + 7);
                    if ( (v25 & ~(v57 | *(_DWORD *)(a1 + 264))) != 0 )
                      *((_DWORD *)i + 7) = v25 & ~(v57 | *(_DWORD *)(a1 + 264)) | v57;
                  }
                }
              }
              *((_DWORD *)i + 6) = v7 & ~(v23 | v24) | v24;
              *((_DWORD *)i + 8) |= 1u;
            }
            else
            {
              v30 = *(_DWORD *)(v22 + 252);
              if ( v30
                && v23
                && v7 != 0x80000000
                && (v58 = *((_DWORD *)i + 7), (v30 & ~(v58 | *(_DWORD *)(a1 + 264))) != 0) )
              {
                *((_DWORD *)i + 7) = v30 & ~(v58 | *(_DWORD *)(a1 + 264)) | v58;
                *((_DWORD *)i + 8) |= 1u;
              }
              else
              {
                LOBYTE(v7) = 0;
                v65 = 0;
              }
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
            v11 = 0;
            v26 = *(_BYTE *)(a1 + 24);
            if ( v26 )
            {
              if ( v26 != 6 && (v7 & 0x33) != 0 )
              {
                NtfsPurgeFileRecordCache(a1);
                NtfsCleanupAttributeContext(v27, v61);
                NtfsAcquireResourceExclusive(v28, v8, 1u);
                v13 = 1;
                NtfsWriteUsnJournalChanges(a1);
                NtfsCheckpointCurrentTransaction(a1);
                v29 = *(_QWORD *)(v8 + 320);
                if ( !v29 || !*(_QWORD *)(v29 + 24) )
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
          v65 = v7;
        }
        goto LABEL_35;
      }
      *(_QWORD *)v19 = PoolWithTag;
    }
    *(_DWORD *)(v8 + 4) |= 0x4000u;
    goto LABEL_21;
  }
}
