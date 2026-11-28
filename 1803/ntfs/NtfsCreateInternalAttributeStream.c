/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00E5600
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsCachedRead @ 0x1C0015A14 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00E5030 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00E9E7C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsOpenSystemFile @ 0x1C013E918 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01A32CC (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C01D6A2C (NtfsCleanDirectory.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01FC9A4 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02033DC (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02036D8 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0206F94 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C020EAAC (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C020EE00 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0216CE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C02221B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C0013B04 (NtfsInitializeCacheMap.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0018AF4 (NtfsIncrementCleanupCounts.c)
 *     TxfGetWriteLockTransaction @ 0x1C0026FE8 (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C00E5154 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F0B80 (NtfsUpdateBackingFileObject.c)
 *     NtfsSetFileObject @ 0x1C00F8B10 (NtfsSetFileObject.c)
 *     NtfsCreateCcb @ 0x1C015C3C8 (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rsi
  __int64 v9; // r15
  _QWORD *v10; // rdi
  char v11; // r12
  char v12; // r14
  __int64 v13; // rcx
  PFILE_OBJECT StreamFileObjectLite; // rdi
  _WORD *v15; // r8
  int v16; // eax
  int v17; // r8d
  char v18; // dl
  __int64 v19; // r8
  int v20; // r9d
  __int64 v21; // r8
  int v22; // edx
  NTSTATUS v23; // r12d
  __int64 v24; // r13
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v27; // r14
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // r15d
  PFILE_OBJECT v33; // rdx
  int v34; // r8d
  int v35; // ecx
  int v36; // eax
  __int64 v37; // r9
  BOOL v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // eax
  char v46; // [rsp+40h] [rbp-C8h]
  char v47; // [rsp+41h] [rbp-C7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-C0h]
  __int64 Ccb; // [rsp+68h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+70h] [rbp-98h] BYREF
  int v53; // [rsp+78h] [rbp-90h]
  _QWORD *v54; // [rsp+80h] [rbp-88h]
  PFILE_OBJECT *v55; // [rsp+88h] [rbp-80h]
  __int64 v56; // [rsp+90h] [rbp-78h]
  __int64 v57; // [rsp+98h] [rbp-70h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-68h]
  __int64 v59; // [rsp+A8h] [rbp-60h]
  __int64 v60; // [rsp+B0h] [rbp-58h]
  __int128 v61; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-40h]

  v56 = a2;
  v54 = *(_QWORD **)(a2 + 176);
  v8 = 0LL;
  v9 = 0LL;
  Ccb = 0LL;
  v57 = 0LL;
  v10 = (_QWORD *)(a2 + 264);
  v55 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v46 = 0;
  v47 = 0;
  v11 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v55 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v12 = a4 & 2;
  if ( !*v10 || v12 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v47 = 1;
    }
    if ( *v10 && !v12 )
      goto LABEL_89;
    if ( v12 )
    {
      v32 = 0;
      v53 = 0;
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        v32 = 2;
        v53 = 2;
      }
      v33 = IoCreateStreamFileObjectEx(
              0LL,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL),
              &FileHandle);
      FileObject = v33;
      v35 = *(_DWORD *)(a2 + 240);
      if ( v35 == 160 || !*(_WORD *)(a2 + 248) )
        v36 = -2147483638;
      else
        v36 = -2147483640;
      LOBYTE(v34) = v35 == 160;
      Ccb = NtfsCreateCcb(
              *(_QWORD *)(a2 + 168),
              a2,
              v34,
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
              v36,
              (__int64)v33,
              0,
              (__int64)&v57);
      _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v32 | 4);
      v37 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v37 + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v37, 0LL, 0LL);
      v9 = Ccb;
      StreamFileObjectLite = FileObject;
    }
    else
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL));
      FileObject = StreamFileObjectLite;
    }
    *(_DWORD *)(a2 + 184) &= ~0x4000u;
    v15 = (_WORD *)((char *)StreamFileObjectLite + 88);
    if ( a5 )
    {
      *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
      *v15 = *(_WORD *)a5;
      *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
    }
    else if ( NtfsBuildInternalAttributeStreamName(v13, a2, (__int64)v15) )
    {
      *(_DWORD *)(a2 + 184) |= 0x4000u;
    }
    v16 = a1;
    if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
    {
      v30 = *(_QWORD *)(a1 + 72);
      if ( v30 )
      {
        v59 = *(_QWORD *)(v30 + 184);
        v31 = *(_QWORD *)(v59 + 48);
        v60 = v31;
        if ( v31 )
          *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v31 + 80) & 0x8020;
        v16 = a1;
      }
    }
    if ( v9 )
    {
      if ( *(_DWORD *)(a2 + 240) == 128 )
        v17 = 2;
      else
        v17 = 3;
    }
    else
    {
      v17 = 5;
    }
    NtfsSetFileObject(v16, (_DWORD)StreamFileObjectLite, v17, a2, v9);
    *((_BYTE *)StreamFileObjectLite + 74) = 1;
    if ( v11 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 128LL), 1u);
      *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 128LL));
      v9 = Ccb;
      StreamFileObjectLite = FileObject;
    }
    *((_BYTE *)StreamFileObjectLite + 75) = 1;
    *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
    *((_BYTE *)StreamFileObjectLite + 79) = 1;
    if ( v9 )
    {
      IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
      v38 = *(int *)(v9 + 4) < 0 && (*(_DWORD *)(v9 + 8) & 2) == 0;
      NtfsIncrementCleanupCounts(a2, 0LL, 0, v38);
    }
    NtfsIncrementCloseCounts(a2, 1, 0);
    if ( v12 )
    {
      if ( *((_QWORD *)StreamFileObjectLite + 5) != v19 )
        NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      goto LABEL_89;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    v46 = v18;
    if ( a3 != (_BYTE)v19 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v19, v20);
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    *(_BYTE *)(a2 + 6) &= ~1u;
    if ( (*(_BYTE *)(a2 + 496) & 0x20) == 0 )
      *(_BYTE *)(a2 + 6) |= 1u;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( (a4 & 0x10) != 0 )
    {
LABEL_44:
      *v55 = FileObject;
LABEL_89:
      if ( v46 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
      }
      if ( v47 )
        ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      return FileHandle;
    }
    if ( *((_QWORD *)FileObject + 6) )
    {
LABEL_39:
      if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
      {
        v29 = v54[8];
        if ( a2 != v29 )
        {
          if ( v29 )
            v8 = *(_QWORD *)(v29 + 264);
          CcSetLogHandleForFileEx(FileObject, v54[28], LfsFlushToLsn, NtfsQueryLogFileUsage, v8);
        }
      }
      goto LABEL_44;
    }
    v61 = *(_OWORD *)(a2 + 24);
    v62 = *(_QWORD *)(a2 + 40);
    v22 = *(_DWORD *)(a2 + 496);
    if ( (v22 & 0x20) != 0 )
      v62 = 0x7FFFFFFFFFFFFFFFLL;
    LOBYTE(v21) = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
    if ( (v22 & 1) != 0 )
    {
      *(_QWORD *)&v61 = v61 - v54[242];
      *((_QWORD *)&v61 + 1) -= v54[242];
    }
    NtfsInitializeCacheMap((__int64)FileObject, (__int64)&v61, v21, a2);
    v23 = 0;
    v24 = *((_QWORD *)FileObject + 3);
    TransactionObject = 0LL;
    TransactionParameterBlock = IoGetTransactionParameterBlock(FileObject);
    if ( TransactionParameterBlock )
      TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( TransactionObject )
    {
      if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v24)
        || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 512) + 64LL) + 136LL) >= 2u )
      {
LABEL_38:
        CcSetParallelFlushFile(FileObject, 1u);
        goto LABEL_39;
      }
    }
    else
    {
      v27 = 0LL;
      v58 = 0LL;
      v28 = *(_QWORD *)(v24 + 512);
      if ( v28 )
      {
        v39 = *(_QWORD *)(v28 + 64);
        if ( *(_QWORD *)(v39 + 24) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v39 + 128), 1u);
          v40 = *(_QWORD *)(*(_QWORD *)(v24 + 512) + 64LL);
          v41 = *(_QWORD *)(v40 + 24);
          if ( v41 )
          {
            v27 = *(_QWORD *)(v41 + 232);
            v58 = v27;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v40 + 128));
        }
      }
      if ( v27 || (*(_DWORD *)(*(_QWORD *)(v24 + 272) + 68LL) & 2) == 0 )
        goto LABEL_38;
    }
    if ( **((_QWORD **)FileObject + 5) )
    {
      v23 = FsRtlChangeBackingFileObject(0LL, FileObject, ChangeSharedCacheMap, 0);
      if ( v23 >= 0 )
        v23 = FsRtlChangeBackingFileObject(0LL, FileObject, ChangeDataControlArea, 0);
    }
    if ( v23 >= 0 )
    {
      v42 = *(_QWORD *)(v24 + 272);
      v43 = *(_DWORD *)(v42 + 68);
      if ( TransactionObject )
        v44 = v43 | 2;
      else
        v44 = v43 & 0xFFFFFFFD;
      *(_DWORD *)(v42 + 68) = v44;
    }
    goto LABEL_38;
  }
  return FileHandle;
}
