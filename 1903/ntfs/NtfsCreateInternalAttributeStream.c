/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00B39F8
 * Callers:
 *     NtfsCachedRead @ 0x1C0001E90 (NtfsCachedRead.c)
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001B924 (NtfsFlushStreamThroughCache.c)
 *     TxfClearDir @ 0x1C00542F8 (TxfClearDir.c)
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00B36E4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00B41EC (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00B5AE0 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BEFA8 (NtfsAllocateRecord.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00E2080 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     ReadIndexBuffer @ 0x1C01034F0 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     OpenAttributeForRestart @ 0x1C0123984 (OpenAttributeForRestart.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014AACC (NtfsQueryAllocatedRanges.c)
 *     NtfsOpenSystemFile @ 0x1C015C2C0 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CE184 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01D13F8 (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C020AA74 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C022E74C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C022FE60 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C023759C (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02378A4 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C023B544 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0243938 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0243CE0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C024AEC4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C024C0C0 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C0257130 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C0002124 (NtfsInitializeCacheMap.c)
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0014E9C (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C00B3534 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00B40E0 (NtfsUpdateBackingFileObject.c)
 *     NtfsSetFileObject @ 0x1C00F72C0 (NtfsSetFileObject.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateCcb @ 0x1C017C290 (NtfsCreateCcb.c)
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
  int v32; // r9d
  char v34; // [rsp+40h] [rbp-A8h]
  char v35; // [rsp+41h] [rbp-A7h]
  char v36; // [rsp+42h] [rbp-A6h]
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
  v49 = 0uLL;
  v50 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v44 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v34 = 0;
  v35 = 0;
  v10 = a4 & 4;
  v36 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v44 = (PFILE_OBJECT *)a6;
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
    v35 = 1;
  }
  if ( !*v9 || v11 )
  {
    v12 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL);
    if ( v11 )
    {
      v25 = -2147483640;
      v42 = -2147483640;
      v41 = 0;
      v26 = 0;
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        v26 = 2;
      v41 = v26;
      v27 = IoCreateStreamFileObjectEx(0LL, v12, &FileHandle);
      FileObject = v27;
      v28 = *(_DWORD *)(a2 + 240);
      v29 = 160;
      if ( v28 == 160 || !*(_WORD *)(a2 + 248) )
      {
        v25 = -2147483638;
        v42 = -2147483638;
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
              (__int64)&v46);
      v39 = Ccb;
      v31 = v26 | 4;
      v13 = v31 & *(_DWORD *)(Ccb + 8);
      if ( (_DWORD)v13 != v31 )
        _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v31);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      StreamFileObjectLite = FileObject;
      v10 = v36;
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
    else if ( NtfsBuildInternalAttributeStreamName(v13, a2, (__int64)StreamFileObjectLite + 88) )
    {
      *(_DWORD *)(a2 + 184) |= 0x4000u;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
    {
      v23 = *(_QWORD *)(a1 + 104);
      if ( v23 )
      {
        v47 = *(_QWORD *)(v23 + 184);
        v24 = *(_QWORD *)(v47 + 48);
        v48 = v24;
        if ( v24 )
          *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v24 + 80) & 0x8020;
      }
    }
    if ( v39 )
      v15 = (*(_DWORD *)(a2 + 240) != 128) + 2;
    else
      v15 = 5;
    NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v15, a2, v39);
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
      if ( *(int *)(v39 + 4) >= 0 || (v32 = 1, (*(_DWORD *)(v39 + 8) & 2) != 0) )
        v32 = 0;
      NtfsIncrementCleanupCounts(a2, 0LL, 0, v32);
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
      v34 = 1;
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
          v49 = *(_OWORD *)(a2 + 24);
          v50 = *(_QWORD *)(a2 + 40);
          v18 = *(_DWORD *)(a2 + 496);
          v19 = v50;
          if ( (v18 & 0x20) != 0 )
            v19 = 0x7FFFFFFFFFFFFFFFLL;
          v50 = v19;
          v20 = *(_DWORD *)(a2 + 240) != 128
             || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
             || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
             || (a4 & 8) != 0;
          if ( (v18 & 1) != 0 )
          {
            *(_QWORD *)&v49 = v49 - v43[243];
            *((_QWORD *)&v49 + 1) -= v43[243];
          }
          LOBYTE(v17) = v20;
          NtfsInitializeCacheMap((__int64)FileObject, (__int64)&v49, v17, a2);
          NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
          CcSetParallelFlushFile(FileObject, 1u);
        }
        if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
        {
          v21 = v43[8];
          if ( a2 != v21 )
          {
            if ( v21 )
              v22 = *(_QWORD *)(v21 + 264);
            else
              v22 = 0LL;
            CcSetLogHandleForFileEx(FileObject, v43[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v22);
          }
        }
      }
      *v44 = FileObject;
    }
  }
  if ( v34 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  }
  if ( v35 )
    ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
  return FileHandle;
}
