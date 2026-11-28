/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C011BA44
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsSetBothCacheSizes @ 0x1C00080B0 (NtfsSetBothCacheSizes.c)
 *     NtfsCachedRead @ 0x1C000D29C (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     ReadIndexBuffer @ 0x1C00DB3B0 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsSetCompression @ 0x1C00F97C0 (NtfsSetCompression.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01060FC (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0107934 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0107AE4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C010892C (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01547FC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015B674 (NtfsQueryAllocatedRanges.c)
 *     OpenAttributeForRestart @ 0x1C017508C (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C0185434 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C018F618 (NtfsInitializeDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A3A28 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01F9DAC (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C0210090 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C022F8F8 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C0259A30 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C025B1EC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0262860 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0262B70 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0266794 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C026987C (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026EC44 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026EFE0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C0276208 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C02773F4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C027ABE4 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C02826B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C000D148 (NtfsInitializeCacheMap.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016D30 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0016DCC (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateBackingFileObject @ 0x1C011C1FC (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetFileObject @ 0x1C01412E0 (NtfsSetFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C01602F0 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C01A38EC (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v9; // rdi
  char v10; // r12
  char v11; // r14
  PFILE_OBJECT StreamFileObjectLite; // rdi
  _WORD *v13; // r8
  int v14; // r8d
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rax
  unsigned __int8 v18; // si
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r15d
  int v24; // edi
  PFILE_OBJECT v25; // rax
  int v26; // edx
  int v27; // r8d
  __int64 Ccb; // rax
  unsigned int v29; // edi
  __int64 v30; // r9
  int v31; // r9d
  char v33; // [rsp+40h] [rbp-A8h]
  char v34; // [rsp+41h] [rbp-A7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  __int64 v37; // [rsp+58h] [rbp-90h]
  HANDLE FileHandle; // [rsp+60h] [rbp-88h] BYREF
  int v39; // [rsp+68h] [rbp-80h]
  int v40; // [rsp+6Ch] [rbp-7Ch]
  _QWORD *v41; // [rsp+70h] [rbp-78h]
  PFILE_OBJECT *v42; // [rsp+78h] [rbp-70h]
  __int64 v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h] BYREF
  __int64 v45; // [rsp+90h] [rbp-58h]
  __int64 v46; // [rsp+98h] [rbp-50h]
  __int128 v47; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-38h]

  v43 = a2;
  v41 = *(_QWORD **)(a2 + 176);
  v37 = 0LL;
  v44 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v42 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v33 = 0;
  v34 = 0;
  v10 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v42 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v11 = a4 & 2;
  if ( !*v9 || v11 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
      v34 = 1;
    }
    if ( !*v9 || v11 )
    {
      if ( v11 )
      {
        v23 = -2147483640;
        v40 = -2147483640;
        v39 = 0;
        v24 = 0;
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
          v24 = 2;
        v39 = v24;
        v25 = IoCreateStreamFileObjectEx(
                0LL,
                *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL),
                &FileHandle);
        FileObject = v25;
        v26 = *(_DWORD *)(a2 + 240);
        v27 = 160;
        if ( v26 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v23 = -2147483638;
          v40 = -2147483638;
        }
        LOBYTE(v27) = v26 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                v27,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v23,
                (__int64)v25,
                0,
                (__int64)&v44);
        v37 = Ccb;
        v29 = v24 | 4;
        if ( (v29 & *(_DWORD *)(Ccb + 8)) != v29 )
          _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v29);
        v30 = *(_QWORD *)(a2 + 168);
        if ( (*(_DWORD *)(v30 + 4) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v30, 0LL, 0LL);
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
      v13 = (_WORD *)((char *)StreamFileObjectLite + 88);
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *v13 = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, v13) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v21 = *(_QWORD *)(a1 + 104);
        if ( v21 )
        {
          v45 = *(_QWORD *)(v21 + 184);
          v22 = *(_QWORD *)(v45 + 48);
          v46 = v22;
          if ( v22 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v22 + 80) & 0x8020;
        }
      }
      if ( v37 )
        v14 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v14 = 5;
      NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v14, a2, v37);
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
      if ( v37 )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        if ( *(int *)(v37 + 4) >= 0 || (v31 = 1, (*(_DWORD *)(v37 + 8) & 2) != 0) )
          v31 = 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v31);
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
        v33 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a2, v15);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( (*(_BYTE *)(a2 + 496) & 0x20) == 0 )
          *(_BYTE *)(a2 + 6) |= 1u;
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            v47 = *(_OWORD *)(a2 + 24);
            v48 = *(_QWORD *)(a2 + 40);
            v16 = *(_DWORD *)(a2 + 496);
            v17 = v48;
            if ( (v16 & 0x20) != 0 )
              v17 = 0x7FFFFFFFFFFFFFFFLL;
            v48 = v17;
            v18 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            if ( (v16 & 1) != 0 )
            {
              *(_QWORD *)&v47 = v47 - v41[244];
              *((_QWORD *)&v47 + 1) -= v41[244];
            }
            NtfsInitializeCacheMap(a1, (__int64)FileObject, (__int64)&v47, v18, a2);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v19 = v41[8];
            if ( a2 != v19 )
            {
              if ( v19 )
                v20 = *(_QWORD *)(v19 + 264);
              else
                v20 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v41[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v20);
            }
          }
        }
        *v42 = FileObject;
      }
    }
    if ( v33 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v34 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
  }
  return FileHandle;
}
