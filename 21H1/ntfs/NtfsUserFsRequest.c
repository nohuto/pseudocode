/*
 * XREFs of NtfsUserFsRequest @ 0x1C01023A0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0152BF4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C0049AB4 (McTemplateK0d_EtwWriteTransfer.c)
 *     WPP_SF_qqqDD @ 0x1C004B010 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C00507F0 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0050AAC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00525FC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00537F0 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CCDE4 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF798 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D234C (NtfsQueryStorageClasses.c)
 *     NtfsSetSparse @ 0x1C00F7A3C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsReadUsnJournal @ 0x1C01009D0 (NtfsReadUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C0102BF0 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C01035F8 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0104A40 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014274C (NtfsCreateOrGetObjectId.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsIsVolumeMounted @ 0x1C0153F20 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C0159124 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C015C51C (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015CD08 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015CE8C (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C015D994 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C015DF34 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015E1D8 (NtfsGetVolumeData.c)
 *     NtfsSendFileTypeNotification @ 0x1C015FA48 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C01605D0 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01608F0 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C01618F0 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C0167FC8 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168300 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168834 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0170CE0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0171DE4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C017316C (TxfFsctl.c)
 *     NtfsDefineStorageReserve @ 0x1C017ABBC (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C017B920 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     NtfsReadFromPlex @ 0x1C020D7B4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0216050 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0216314 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0216814 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02170C0 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0217978 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C0218194 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C021883C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0218F08 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0219198 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C02198C4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C0219B5C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C021A270 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021A470 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021AB80 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021B198 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021DE4C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021E348 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021F198 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021F58C (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021FAA0 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021FE60 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C02221BC (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223A28 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0223DA4 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C02264C0 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02265D8 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0229F24 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C022A4E4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A864 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022C874 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022CD28 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022F784 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022FCD0 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C0235D40 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023603C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023DAD0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023DEC0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0241384 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C0253178 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253E18 (NtfsRepairStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C01023A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C01023A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01023A0: mov     [rsp+arg_10], rbx
 * 00000001C01023A5: mov     [rsp+arg_18], rbp
 * 00000001C01023AA: push    rsi
 * 00000001C01023AB: push    rdi
 * 00000001C01023AC: push    r14
 * 00000001C01023AE: sub     rsp, 60h
 * 00000001C01023B2: mov     rax, cs:__security_cookie
 * 00000001C01023B9: xor     rax, rsp
 * 00000001C01023BC: mov     [rsp+78h+var_20], rax
 * 00000001C01023C1: mov     rsi, rdx
 * 00000001C01023C4: xorps   xmm0, xmm0
 * 00000001C01023C7: mov     rdx, [rdx+0B8h]
 * 00000001C01023CE: xor     eax, eax
 * 00000001C01023D0: movups  [rsp+78h+var_38], xmm0
 * 00000001C01023D5: mov     [rsp+78h+var_28], rax
 * 00000001C01023DA: mov     rdi, rcx
 * 00000001C01023DD: mov     ebx, [rdx+18h]
 * 00000001C01023E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C01023E7: lea     rax, WPP_GLOBAL_Control
 * 00000001C01023EE: xor     r14d, r14d
 * 00000001C01023F1: mov     ebp, 4
 * 00000001C01023F6: cmp     rcx, rax
 * 00000001C01023F9: jz      short loc_1C0102408
 * 00000001C01023FB: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C0102402: jnz     loc_1C01CC1EE
 * 00000001C0102408: cmp     [rdi+60h], r14
 * 00000001C010240C: jz      loc_1C01029AE
 * 00000001C0102412: mov     eax, 90204h
 * 00000001C0102417: cmp     ebx, eax
 * 00000001C0102419: ja      short loc_1C010247F
 * 00000001C010241B: jz      loc_1C0102AE8
 * 00000001C0102421: mov     eax, 900A8h
 * 00000001C0102426: cmp     ebx, eax
 * 00000001C0102428: jbe     loc_1C0102516
 * 00000001C010242E: mov     eax, 900F8h
 * 00000001C0102433: cmp     ebx, eax
 * 00000001C0102435: ja      loc_1C01025FA
 * 00000001C010243B: jz      loc_1C0102BC7
 * 00000001C0102441: mov     eax, 900DBh
 * 00000001C0102446: cmp     ebx, eax
 * 00000001C0102448: jbe     loc_1C01025C0
 * 00000001C010244E: sub     ebx, 900DFh
 * 00000001C0102454: jz      loc_1C01CC383
 * 00000001C010245A: sub     ebx, ebp
 * 00000001C010245C: jz      loc_1C01CC372
 * 00000001C0102462: sub     ebx, ebp
 * 00000001C0102464: jz      loc_1C01CC361
 * 00000001C010246A: sub     ebx, ebp
 * 00000001C010246C: jnz     loc_1C0102632
 * 00000001C0102472: mov     rdx, rsi
 * 00000001C0102475: mov     rcx, rdi
 * 00000001C0102478: call    NtfsReadFileUsnData
 * 00000001C010247D: jmp     short loc_1C01024EF
 * 00000001C010247F: mov     eax, 9042Bh
 * 00000001C0102484: cmp     ebx, eax
 * 00000001C0102486: ja      loc_1C010265B
 * 00000001C010248C: jz      loc_1C01CC5EF
 * 00000001C0102492: mov     eax, 9034Ch
 * 00000001C0102497: cmp     ebx, eax
 * 00000001C0102499: ja      loc_1C010277B
 * 00000001C010249F: jz      loc_1C01CC4F6
 * 00000001C01024A5: mov     eax, 90277h
 * 00000001C01024AA: cmp     ebx, eax
 * 00000001C01024AC: ja      loc_1C01026D2
 * 00000001C01024B2: jz      loc_1C0102952
 * 00000001C01024B8: sub     ebx, 90230h
 * 00000001C01024BE: jz      loc_1C01CC485
 * 00000001C01024C4: sub     ebx, ebp
 * 00000001C01024C6: jz      loc_1C01CC474
 * 00000001C01024CC: sub     ebx, ebp
 * 00000001C01024CE: jz      loc_1C01CC463
 * 00000001C01024D4: sub     ebx, ebp
 * 00000001C01024D6: jz      loc_1C01CC452
 * 00000001C01024DC: sub     ebx, ebp
 * 00000001C01024DE: jnz     loc_1C010259E
 * 00000001C01024E4: mov     rdx, rsi
 * 00000001C01024E7: mov     rcx, rdi
 * 00000001C01024EA: call    NtfsOplockRequest
 * 00000001C01024EF: mov     ebx, eax
 * 00000001C01024F1: mov     eax, ebx
 * 00000001C01024F3: mov     rcx, [rsp+78h+var_20]
 * 00000001C01024F8: xor     rcx, rsp; StackCookie
 * 00000001C01024FB: call    __security_check_cookie
 * 00000001C0102500: lea     r11, [rsp+78h+var_18]
 * 00000001C0102505: mov     rbx, [r11+30h]
 * 00000001C0102509: mov     rbp, [r11+38h]
 * 00000001C010250D: mov     rsp, r11
 * 00000001C0102510: pop     r14
 * 00000001C0102512: pop     rdi
 * 00000001C0102513: pop     rsi
 * 00000001C0102514: retn
 * 00000001C0102516: jnz     short loc_1C0102525
 * 00000001C0102518: mov     rdx, rsi
 * 00000001C010251B: mov     rcx, rdi
 * 00000001C010251E: call    NtfsGetReparsePoint
 * 00000001C0102523: jmp     short loc_1C01024EF
 * 00000001C0102525: mov     eax, 90050h
 * 00000001C010252A: cmp     ebx, eax
 * 00000001C010252C: jbe     loc_1C0102804
 * 00000001C0102532: mov     eax, 90078h
 * 00000001C0102537: cmp     ebx, eax
 * 00000001C0102539: ja      loc_1C01028BC
 * 00000001C010253F: jz      loc_1C0102AAF
 * 00000001C0102545: sub     ebx, 9005Ch
 * 00000001C010254B: jz      short loc_1C01024E4
 * 00000001C010254D: sub     ebx, ebp
 * 00000001C010254F: jz      loc_1C0102A3D
 * 00000001C0102555: sub     ebx, ebp
 * 00000001C0102557: jz      loc_1C0102B3D
 * 00000001C010255D: sub     ebx, ebp
 * 00000001C010255F: jz      loc_1C01CC29E
 * 00000001C0102565: sub     ebx, 7
 * 00000001C0102568: jz      loc_1C01028F6
 * 00000001C010256E: sub     ebx, ebp
 * 00000001C0102570: jz      short loc_1C010258B
 * 00000001C0102572: cmp     ebx, 1
 * 00000001C0102575: jnz     loc_1C0102712
 * 00000001C010257B: mov     rdx, rsi
 * 00000001C010257E: mov     rcx, rdi
 * 00000001C0102581: call    NtfsDefragFile
 * 00000001C0102586: jmp     loc_1C01024EF
 * 00000001C010258B: xor     r8d, r8d
 * 00000001C010258E: mov     rdx, rsi
 * 00000001C0102591: mov     rcx, rdi
 * 00000001C0102594: call    NtfsGetRetrievalPointers
 * 00000001C0102599: jmp     loc_1C01024EF
 * 00000001C010259E: sub     ebx, 20h ; ' '
 * 00000001C01025A1: jz      loc_1C01027D4
 * 00000001C01025A7: cmp     ebx, 10h
 * 00000001C01025AA: jnz     loc_1C0102712
 * 00000001C01025B0: mov     rdx, rsi
 * 00000001C01025B3: mov     rcx, rdi
 * 00000001C01025B6: call    NtfsSetPurgeFailureMode
 * 00000001C01025BB: jmp     loc_1C01024EF
 * 00000001C01025C0: jz      loc_1C01CC337
 * 00000001C01025C6: sub     ebx, 900ACh
 * 00000001C01025CC: jz      loc_1C01CC326
 * 00000001C01025D2: sub     ebx, 7
 * 00000001C01025D5: jz      loc_1C01CC315
 * 00000001C01025DB: sub     ebx, 8
 * 00000001C01025DE: jnz     loc_1C01026B1
 * 00000001C01025E4: xor     r9d, r9d
 * 00000001C01025E7: mov     r8b, 1
 * 00000001C01025EA: mov     rdx, rsi
 * 00000001C01025ED: mov     rcx, rdi
 * 00000001C01025F0: call    NtfsReadUsnJournal
 * 00000001C01025F5: jmp     loc_1C01024EF
 * 00000001C01025FA: mov     eax, 901B0h
 * 00000001C01025FF: cmp     ebx, eax
 * 00000001C0102601: ja      loc_1C010297A
 * 00000001C0102607: jz      loc_1C01CC34D
 * 00000001C010260D: sub     ebx, 900FCh
 * 00000001C0102613: jz      loc_1C0102906
 * 00000001C0102619: sub     ebx, 24h ; '$'
 * 00000001C010261C: jnz     loc_1C01CC394
 * 00000001C0102622: mov     rdx, rsi
 * 00000001C0102625: mov     rcx, rdi
 * 00000001C0102628: call    NtfsPrefetchFile
 * 00000001C010262D: jmp     loc_1C01024EF
 * 00000001C0102632: sub     ebx, ebp
 * 00000001C0102634: jz      loc_1C01027F4
 * 00000001C010263A: sub     ebx, 1
 * 00000001C010263D: jz      loc_1C01CC348
 * 00000001C0102643: cmp     ebx, ebp
 * 00000001C0102645: jnz     loc_1C0102712
 * 00000001C010264B: mov     rdx, rsi
 * 00000001C010264E: mov     rcx, rdi
 * 00000001C0102651: call    NtfsQueryUsnJournal
 * 00000001C0102656: jmp     loc_1C01024EF
 * 00000001C010265B: mov     eax, 98144h
 * 00000001C0102660: cmp     ebx, eax
 * 00000001C0102662: jbe     loc_1C010285E
 * 00000001C0102668: mov     eax, 9817Ch
 * 00000001C010266D: cmp     ebx, eax
 * 00000001C010266F: jbe     loc_1C01CC64F
 * 00000001C0102675: sub     ebx, 98208h
 * 00000001C010267B: jz      loc_1C0102B2D
 * 00000001C0102681: sub     ebx, 60h ; '`'
 * 00000001C0102684: jz      loc_1C01CC729
 * 00000001C010268A: sub     ebx, 3DD8h
 * 00000001C0102690: jnz     loc_1C01CC6CF
 * 00000001C0102696: mov     eax, [rdi+8]
 * 00000001C0102699: mov     rdx, rsi
 * 00000001C010269C: mov     rcx, rdi
 * 00000001C010269F: test    al, 1
 * 00000001C01026A1: jz      loc_1C010276B
 * 00000001C01026A7: call    NtfsSetCompression
 * 00000001C01026AC: jmp     loc_1C01024EF
 * 00000001C01026B1: sub     ebx, 1
 * 00000001C01026B4: jz      loc_1C01CC304
 * 00000001C01026BA: sub     ebx, ebp
 * 00000001C01026BC: jnz     loc_1C0102962
 * 00000001C01026C2: mov     rdx, rsi
 * 00000001C01026C5: mov     rcx, rdi
 * 00000001C01026C8: call    NtfsCreateOrGetObjectId
 * 00000001C01026CD: jmp     loc_1C01024EF
 * 00000001C01026D2: sub     ebx, 90284h
 * 00000001C01026D8: jz      loc_1C01027E4
 * 00000001C01026DE: sub     ebx, 2Ch ; ','
 * 00000001C01026E1: jz      loc_1C01CC4DA
 * 00000001C01026E7: sub     ebx, 20h ; ' '
 * 00000001C01026EA: jz      loc_1C01CC4C9
 * 00000001C01026F0: sub     ebx, 1Ch
 * 00000001C01026F3: jz      loc_1C0102BD7
 * 00000001C01026F9: sub     ebx, ebp
 * 00000001C01026FB: jz      loc_1C01CC4B8
 * 00000001C0102701: sub     ebx, ebp
 * 00000001C0102703: jz      loc_1C01CC4A7
 * 00000001C0102709: cmp     ebx, 54h ; 'T'
 * 00000001C010270C: jz      loc_1C01CC496
 * 00000001C0102712: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0102718: mov     ebp, 0C0000010h
 * 00000001C010271D: test    al, al
 * 00000001C010271F: jz      short loc_1C0102730
 * 00000001C0102721: mov     r8d, 12085Ch
 * 00000001C0102727: mov     edx, ebp
 * 00000001C0102729: xor     ecx, ecx
 * 00000001C010272B: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0102730: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0102736: mov     ebx, ebp
 * 00000001C0102738: test    al, al
 * 00000001C010273A: jz      short loc_1C010274C
 * 00000001C010273C: mov     r8d, 12085Dh
 * 00000001C0102742: mov     edx, ebp
 * 00000001C0102744: mov     rcx, rdi
 * 00000001C0102747: call    NtfsStatusTraceAndDebugInternal
 * 00000001C010274C: mov     r8d, ebp
 * 00000001C010274F: test    rsi, rsi
 * 00000001C0102752: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C0102757: setnz   r9b
 * 00000001C010275B: mov     rdx, rsi
 * 00000001C010275E: mov     rcx, rdi
 * 00000001C0102761: call    NtfsExtendedCompleteRequestInternal
 * 00000001C0102766: jmp     loc_1C01024F1
 * 00000001C010276B: mov     r8b, 1
 * 00000001C010276E: xor     r9d, r9d
 * 00000001C0102771: call    NtfsPostRequest
 * 00000001C0102776: jmp     loc_1C01024EF
 * 00000001C010277B: mov     eax, 903ECh
 * 00000001C0102780: cmp     ebx, eax
 * 00000001C0102782: ja      loc_1C0102AF8
 * 00000001C0102788: jz      loc_1C01CC58E
 * 00000001C010278E: sub     ebx, 9035Ch
 * 00000001C0102794: jz      loc_1C01CC572
 * 00000001C010279A: sub     ebx, ebp
 * 00000001C010279C: jz      loc_1C01CC556
 * 00000001C01027A2: sub     ebx, 1Ch
 * 00000001C01027A5: jz      loc_1C01CC545
 * 00000001C01027AB: sub     ebx, 10h
 * 00000001C01027AE: jz      loc_1C01CC534
 * 00000001C01027B4: sub     ebx, 0Fh
 * 00000001C01027B7: jz      loc_1C01CC523
 * 00000001C01027BD: sub     ebx, 10h
 * 00000001C01027C0: jz      loc_1C01CC518
 * 00000001C01027C6: cmp     ebx, 29h ; ')'
 * 00000001C01027C9: jnz     loc_1C0102712
 * 00000001C01027CF: jmp     loc_1C01CC507
 * 00000001C01027D4: mov     rdx, rsi
 * 00000001C01027D7: mov     rcx, rdi
 * 00000001C01027DA: call    NtfsCorruptionHandling
 * 00000001C01027DF: jmp     loc_1C01024EF
 * 00000001C01027E4: mov     rdx, rsi
 * 00000001C01027E7: mov     rcx, rdi
 * 00000001C01027EA: call    NtfsQueryFileRegions
 * 00000001C01027EF: jmp     loc_1C01024EF
 * 00000001C01027F4: mov     rdx, rsi
 * 00000001C01027F7: mov     rcx, rdi
 * 00000001C01027FA: call    NtfsWriteUsnCloseRecord
 * 00000001C01027FF: jmp     loc_1C01024EF
 * 00000001C0102804: jz      loc_1C01024E4
 * 00000001C010280A: mov     eax, 9001Ch
 * 00000001C010280F: cmp     ebx, eax
 * 00000001C0102811: jbe     loc_1C0102A4D
 * 00000001C0102817: sub     ebx, 90020h
 * 00000001C010281D: jz      loc_1C0102B6E
 * 00000001C0102823: sub     ebx, 8
 * 00000001C0102826: jz      loc_1C0102942
 * 00000001C010282C: sub     ebx, ebp
 * 00000001C010282E: jz      loc_1C01CC253
 * 00000001C0102834: sub     ebx, ebp
 * 00000001C0102836: jz      loc_1C01CC242
 * 00000001C010283C: sub     ebx, 0Bh
 * 00000001C010283F: jz      loc_1C0102AD8
 * 00000001C0102845: sub     ebx, 1
 * 00000001C0102848: jnz     loc_1C0102ABF
 * 00000001C010284E: mov     rdx, rsi
 * 00000001C0102851: mov     rcx, rdi; int
 * 00000001C0102854: call    NtfsGetCompression
 * 00000001C0102859: jmp     loc_1C01024EF
 * 00000001C010285E: jz      loc_1C0102932
 * 00000001C0102864: mov     eax, 94160h
 * 00000001C0102869: cmp     ebx, eax
 * 00000001C010286B: ja      loc_1C0102926
 * 00000001C0102871: jz      loc_1C0102932
 * 00000001C0102877: sub     ebx, 9042Ch
 * 00000001C010287D: jz      loc_1C01CC253
 * 00000001C0102883: sub     ebx, 1BCCh
 * 00000001C0102889: jz      loc_1C01CC61E
 * 00000001C010288F: sub     ebx, ebp
 * 00000001C0102891: jz      loc_1C01CC619
 * 00000001C0102897: sub     ebx, 8
 * 00000001C010289A: jz      loc_1C01CC608
 * 00000001C01028A0: sub     ebx, 20CBh
 * 00000001C01028A6: jnz     loc_1C0102B4D
 * 00000001C01028AC: mov     rdx, rsi
 * 00000001C01028AF: mov     rcx, rdi
 * 00000001C01028B2: call    NtfsQueryAllocatedRanges
 * 00000001C01028B7: jmp     loc_1C01024EF
 * 00000001C01028BC: sub     ebx, 90083h
 * 00000001C01028C2: jz      loc_1C0102A9F
 * 00000001C01028C8: sub     ebx, 0Ch
 * 00000001C01028CB: jz      loc_1C01CC2D9
 * 00000001C01028D1: sub     ebx, 9
 * 00000001C01028D4: jz      loc_1C01CC2C8
 * 00000001C01028DA: sub     ebx, ebp
 * 00000001C01028DC: jz      short loc_1C0102916
 * 00000001C01028DE: sub     ebx, ebp
 * 00000001C01028E0: jnz     loc_1C01CC2AF
 * 00000001C01028E6: mov     rdx, rsi
 * 00000001C01028E9: mov     rcx, rdi
 * 00000001C01028EC: call    NtfsDeleteObjectId
 * 00000001C01028F1: jmp     loc_1C01024EF
 * 00000001C01028F6: mov     rdx, rsi
 * 00000001C01028F9: mov     rcx, rdi
 * 00000001C01028FC: call    NtfsGetVolumeBitmap
 * 00000001C0102901: jmp     loc_1C01024EF
 * 00000001C0102906: mov     rdx, rsi; Irp
 * 00000001C0102909: mov     rcx, rdi; Context
 * 00000001C010290C: call    NtfsMarkHandle
 * 00000001C0102911: jmp     loc_1C01024EF
 * 00000001C0102916: mov     rdx, rsi
 * 00000001C0102919: mov     rcx, rdi; int
 * 00000001C010291C: call    NtfsGetObjectId
 * 00000001C0102921: jmp     loc_1C01024EF
 * 00000001C0102926: sub     ebx, 9416Ch
 * 00000001C010292C: jnz     loc_1C01029FF
 * 00000001C0102932: mov     rdx, rsi
 * 00000001C0102935: mov     rcx, rdi
 * 00000001C0102938: call    TxfFsctl
 * 00000001C010293D: jmp     loc_1C01024EF
 * 00000001C0102942: mov     rdx, rsi
 * 00000001C0102945: mov     rcx, rdi
 * 00000001C0102948: call    NtfsIsVolumeMounted
 * 00000001C010294D: jmp     loc_1C01024EF
 * 00000001C0102952: mov     rdx, rsi
 * 00000001C0102955: mov     rcx, rdi
 * 00000001C0102958: call    NtfsQueryFileLayout
 * 00000001C010295D: jmp     loc_1C01024EF
 * 00000001C0102962: sub     ebx, ebp
 * 00000001C0102964: jnz     loc_1C01CC2EA
 * 00000001C010296A: mov     rdx, rsi
 * 00000001C010296D: mov     rcx, rdi; int
 * 00000001C0102970: call    NtfsSetSparse
 * 00000001C0102975: jmp     loc_1C01024EF
 * 00000001C010297A: sub     ebx, 901B4h
 * 00000001C0102980: jz      loc_1C01CC441
 * 00000001C0102986: sub     ebx, 38h ; '8'
 * 00000001C0102989: jz      loc_1C01CC430
 * 00000001C010298F: sub     ebx, 8
 * 00000001C0102992: jz      loc_1C01CC41F
 * 00000001C0102998: sub     ebx, ebp
 * 00000001C010299A: jz      short loc_1C0102932
 * 00000001C010299C: sub     ebx, ebp
 * 00000001C010299E: jz      loc_1C01CC403
 * 00000001C01029A4: cmp     ebx, ebp
 * 00000001C01029A6: jnz     loc_1C0102712
 * 00000001C01029AC: jmp     short loc_1C0102932
 * 00000001C01029AE: cmp     ebx, 90260h
 * 00000001C01029B4: jz      loc_1C01CC74B
 * 00000001C01029BA: cmp     ebx, 90404h
 * 00000001C01029C0: jz      loc_1C01CC73A
 * 00000001C01029C6: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01029CC: mov     ebp, 0C0000010h
 * 00000001C01029D1: test    al, al
 * 00000001C01029D3: jz      short loc_1C01029E4
 * 00000001C01029D5: mov     r8d, 12086Eh
 * 00000001C01029DB: mov     edx, ebp
 * 00000001C01029DD: xor     ecx, ecx
 * 00000001C01029DF: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01029E4: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01029EA: mov     ebx, ebp
 * 00000001C01029EC: test    al, al
 * 00000001C01029EE: jz      loc_1C010274C
 * 00000001C01029F4: mov     r8d, 12086Fh
 * 00000001C01029FA: jmp     loc_1C0102742
 * 00000001C01029FF: sub     ebx, ebp
 * 00000001C0102A01: jz      loc_1C0102932
 * 00000001C0102A07: sub     ebx, 1Ch
 * 00000001C0102A0A: jz      loc_1C0102932
 * 00000001C0102A10: sub     ebx, 54h ; 'T'
 * 00000001C0102A13: jz      loc_1C0102932
 * 00000001C0102A19: sub     ebx, ebp
 * 00000001C0102A1B: jz      loc_1C0102932
 * 00000001C0102A21: sub     ebx, 80h
 * 00000001C0102A27: jnz     loc_1C01CC632
 * 00000001C0102A2D: mov     rdx, rsi
 * 00000001C0102A30: mov     rcx, rdi
 * 00000001C0102A33: call    NtfsOffloadRead
 * 00000001C0102A38: jmp     loc_1C01024EF
 * 00000001C0102A3D: mov     rdx, rsi
 * 00000001C0102A40: mov     rcx, rdi
 * 00000001C0102A43: call    NtfsGetStatistics
 * 00000001C0102A48: jmp     loc_1C01024EF
 * 00000001C0102A4D: jz      loc_1C0102B5E
 * 00000001C0102A53: sub     ebx, 90000h
 * 00000001C0102A59: jz      loc_1C01024E4
 * 00000001C0102A5F: sub     ebx, ebp
 * 00000001C0102A61: jz      loc_1C01024E4
 * 00000001C0102A67: sub     ebx, ebp
 * 00000001C0102A69: jz      loc_1C01024E4
 * 00000001C0102A6F: sub     ebx, ebp
 * 00000001C0102A71: jz      loc_1C01024E4
 * 00000001C0102A77: sub     ebx, ebp
 * 00000001C0102A79: jz      loc_1C01024E4
 * 00000001C0102A7F: sub     ebx, ebp
 * 00000001C0102A81: jz      loc_1C01024E4
 * 00000001C0102A87: cmp     ebx, ebp
 * 00000001C0102A89: jnz     loc_1C0102712
 * 00000001C0102A8F: mov     rdx, rsi
 * 00000001C0102A92: mov     rcx, rdi
 * 00000001C0102A95: call    NtfsLockVolume
 * 00000001C0102A9A: jmp     loc_1C01024EF
 * 00000001C0102A9F: mov     rdx, rsi
 * 00000001C0102AA2: mov     rcx, rdi
 * 00000001C0102AA5: call    NtfsSetExtendedDasdIo
 * 00000001C0102AAA: jmp     loc_1C01024EF
 * 00000001C0102AAF: mov     rdx, rsi
 * 00000001C0102AB2: mov     rcx, rdi
 * 00000001C0102AB5: call    NtfsIsVolumeDirty
 * 00000001C0102ABA: jmp     loc_1C01024EF
 * 00000001C0102ABF: cmp     ebx, 13h
 * 00000001C0102AC2: jnz     loc_1C0102712
 * 00000001C0102AC8: mov     rdx, rsi
 * 00000001C0102ACB: mov     rcx, rdi
 * 00000001C0102ACE: call    NtfsSetBootloaderAccessed
 * 00000001C0102AD3: jmp     loc_1C01024EF
 * 00000001C0102AD8: mov     rdx, rsi
 * 00000001C0102ADB: mov     rcx, rdi
 * 00000001C0102ADE: call    NtfsQueryRetrievalPointers
 * 00000001C0102AE3: jmp     loc_1C01024EF
 * 00000001C0102AE8: mov     rdx, rsi
 * 00000001C0102AEB: mov     rcx, rdi
 * 00000001C0102AEE: call    NtfsSendFileTypeNotification
 * 00000001C0102AF3: jmp     loc_1C01024EF
 * 00000001C0102AF8: sub     ebx, 903F0h
 * 00000001C0102AFE: jz      loc_1C01CC5DE
 * 00000001C0102B04: sub     ebx, 1Ch
 * 00000001C0102B07: jz      loc_1C01CC5CD
 * 00000001C0102B0D: sub     ebx, ebp
 * 00000001C0102B0F: jz      loc_1C0102BB7
 * 00000001C0102B15: sub     ebx, ebp
 * 00000001C0102B17: jnz     loc_1C01CC59F
 * 00000001C0102B1D: mov     rdx, rsi
 * 00000001C0102B20: mov     rcx, rdi
 * 00000001C0102B23: call    NtfsQueryStorageReserve
 * 00000001C0102B28: jmp     loc_1C01024EF
 * 00000001C0102B2D: mov     rdx, rsi
 * 00000001C0102B30: mov     rcx, rdi
 * 00000001C0102B33: call    NtfsFileLevelTrim
 * 00000001C0102B38: jmp     loc_1C01024EF
 * 00000001C0102B3D: mov     rdx, rsi
 * 00000001C0102B40: mov     rcx, rdi
 * 00000001C0102B43: call    NtfsGetVolumeData
 * 00000001C0102B48: jmp     loc_1C01024EF
 * 00000001C0102B4D: sub     ebx, 4Fh ; 'O'
 * 00000001C0102B50: jz      loc_1C01CC5F7
 * 00000001C0102B56: cmp     ebx, 2Ah ; '*'
 * 00000001C0102B59: jmp     loc_1C01029A6
 * 00000001C0102B5E: mov     rdx, rsi
 * 00000001C0102B61: mov     rcx, rdi
 * 00000001C0102B64: call    NtfsUnlockVolume
 * 00000001C0102B69: jmp     loc_1C01024EF
 * 00000001C0102B6E: mov     eax, [rdi+8]
 * 00000001C0102B71: test    al, 1
 * 00000001C0102B73: jz      loc_1C01CC273
 * 00000001C0102B79: lea     rdx, [rsp+78h+var_38+8]
 * 00000001C0102B7E: mov     rcx, rsi
 * 00000001C0102B81: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C0102B88: nop     dword ptr [rax+rax+00h]
 * 00000001C0102B8D: lea     rcx, [rsp+78h+var_38+8]
 * 00000001C0102B92: mov     rdx, rsi
 * 00000001C0102B95: test    eax, eax
 * 00000001C0102B97: cmovs   rcx, r14
 * 00000001C0102B9B: mov     qword ptr [rsp+78h+var_38], rcx
 * 00000001C0102BA0: mov     rcx, rdi
 * 00000001C0102BA3: call    NtfsDismountVolume
 * 00000001C0102BA8: mov     ebx, eax
 * 00000001C0102BAA: test    eax, eax
 * 00000001C0102BAC: jns     loc_1C01024F1
 * 00000001C0102BB2: jmp     loc_1C01CC27E
 * 00000001C0102BB7: mov     rdx, rsi
 * 00000001C0102BBA: mov     rcx, rdi
 * 00000001C0102BBD: call    NtfsDefineStorageReserve
 * 00000001C0102BC2: jmp     loc_1C01024EF
 * 00000001C0102BC7: mov     rdx, rsi
 * 00000001C0102BCA: mov     rcx, rdi; int
 * 00000001C0102BCD: call    NtfsDeleteUsnJournal
 * 00000001C0102BD2: jmp     loc_1C01024EF
 * 00000001C0102BD7: mov     rdx, rsi
 * 00000001C0102BDA: mov     rcx, rdi
 * 00000001C0102BDD: call    NtfsQueryStorageClasses
 * 00000001C0102BE2: jmp     loc_1C01024EF
 * 00000001C01CC1EE: cmp     [rcx+29h], bpl
 * 00000001C01CC1F2: jb      loc_1C0102408
 * 00000001C01CC1F8: test    rdi, rdi
 * 00000001C01CC1FB: jz      short loc_1C01CC20A
 * 00000001C01CC1FD: test    dword ptr [rdi+0Ch], 100000h
 * 00000001C01CC204: jnz     loc_1C0102408
 * 00000001C01CC20A: movzx   eax, byte ptr [rdx+1]
 * 00000001C01CC20E: lea     r8, WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids
 * 00000001C01CC215: mov     rcx, [rcx+18h]
 * 00000001C01CC219: mov     edx, 0Ah
 * 00000001C01CC21E: mov     [rsp+78h+var_40], ebx
 * 00000001C01CC222: mov     r9, rsi
 * 00000001C01CC225: mov     [rsp+78h+var_48], eax
 * 00000001C01CC229: mov     rax, [rdi+60h]
 * 00000001C01CC22D: mov     [rsp+78h+var_50], rax
 * 00000001C01CC232: mov     [rsp+78h+var_58], rdi
 * 00000001C01CC237: call    WPP_SF_qqqDD
 * 00000001C01CC23C: nop
 * 00000001C01CC23D: jmp     loc_1C0102408
 * 00000001C01CC242: mov     rdx, rsi
 * 00000001C01CC245: mov     rcx, rdi
 * 00000001C01CC248: call    NtfsMarkVolumeDirty
 * 00000001C01CC24D: nop
 * 00000001C01CC24E: jmp     loc_1C01024EF
 * 00000001C01CC253: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01CC259: test    rsi, rsi
 * 00000001C01CC25C: mov     ebx, r14d
 * 00000001C01CC25F: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01CC267: setnz   r9b
 * 00000001C01CC26B: xor     r8d, r8d
 * 00000001C01CC26E: jmp     loc_1C010275B
 * 00000001C01CC273: mov     rdx, rsi
 * 00000001C01CC276: mov     rcx, rdi
 * 00000001C01CC279: jmp     loc_1C010276B
 * 00000001C01CC27E: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 20h
 * 00000001C01CC285: jz      loc_1C01024F1
 * 00000001C01CC28B: mov     r8, qword ptr [rsp+78h+var_38]
 * 00000001C01CC290: mov     r9d, eax
 * 00000001C01CC293: call    McTemplateK0d_EtwWriteTransfer
 * 00000001C01CC298: nop
 * 00000001C01CC299: jmp     loc_1C01024F1
 * 00000001C01CC29E: mov     rdx, rsi
 * 00000001C01CC2A1: mov     rcx, rdi
 * 00000001C01CC2A4: call    NtfsGetMftRecord
 * 00000001C01CC2A9: nop
 * 00000001C01CC2AA: jmp     loc_1C01024EF
 * 00000001C01CC2AF: cmp     ebx, ebp
 * 00000001C01CC2B1: jnz     loc_1C0102712
 * 00000001C01CC2B7: mov     rdx, rsi
 * 00000001C01CC2BA: mov     rcx, rdi
 * 00000001C01CC2BD: call    NtfsSetReparsePoint
 * 00000001C01CC2C2: nop
 * 00000001C01CC2C3: jmp     loc_1C01024EF
 * 00000001C01CC2C8: mov     rdx, rsi
 * 00000001C01CC2CB: mov     rcx, rdi
 * 00000001C01CC2CE: call    NtfsSetObjectId
 * 00000001C01CC2D3: nop
 * 00000001C01CC2D4: jmp     loc_1C01024EF
 * 00000001C01CC2D9: mov     rdx, rsi
 * 00000001C01CC2DC: mov     rcx, rdi; int
 * 00000001C01CC2DF: call    NtfsFindFilesOwnedBySid
 * 00000001C01CC2E4: nop
 * 00000001C01CC2E5: jmp     loc_1C01024EF
 * 00000001C01CC2EA: cmp     ebx, 13h
 * 00000001C01CC2ED: jnz     loc_1C0102712
 * 00000001C01CC2F3: mov     rdx, rsi
 * 00000001C01CC2F6: mov     rcx, rdi; int
 * 00000001C01CC2F9: call    NtfsSetEncryption
 * 00000001C01CC2FE: nop
 * 00000001C01CC2FF: jmp     loc_1C01024EF
 * 00000001C01CC304: mov     rdx, rsi
 * 00000001C01CC307: mov     rcx, rdi
 * 00000001C01CC30A: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01CC30F: nop
 * 00000001C01CC310: jmp     loc_1C01024EF
 * 00000001C01CC315: mov     rdx, rsi
 * 00000001C01CC318: mov     rcx, rdi
 * 00000001C01CC31B: call    NtfsEnumerateUsnData
 * 00000001C01CC320: nop
 * 00000001C01CC321: jmp     loc_1C01024EF
 * 00000001C01CC326: mov     rdx, rsi
 * 00000001C01CC329: mov     rcx, rdi; int
 * 00000001C01CC32C: call    NtfsDeleteReparsePoint
 * 00000001C01CC331: nop
 * 00000001C01CC332: jmp     loc_1C01024EF
 * 00000001C01CC337: mov     rdx, rsi
 * 00000001C01CC33A: mov     rcx, rdi
 * 00000001C01CC33D: call    NtfsEncryptionFsctl
 * 00000001C01CC342: nop
 * 00000001C01CC343: jmp     loc_1C01024EF
 * 00000001C01CC348: xor     r8d, r8d
 * 00000001C01CC34B: jmp     short loc_1C01CC350
 * 00000001C01CC34D: mov     r8b, 1
 * 00000001C01CC350: mov     rdx, rsi
 * 00000001C01CC353: mov     rcx, rdi; int
 * 00000001C01CC356: call    NtfsChangeVolumeSize
 * 00000001C01CC35B: nop
 * 00000001C01CC35C: jmp     loc_1C01024EF
 * 00000001C01CC361: mov     rdx, rsi
 * 00000001C01CC364: mov     rcx, rdi; int
 * 00000001C01CC367: call    NtfsCreateUsnJournal
 * 00000001C01CC36C: nop
 * 00000001C01CC36D: jmp     loc_1C01024EF
 * 00000001C01CC372: mov     rdx, rsi
 * 00000001C01CC375: mov     rcx, rdi; int
 * 00000001C01CC378: call    NtfsReadRawEncrypted
 * 00000001C01CC37D: nop
 * 00000001C01CC37E: jmp     loc_1C01024EF
 * 00000001C01CC383: mov     rdx, rsi
 * 00000001C01CC386: mov     rcx, rdi; int
 * 00000001C01CC389: call    NtfsWriteRawEncrypted
 * 00000001C01CC38E: nop
 * 00000001C01CC38F: jmp     loc_1C01024EF
 * 00000001C01CC394: sub     ebx, 74h ; 't'
 * 00000001C01CC397: jz      short loc_1C01CC3F2
 * 00000001C01CC399: sub     ebx, ebp
 * 00000001C01CC39B: jz      short loc_1C01CC3E1
 * 00000001C01CC39D: sub     ebx, ebp
 * 00000001C01CC39F: jz      short loc_1C01CC3D0
 * 00000001C01CC3A1: sub     ebx, ebp
 * 00000001C01CC3A3: jz      short loc_1C01CC3BF
 * 00000001C01CC3A5: cmp     ebx, 8
 * 00000001C01CC3A8: jnz     loc_1C0102712
 * 00000001C01CC3AE: mov     rdx, rsi
 * 00000001C01CC3B1: mov     rcx, rdi
 * 00000001C01CC3B4: call    NtfsInitiateRepair
 * 00000001C01CC3B9: nop
 * 00000001C01CC3BA: jmp     loc_1C01024EF
 * 00000001C01CC3BF: mov     rdx, rsi
 * 00000001C01CC3C2: mov     rcx, rdi
 * 00000001C01CC3C5: call    NtfsWaitForRepair
 * 00000001C01CC3CA: nop
 * 00000001C01CC3CB: jmp     loc_1C01024EF
 * 00000001C01CC3D0: mov     rdx, rsi
 * 00000001C01CC3D3: mov     rcx, rdi
 * 00000001C01CC3D6: call    NtfsGetRepairState
 * 00000001C01CC3DB: nop
 * 00000001C01CC3DC: jmp     loc_1C01024EF
 * 00000001C01CC3E1: mov     rdx, rsi
 * 00000001C01CC3E4: mov     rcx, rdi
 * 00000001C01CC3E7: call    NtfsSetRepairState
 * 00000001C01CC3EC: nop
 * 00000001C01CC3ED: jmp     loc_1C01024EF
 * 00000001C01CC3F2: mov     rdx, rsi
 * 00000001C01CC3F5: mov     rcx, rdi; int
 * 00000001C01CC3F8: call    NtfsSetZeroOnDeallocate
 * 00000001C01CC3FD: nop
 * 00000001C01CC3FE: jmp     loc_1C01024EF
 * 00000001C01CC403: mov     eax, [rdi+8]
 * 00000001C01CC406: mov     rdx, rsi
 * 00000001C01CC409: mov     rcx, rdi
 * 00000001C01CC40C: test    al, 1
 * 00000001C01CC40E: jz      loc_1C010276B
 * 00000001C01CC414: call    NtfsLookupStreamFromCluster
 * 00000001C01CC419: nop
 * 00000001C01CC41A: jmp     loc_1C01024EF
 * 00000001C01CC41F: mov     rdx, rsi
 * 00000001C01CC422: mov     rcx, rdi
 * 00000001C01CC425: call    NtfsGlobalSdUpdate
 * 00000001C01CC42A: nop
 * 00000001C01CC42B: jmp     loc_1C01024EF
 * 00000001C01CC430: mov     rdx, rsi
 * 00000001C01CC433: mov     rcx, rdi
 * 00000001C01CC436: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01CC43B: nop
 * 00000001C01CC43C: jmp     loc_1C01024EF
 * 00000001C01CC441: mov     rdx, rsi
 * 00000001C01CC444: mov     rcx, rdi
 * 00000001C01CC447: call    NtfsSetShortNameBehavior
 * 00000001C01CC44C: nop
 * 00000001C01CC44D: jmp     loc_1C01024EF
 * 00000001C01CC452: mov     rdx, rsi
 * 00000001C01CC455: mov     rcx, rdi
 * 00000001C01CC458: call    NtfsQueryPersistentVolumeState
 * 00000001C01CC45D: nop
 * 00000001C01CC45E: jmp     loc_1C01024EF
 * 00000001C01CC463: mov     rdx, rsi
 * 00000001C01CC466: mov     rcx, rdi
 * 00000001C01CC469: call    NtfsSetPersistentVolumeState
 * 00000001C01CC46E: nop
 * 00000001C01CC46F: jmp     loc_1C01024EF
 * 00000001C01CC474: mov     rdx, rsi
 * 00000001C01CC477: mov     rcx, rdi
 * 00000001C01CC47A: call    NtfsGetRetrievalPointerBase
 * 00000001C01CC47F: nop
 * 00000001C01CC480: jmp     loc_1C01024EF
 * 00000001C01CC485: mov     rdx, rsi
 * 00000001C01CC488: mov     rcx, rdi
 * 00000001C01CC48B: call    NtfsGetBootAreaInfo
 * 00000001C01CC490: nop
 * 00000001C01CC491: jmp     loc_1C01024EF
 * 00000001C01CC496: mov     rdx, rsi
 * 00000001C01CC499: mov     rcx, rdi
 * 00000001C01CC49C: call    NtfsCheckForSection
 * 00000001C01CC4A1: nop
 * 00000001C01CC4A2: jmp     loc_1C01024EF
 * 00000001C01CC4A7: mov     rdx, rsi
 * 00000001C01CC4AA: mov     rcx, rdi; int
 * 00000001C01CC4AD: call    NtfsUsnTrackModifiedRanges
 * 00000001C01CC4B2: nop
 * 00000001C01CC4B3: jmp     loc_1C01024EF
 * 00000001C01CC4B8: mov     rdx, rsi
 * 00000001C01CC4BB: mov     rcx, rdi
 * 00000001C01CC4BE: call    NtfsQueryRegionInfo
 * 00000001C01CC4C3: nop
 * 00000001C01CC4C4: jmp     loc_1C01024EF
 * 00000001C01CC4C9: mov     rdx, rsi
 * 00000001C01CC4CC: mov     rcx, rdi
 * 00000001C01CC4CF: call    NtfsWriteUsnReason
 * 00000001C01CC4D4: nop
 * 00000001C01CC4D5: jmp     loc_1C01024EF
 * 00000001C01CC4DA: mov     eax, [rdi+8]
 * 00000001C01CC4DD: mov     rdx, rsi
 * 00000001C01CC4E0: mov     rcx, rdi
 * 00000001C01CC4E3: test    al, 1
 * 00000001C01CC4E5: jz      loc_1C010276B
 * 00000001C01CC4EB: call    NtfsScrubData
 * 00000001C01CC4F0: nop
 * 00000001C01CC4F1: jmp     loc_1C01024EF
 * 00000001C01CC4F6: mov     rdx, rsi
 * 00000001C01CC4F9: mov     rcx, rdi
 * 00000001C01CC4FC: call    NtfsSparseOverAllocate
 * 00000001C01CC501: nop
 * 00000001C01CC502: jmp     loc_1C01024EF
 * 00000001C01CC507: mov     rdx, rsi
 * 00000001C01CC50A: mov     rcx, rdi; int
 * 00000001C01CC50D: call    NtfsQueryVolumeNumaInfo
 * 00000001C01CC512: nop
 * 00000001C01CC513: jmp     loc_1C01024EF
 * 00000001C01CC518: mov     r9b, 1
 * 00000001C01CC51B: mov     r8b, r9b
 * 00000001C01CC51E: jmp     loc_1C01025EA
 * 00000001C01CC523: mov     rdx, rsi
 * 00000001C01CC526: mov     rcx, rdi
 * 00000001C01CC529: call    NtfsQueryDirectAccessExtents
 * 00000001C01CC52E: nop
 * 00000001C01CC52F: jmp     loc_1C01024EF
 * 00000001C01CC534: mov     rdx, rsi
 * 00000001C01CC537: mov     rcx, rdi
 * 00000001C01CC53A: call    NtfsGetStatisticsEx
 * 00000001C01CC53F: nop
 * 00000001C01CC540: jmp     loc_1C01024EF
 * 00000001C01CC545: mov     rdx, rsi
 * 00000001C01CC548: mov     rcx, rdi
 * 00000001C01CC54B: call    NtfsCleanVolumeMetadata
 * 00000001C01CC550: nop
 * 00000001C01CC551: jmp     loc_1C01024EF
 * 00000001C01CC556: mov     eax, [rdi+8]
 * 00000001C01CC559: mov     rdx, rsi
 * 00000001C01CC55C: mov     rcx, rdi
 * 00000001C01CC55F: test    al, 1
 * 00000001C01CC561: jz      loc_1C010276B
 * 00000001C01CC567: call    NtfsQueryFileMetadataOptimization
 * 00000001C01CC56C: nop
 * 00000001C01CC56D: jmp     loc_1C01024EF
 * 00000001C01CC572: mov     eax, [rdi+8]
 * 00000001C01CC575: mov     rdx, rsi
 * 00000001C01CC578: mov     rcx, rdi
 * 00000001C01CC57B: test    al, 1
 * 00000001C01CC57D: jz      loc_1C010276B
 * 00000001C01CC583: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01CC588: nop
 * 00000001C01CC589: jmp     loc_1C01024EF
 * 00000001C01CC58E: mov     rdx, rsi
 * 00000001C01CC591: mov     rcx, rdi
 * 00000001C01CC594: call    NtfsQueryBadRanges
 * 00000001C01CC599: nop
 * 00000001C01CC59A: jmp     loc_1C01024EF
 * 00000001C01CC59F: sub     ebx, ebp
 * 00000001C01CC5A1: jz      short loc_1C01CC5BC
 * 00000001C01CC5A3: cmp     ebx, ebp
 * 00000001C01CC5A5: jnz     loc_1C0102712
 * 00000001C01CC5AB: mov     rdx, rsi
 * 00000001C01CC5AE: mov     rcx, rdi
 * 00000001C01CC5B1: call    NtfsRepairStorageReserve
 * 00000001C01CC5B6: nop
 * 00000001C01CC5B7: jmp     loc_1C01024EF
 * 00000001C01CC5BC: mov     rdx, rsi
 * 00000001C01CC5BF: mov     rcx, rdi
 * 00000001C01CC5C2: call    NtfsDeleteStorageReserve
 * 00000001C01CC5C7: nop
 * 00000001C01CC5C8: jmp     loc_1C01024EF
 * 00000001C01CC5CD: mov     rdx, rsi
 * 00000001C01CC5D0: mov     rcx, rdi
 * 00000001C01CC5D3: call    NtfsSetReparsePointEx
 * 00000001C01CC5D8: nop
 * 00000001C01CC5D9: jmp     loc_1C01024EF
 * 00000001C01CC5DE: mov     rdx, rsi
 * 00000001C01CC5E1: mov     rcx, rdi; int
 * 00000001C01CC5E4: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01CC5E9: nop
 * 00000001C01CC5EA: jmp     loc_1C01024EF
 * 00000001C01CC5EF: mov     r8b, 1
 * 00000001C01CC5F2: jmp     loc_1C010258E
 * 00000001C01CC5F7: mov     rdx, rsi
 * 00000001C01CC5FA: mov     rcx, rdi; int
 * 00000001C01CC5FD: call    NtfsReadFromPlex
 * 00000001C01CC602: nop
 * 00000001C01CC603: jmp     loc_1C01024EF
 * 00000001C01CC608: mov     rdx, rsi
 * 00000001C01CC60B: mov     rcx, rdi
 * 00000001C01CC60E: call    NtfsToggleTraceVolume
 * 00000001C01CC613: nop
 * 00000001C01CC614: jmp     loc_1C01024EF
 * 00000001C01CC619: xor     r8d, r8d
 * 00000001C01CC61C: jmp     short loc_1C01CC621
 * 00000001C01CC61E: mov     r8b, 1
 * 00000001C01CC621: mov     rdx, rsi
 * 00000001C01CC624: mov     rcx, rdi
 * 00000001C01CC627: call    NtfsSetBreakOnCorrupt
 * 00000001C01CC62C: nop
 * 00000001C01CC62D: jmp     loc_1C01024EF
 * 00000001C01CC632: cmp     ebx, 3E64h
 * 00000001C01CC638: jnz     loc_1C0102712
 * 00000001C01CC63E: mov     rdx, rsi
 * 00000001C01CC641: mov     rcx, rdi; int
 * 00000001C01CC644: call    NtfsZeroRange
 * 00000001C01CC649: nop
 * 00000001C01CC64A: jmp     loc_1C01024EF
 * 00000001C01CC64F: jz      short loc_1C01CC67F
 * 00000001C01CC651: sub     ebx, 98150h
 * 00000001C01CC657: jz      short loc_1C01CC67F
 * 00000001C01CC659: sub     ebx, ebp
 * 00000001C01CC65B: jz      short loc_1C01CC67F
 * 00000001C01CC65D: sub     ebx, ebp
 * 00000001C01CC65F: jz      short loc_1C01CC67F
 * 00000001C01CC661: sub     ebx, ebp
 * 00000001C01CC663: jz      loc_1C0102932
 * 00000001C01CC669: sub     ebx, 8
 * 00000001C01CC66C: jz      loc_1C0102932
 * 00000001C01CC672: sub     ebx, ebp
 * 00000001C01CC674: jz      short loc_1C01CC67F
 * 00000001C01CC676: cmp     ebx, 10h
 * 00000001C01CC679: jnz     loc_1C0102712
 * 00000001C01CC67F: test    cs:dword_1C0096350, 800000h
 * 00000001C01CC689: jnz     loc_1C0102932
 * 00000001C01CC68F: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01CC695: mov     ebx, 0C00000BBh
 * 00000001C01CC69A: test    al, al
 * 00000001C01CC69C: jz      short loc_1C01CC6AD
 * 00000001C01CC69E: mov     r8d, 1207A2h
 * 00000001C01CC6A4: mov     edx, ebx
 * 00000001C01CC6A6: xor     ecx, ecx
 * 00000001C01CC6A8: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01CC6AD: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01CC6B3: test    al, al
 * 00000001C01CC6B5: jz      short loc_1C01CC6C7
 * 00000001C01CC6B7: mov     r8d, 1207A3h
 * 00000001C01CC6BD: mov     edx, ebx
 * 00000001C01CC6BF: mov     rcx, rdi
 * 00000001C01CC6C2: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01CC6C7: mov     r8d, ebx
 * 00000001C01CC6CA: jmp     loc_1C010274F
 * 00000001C01CC6CF: sub     ebx, 274h
 * 00000001C01CC6D5: jz      short loc_1C01CC70D
 * 00000001C01CC6D7: sub     ebx, 8Ch
 * 00000001C01CC6DD: jz      short loc_1C01CC6FC
 * 00000001C01CC6DF: cmp     ebx, 0E0h
 * 00000001C01CC6E5: jnz     loc_1C0102712
 * 00000001C01CC6EB: mov     rdx, rsi; Irp
 * 00000001C01CC6EE: mov     rcx, rdi; int
 * 00000001C01CC6F1: call    NtfsRearrangeFile
 * 00000001C01CC6F6: nop
 * 00000001C01CC6F7: jmp     loc_1C01024EF
 * 00000001C01CC6FC: mov     rdx, rsi
 * 00000001C01CC6FF: mov     rcx, rdi; int
 * 00000001C01CC702: call    NtfsShuffleFile
 * 00000001C01CC707: nop
 * 00000001C01CC708: jmp     loc_1C01024EF
 * 00000001C01CC70D: mov     eax, [rdi+8]
 * 00000001C01CC710: mov     rdx, rsi
 * 00000001C01CC713: mov     rcx, rdi
 * 00000001C01CC716: test    al, 1
 * 00000001C01CC718: jz      loc_1C010276B
 * 00000001C01CC71E: call    NtfsRepairCopies
 * 00000001C01CC723: nop
 * 00000001C01CC724: jmp     loc_1C01024EF
 * 00000001C01CC729: mov     rdx, rsi
 * 00000001C01CC72C: mov     rcx, rdi
 * 00000001C01CC72F: call    NtfsOffloadWrite
 * 00000001C01CC734: nop
 * 00000001C01CC735: jmp     loc_1C01024EF
 * 00000001C01CC73A: mov     rdx, rsi
 * 00000001C01CC73D: mov     rcx, rdi
 * 00000001C01CC740: call    NtfsEncryptionKeyCtl
 * 00000001C01CC745: nop
 * 00000001C01CC746: jmp     loc_1C01024EF
 * 00000001C01CC74B: mov     rdx, rsi
 * 00000001C01CC74E: mov     rcx, rdi
 * 00000001C01CC751: call    NtfsGlobalCorruptionHandling
 * 00000001C01CC756: nop
 * 00000001C01CC757: jmp     loc_1C01024EF
 */
