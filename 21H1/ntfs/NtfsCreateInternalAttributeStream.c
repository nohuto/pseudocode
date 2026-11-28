/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C01051E4
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0006324 (NtfsFlushStreamThroughCache.c)
 *     NtfsCachedRead @ 0x1C000BF94 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     TxfClearDir @ 0x1C0059140 (TxfClearDir.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     ReadIndexBuffer @ 0x1C00DB820 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0135490 (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0136CC8 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0136E78 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0137CC0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01554A8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     OpenAttributeForRestart @ 0x1C017889C (OpenAttributeForRestart.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0190F04 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A27C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01FA6AC (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C0230150 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C025A0C0 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C025B87C (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B9F8 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0262EF0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0263200 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0266E14 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026F19C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026F538 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C0276760 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C027794C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C0282C14 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C000BE40 (NtfsInitializeCacheMap.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0015F0C (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     Feature_Servicing_2101c_24815744__private_IsEnabled @ 0x1C00329F4 (Feature_Servicing_2101c_24815744__private_IsEnabled.c)
 *     NtfsInitializeCacheMapDeprecated @ 0x1C0032A6C (NtfsInitializeCacheMapDeprecated.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0105BEC (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetFileObject @ 0x1C012A670 (NtfsSetFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C0147688 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C01A268C (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v9; // rdi
  char v10; // r12
  char v11; // r14
  int v12; // r15d
  int v13; // edi
  PFILE_OBJECT v14; // rax
  int v15; // edx
  int v16; // r8d
  __int64 Ccb; // rax
  unsigned int v18; // edi
  __int64 v19; // r9
  PFILE_OBJECT StreamFileObjectLite; // rdi
  _WORD *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // r8
  char v27; // r8
  int v28; // edx
  __int64 v29; // rax
  unsigned __int8 v30; // si
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rax
  char v35; // [rsp+40h] [rbp-A8h]
  char v36; // [rsp+41h] [rbp-A7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  __int64 v39; // [rsp+58h] [rbp-90h]
  HANDLE FileHandle; // [rsp+60h] [rbp-88h] BYREF
  int v41; // [rsp+68h] [rbp-80h]
  int v42; // [rsp+6Ch] [rbp-7Ch]
  _QWORD *v43; // [rsp+70h] [rbp-78h]
  PFILE_OBJECT *v44; // [rsp+78h] [rbp-70h]
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int64 v46; // [rsp+88h] [rbp-60h] BYREF
  __int64 v47; // [rsp+90h] [rbp-58h]
  __int64 v48; // [rsp+98h] [rbp-50h]
  __int128 v49; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-38h]

  v45 = a2;
  v43 = *(_QWORD **)(a2 + 176);
  v39 = 0LL;
  v46 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v44 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v35 = 0;
  v36 = 0;
  v10 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v44 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v11 = a4 & 2;
  if ( !*v9 || v11 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
      v36 = 1;
    }
    if ( !*v9 || v11 )
    {
      if ( v11 )
      {
        v12 = -2147483640;
        v42 = -2147483640;
        v41 = 0;
        v13 = 0;
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
          v13 = 2;
        v41 = v13;
        v14 = IoCreateStreamFileObjectEx(
                0LL,
                *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL),
                &FileHandle);
        FileObject = v14;
        v15 = *(_DWORD *)(a2 + 240);
        v16 = 160;
        if ( v15 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v12 = -2147483638;
          v42 = -2147483638;
        }
        LOBYTE(v16) = v15 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                v16,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v12,
                (__int64)v14,
                0,
                (__int64)&v46);
        v39 = Ccb;
        v18 = v13 | 4;
        if ( (v18 & *(_DWORD *)(Ccb + 8)) != v18 )
          _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v18);
        v19 = *(_QWORD *)(a2 + 168);
        if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v19, 0LL, 0LL);
        StreamFileObjectLite = FileObject;
      }
      else
      {
        StreamFileObjectLite = IoCreateStreamFileObjectLite(
                                 0LL,
                                 *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL));
        FileObject = StreamFileObjectLite;
      }
      *(_DWORD *)(a2 + 184) &= ~0x4000u;
      v21 = (_WORD *)((char *)StreamFileObjectLite + 88);
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *v21 = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, v21) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v22 = *(_QWORD *)(a1 + 104);
        if ( v22 )
        {
          v47 = *(_QWORD *)(v22 + 184);
          v23 = *(_QWORD *)(v47 + 48);
          v48 = v23;
          if ( v23 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v23 + 80) & 0x8020;
        }
      }
      if ( v39 )
        v24 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v24 = 5;
      NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v24, a2, v39);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v10 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( v39 )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        if ( *(int *)(v39 + 4) >= 0 || (v25 = 1, (*(_DWORD *)(v39 + 8) & 2) != 0) )
          v25 = 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v25);
      }
      NtfsIncrementCloseCounts(a2, 1, 0);
      if ( v11 )
      {
        if ( *((_QWORD *)StreamFileObjectLite + 5) )
          NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
        v35 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a2, v26);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        v27 = *(_BYTE *)(a2 + 6) & 0xFE;
        *(_BYTE *)(a2 + 6) = v27;
        if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
          *(_BYTE *)(a2 + 6) = v27 | 1;
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            v49 = *(_OWORD *)(a2 + 24);
            v50 = *(_QWORD *)(a2 + 40);
            v28 = *(_DWORD *)(a2 + 496);
            v29 = v50;
            if ( (v28 & 0x20) != 0 )
              v29 = 0x7FFFFFFFFFFFFFFFLL;
            v50 = v29;
            v30 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            if ( (v28 & 1) != 0 )
            {
              *(_QWORD *)&v49 = v49 - v43[244];
              *((_QWORD *)&v49 + 1) -= v43[244];
            }
            if ( (unsigned int)Feature_Servicing_2101c_24815744__private_IsEnabled() )
            {
              NtfsInitializeCacheMap(a1, (__int64)FileObject, (__int64)&v49, v30, a2);
            }
            else
            {
              LOBYTE(v31) = v30;
              NtfsInitializeCacheMapDeprecated((__int64)FileObject, (__int64)&v49, v31, a2);
            }
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v32 = v43[8];
            if ( a2 != v32 )
            {
              if ( v32 )
                v33 = *(_QWORD *)(v32 + 264);
              else
                v33 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v43[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v33);
            }
          }
        }
        *v44 = FileObject;
      }
    }
    if ( v35 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v36 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
  }
  return FileHandle;
}
