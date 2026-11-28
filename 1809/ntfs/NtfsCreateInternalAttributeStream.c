/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00CBF58
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x1C0012C5C (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00F1A8C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F37A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C01088DC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0160A54 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01BE9E0 (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C01F7DFC (NtfsCleanDirectory.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C0224CC4 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C022BDCC (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C022C0D4 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C022FCC0 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0238138 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C02384E0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0240788 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C024B6F0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0006EFC (NtfsIncrementCleanupCounts.c)
 *     NtfsInitializeCacheMap @ 0x1C0007224 (NtfsInitializeCacheMap.c)
 *     TxfGetWriteLockTransaction @ 0x1C0029F9C (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsSetFileObject @ 0x1C00CA480 (NtfsSetFileObject.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00E61A0 (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C012DF04 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C01757AC (NtfsCreateCcb.c)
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
  NTSTATUS v25; // r12d
  int v26; // r9d
  __int64 v27; // r8
  __int64 v28; // r15
  char v29; // r8
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // rax
  bool v33; // si
  __int64 v34; // rsi
  PVOID TransactionObject; // r14
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  char v47; // [rsp+40h] [rbp-B8h]
  char v48; // [rsp+41h] [rbp-B7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+60h] [rbp-98h] BYREF
  int v53; // [rsp+68h] [rbp-90h]
  int v54; // [rsp+6Ch] [rbp-8Ch]
  _QWORD *v55; // [rsp+70h] [rbp-88h]
  PFILE_OBJECT *v56; // [rsp+78h] [rbp-80h]
  __int64 v57; // [rsp+80h] [rbp-78h]
  __int64 v58; // [rsp+88h] [rbp-70h] BYREF
  __int64 v59; // [rsp+90h] [rbp-68h]
  __int64 v60; // [rsp+98h] [rbp-60h]
  __int64 v61; // [rsp+A0h] [rbp-58h]
  __int128 v62; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-40h]

  v57 = a2;
  v55 = *(_QWORD **)(a2 + 176);
  v51 = 0LL;
  v58 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v56 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v47 = 0;
  v48 = 0;
  v10 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v56 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v11 = a4 & 2;
  if ( !*v9 || v11 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
      v48 = 1;
    }
    if ( *v9 && !v11 )
      goto LABEL_87;
    if ( v11 )
    {
      v12 = -2147483640;
      v54 = -2147483640;
      v53 = 0;
      v13 = 0;
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
        v13 = 2;
      v53 = v13;
      v14 = IoCreateStreamFileObjectEx(
              0LL,
              *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL),
              &FileHandle);
      FileObject = v14;
      v15 = *(_DWORD *)(a2 + 240);
      v16 = 160;
      if ( v15 == 160 || !*(_WORD *)(a2 + 248) )
      {
        v12 = -2147483638;
        v54 = -2147483638;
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
              (__int64)&v58);
      v51 = Ccb;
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
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 240LL) + 16LL));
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
      v22 = *(_QWORD *)(a1 + 72);
      if ( v22 )
      {
        v60 = *(_QWORD *)(v22 + 184);
        v23 = *(_QWORD *)(v60 + 48);
        v61 = v23;
        if ( v23 )
          *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v23 + 80) & 0x8020;
      }
    }
    if ( v51 )
      v24 = (*(_DWORD *)(a2 + 240) != 128) + 2;
    else
      v24 = 5;
    NtfsSetFileObject(a1, (__int64)StreamFileObjectLite, v24, a2, v51);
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
    v25 = 0;
    if ( v51 )
    {
      IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
      if ( *(int *)(v51 + 4) >= 0 || (v26 = 1, (*(_DWORD *)(v51 + 8) & 2) != 0) )
        v26 = 0;
      NtfsIncrementCleanupCounts(a2, 0LL, 0, v26);
    }
    NtfsIncrementCloseCounts(a2, 1, 0);
    v28 = 0LL;
    if ( v11 )
    {
      if ( *((_QWORD *)StreamFileObjectLite + 5) )
        NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      goto LABEL_87;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    v47 = 1;
    if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v27);
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v29 = *(_BYTE *)(a2 + 6) & 0xFE;
    *(_BYTE *)(a2 + 6) = v29;
    if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      *(_BYTE *)(a2 + 6) = v29 | 1;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( (a4 & 0x10) != 0 )
    {
LABEL_84:
      *v56 = FileObject;
LABEL_87:
      if ( v47 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
      }
      if ( v48 )
        ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
      return FileHandle;
    }
    if ( *((_QWORD *)FileObject + 6) )
    {
LABEL_78:
      if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
      {
        v44 = v55[8];
        if ( a2 != v44 )
        {
          if ( v44 )
            v45 = *(_QWORD *)(v44 + 264);
          else
            v45 = 0LL;
          CcSetLogHandleForFileEx(FileObject, v55[28], LfsFlushToLsn, NtfsQueryLogFileUsage, v45);
        }
      }
      goto LABEL_84;
    }
    v62 = *(_OWORD *)(a2 + 24);
    v63 = *(_QWORD *)(a2 + 40);
    v31 = *(_DWORD *)(a2 + 496);
    v32 = v63;
    if ( (v31 & 0x20) != 0 )
      v32 = 0x7FFFFFFFFFFFFFFFLL;
    v63 = v32;
    v33 = *(_DWORD *)(a2 + 240) != 128
       || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
       || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
       || (a4 & 8) != 0;
    if ( (v31 & 1) != 0 )
    {
      *(_QWORD *)&v62 = v62 - v55[242];
      *((_QWORD *)&v62 + 1) -= v55[242];
    }
    LOBYTE(v30) = v33;
    NtfsInitializeCacheMap((__int64)FileObject, (__int64)&v62, v30, a2);
    v34 = *((_QWORD *)FileObject + 3);
    TransactionObject = 0LL;
    TransactionParameterBlock = IoGetTransactionParameterBlock(FileObject);
    if ( TransactionParameterBlock )
      TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( TransactionObject )
    {
      if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v34)
        || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 512) + 64LL) + 144LL) >= 2u )
      {
LABEL_77:
        CcSetParallelFlushFile(FileObject, 1u);
        goto LABEL_78;
      }
    }
    else
    {
      v59 = 0LL;
      v37 = *(_QWORD *)(v34 + 512);
      if ( v37 )
      {
        v38 = *(_QWORD *)(v37 + 64);
        if ( *(_QWORD *)(v38 + 24) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v38 + 136), 1u);
          v39 = *(_QWORD *)(*(_QWORD *)(v34 + 512) + 64LL);
          v40 = *(_QWORD *)(v39 + 24);
          if ( v40 )
          {
            v28 = *(_QWORD *)(v40 + 232);
            v59 = v28;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
        }
      }
      if ( v28 || (*(_DWORD *)(*(_QWORD *)(v34 + 272) + 68LL) & 2) == 0 )
        goto LABEL_77;
    }
    if ( **((_QWORD **)FileObject + 5) )
    {
      v25 = FsRtlChangeBackingFileObject(0LL, FileObject, ChangeSharedCacheMap, 0);
      if ( v25 >= 0 )
        v25 = FsRtlChangeBackingFileObject(0LL, FileObject, ChangeDataControlArea, 0);
    }
    if ( v25 >= 0 )
    {
      v41 = *(_QWORD *)(v34 + 272);
      v42 = *(_DWORD *)(v41 + 68);
      if ( TransactionObject )
        v43 = v42 | 2;
      else
        v43 = v42 & 0xFFFFFFFD;
      *(_DWORD *)(v41 + 68) = v43;
    }
    goto LABEL_77;
  }
  return FileHandle;
}
