/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C011FB90
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     NtfsCachedRead @ 0x1C001B4E4 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     TxfClearDir @ 0x1C0053D38 (TxfClearDir.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     OpenAttributeForRestart @ 0x1C011A0A4 (OpenAttributeForRestart.c)
 *     NtfsPrefetchFile @ 0x1C011B000 (NtfsPrefetchFile.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C011B644 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011D2F0 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011D4A0 (NtfsInitializeRecordAllocation.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014B6C0 (NtfsQueryAllocatedRanges.c)
 *     NtfsOpenSystemFile @ 0x1C015D770 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017D9EC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01D0538 (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C020A308 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C022F6F0 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0236E2C (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0237134 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C023ADE4 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023DE10 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0243300 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C02436A8 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C024BA88 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F18C (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C0256AF0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C000CD0C (NtfsIncrementCleanupCounts.c)
 *     NtfsInitializeCacheMap @ 0x1C001B3F4 (NtfsInitializeCacheMap.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetFileObject @ 0x1C00D22F0 (NtfsSetFileObject.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0121520 (NtfsUpdateBackingFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C013C514 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C017D8B0 (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v9; // rdi
  char v10; // r15
  char v11; // si
  _DEVICE_OBJECT *v12; // rdx
  __int64 v13; // rcx
  PFILE_OBJECT StreamFileObjectLite; // rdi
  int v15; // r8d
  __int64 v16; // r8
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rax
  bool v20; // r14
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r15d
  int v26; // edi
  PFILE_OBJECT v27; // rax
  int v28; // edx
  int v29; // r8d
  __int64 Ccb; // rax
  unsigned int v31; // edi
  __int64 v32; // r9
  int v33; // r9d
  char v35; // [rsp+40h] [rbp-A8h]
  char v36; // [rsp+41h] [rbp-A7h]
  char v37; // [rsp+42h] [rbp-A6h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  __int64 v40; // [rsp+58h] [rbp-90h]
  HANDLE FileHandle; // [rsp+60h] [rbp-88h] BYREF
  int v42; // [rsp+68h] [rbp-80h]
  int v43; // [rsp+6Ch] [rbp-7Ch]
  _QWORD *v44; // [rsp+70h] [rbp-78h]
  PFILE_OBJECT *v45; // [rsp+78h] [rbp-70h]
  __int64 v46; // [rsp+80h] [rbp-68h]
  __int64 v47; // [rsp+88h] [rbp-60h] BYREF
  __int64 v48; // [rsp+90h] [rbp-58h]
  __int64 v49; // [rsp+98h] [rbp-50h]
  __int128 v50; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-38h]

  v46 = a2;
  v44 = *(_QWORD **)(a2 + 176);
  v40 = 0LL;
  v47 = 0LL;
  v50 = 0uLL;
  v51 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v45 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v35 = 0;
  v36 = 0;
  v10 = a4 & 4;
  v37 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v45 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  if ( *v9 )
  {
    v11 = a4 & 2;
    if ( (a4 & 2) == 0 )
      return FileHandle;
  }
  else
  {
    v11 = a4 & 2;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
    v36 = 1;
  }
  if ( !*v9 || v11 )
  {
    v12 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL);
    if ( v11 )
    {
      v25 = -2147483640;
      v43 = -2147483640;
      v42 = 0;
      v26 = 0;
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        v26 = 2;
      v42 = v26;
      v27 = IoCreateStreamFileObjectEx(0LL, v12, &FileHandle);
      FileObject = v27;
      v28 = *(_DWORD *)(a2 + 240);
      v29 = 160;
      if ( v28 == 160 || !*(_WORD *)(a2 + 248) )
      {
        v25 = -2147483638;
        v43 = -2147483638;
      }
      LOBYTE(v29) = v28 == 160;
      Ccb = NtfsCreateCcb(
              *(_QWORD *)(a2 + 168),
              a2,
              v29,
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
              v25,
              (__int64)v27,
              0,
              (__int64)&v47);
      v40 = Ccb;
      v31 = v26 | 4;
      v13 = v31 & *(_DWORD *)(Ccb + 8);
      if ( (_DWORD)v13 != v31 )
        _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v31);
      v32 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v32 + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v32, 0LL, 0LL);
      StreamFileObjectLite = FileObject;
      v10 = v37;
    }
    else
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(0LL, v12);
      FileObject = StreamFileObjectLite;
    }
    *(_DWORD *)(a2 + 184) &= ~0x4000u;
    if ( a5 )
    {
      *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
      *((_WORD *)StreamFileObjectLite + 44) = *(_WORD *)a5;
      *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
    }
    else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(v13, a2, (char *)StreamFileObjectLite + 88) )
    {
      *(_DWORD *)(a2 + 184) |= 0x4000u;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
    {
      v23 = *(_QWORD *)(a1 + 104);
      if ( v23 )
      {
        v48 = *(_QWORD *)(v23 + 184);
        v24 = *(_QWORD *)(v48 + 48);
        v49 = v24;
        if ( v24 )
          *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v24 + 80) & 0x8020;
      }
    }
    if ( v40 )
      v15 = (*(_DWORD *)(a2 + 240) != 128) + 2;
    else
      v15 = 5;
    NtfsSetFileObject(a1, (__int64)StreamFileObjectLite, v15, a2, v40);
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
    if ( v40 )
    {
      IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
      if ( *(int *)(v40 + 4) >= 0 || (v33 = 1, (*(_DWORD *)(v40 + 8) & 2) != 0) )
        v33 = 0;
      NtfsIncrementCleanupCounts(a2, 0LL, 0, v33);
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
        NtfsUpdateScbFromAttribute(a1, a2, v16);
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      *(_BYTE *)(a2 + 6) &= ~1u;
      if ( (*(_BYTE *)(a2 + 496) & 0x20) == 0 )
        *(_BYTE *)(a2 + 6) |= 1u;
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
      if ( (a4 & 0x10) == 0 )
      {
        if ( !*((_QWORD *)FileObject + 6) )
        {
          v50 = *(_OWORD *)(a2 + 24);
          v51 = *(_QWORD *)(a2 + 40);
          v18 = *(_DWORD *)(a2 + 496);
          v19 = v51;
          if ( (v18 & 0x20) != 0 )
            v19 = 0x7FFFFFFFFFFFFFFFLL;
          v51 = v19;
          v20 = *(_DWORD *)(a2 + 240) != 128
             || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
             || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
             || (a4 & 8) != 0;
          if ( (v18 & 1) != 0 )
          {
            *(_QWORD *)&v50 = v50 - v44[243];
            *((_QWORD *)&v50 + 1) -= v44[243];
          }
          LOBYTE(v17) = v20;
          NtfsInitializeCacheMap((__int64)FileObject, (__int64)&v50, v17, a2);
          NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
          CcSetParallelFlushFile(FileObject, 1u);
        }
        if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
        {
          v21 = v44[8];
          if ( a2 != v21 )
          {
            if ( v21 )
              v22 = *(_QWORD *)(v21 + 264);
            else
              v22 = 0LL;
            CcSetLogHandleForFileEx(FileObject, v44[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v22);
          }
        }
      }
      *v45 = FileObject;
    }
  }
  if ( v35 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  }
  if ( v36 )
    ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
  return FileHandle;
}
