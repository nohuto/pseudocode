/*
 * XREFs of NtfsUserFsRequest @ 0x1C00FC508
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0100A7C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0d @ 0x1C0046C68 (McTemplateK0d.c)
 *     WPP_SF_qqqDD @ 0x1C0047DD0 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C004C050 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C30C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004DDBC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004F114 (NtfsWaitForRepair.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD670 (NtfsRepairStorageReserve.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE3F0 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRange @ 0x1C00AF36C (NtfsZeroRange.c)
 *     NtfsOplockRequest @ 0x1C00FCD3C (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00FD354 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00FDA28 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00FE274 (NtfsReadUsnJournal.c)
 *     NtfsQueryUsnJournal @ 0x1C00FF4D0 (NtfsQueryUsnJournal.c)
 *     NtfsCreateOrGetObjectId @ 0x1C010178C (NtfsCreateOrGetObjectId.c)
 *     TxfFsctl @ 0x1C0113858 (TxfFsctl.c)
 *     NtfsPrefetchFile @ 0x1C011B000 (NtfsPrefetchFile.c)
 *     NtfsSetSparse @ 0x1C0138BB8 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0145D28 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDefineStorageReserve @ 0x1C01485CC (NtfsDefineStorageReserve.c)
 *     NtfsQueryStorageReserve @ 0x1C0148F14 (NtfsQueryStorageReserve.c)
 *     NtfsQueryFileRegions @ 0x1C014957C (NtfsQueryFileRegions.c)
 *     NtfsDeleteObjectId @ 0x1C014A030 (NtfsDeleteObjectId.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014B6C0 (NtfsQueryAllocatedRanges.c)
 *     NtfsGetObjectId @ 0x1C014C3CC (NtfsGetObjectId.c)
 *     NtfsIsVolumeMounted @ 0x1C014DAA8 (NtfsIsVolumeMounted.c)
 *     NtfsLockVolume @ 0x1C01511B0 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C015150C (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0151A44 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0155490 (NtfsGetStatistics.c)
 *     NtfsSetReparsePoint @ 0x1C0157020 (NtfsSetReparsePoint.c)
 *     NtfsSetExtendedDasdIo @ 0x1C015A508 (NtfsSetExtendedDasdIo.c)
 *     NtfsCorruptionHandling @ 0x1C0176A08 (NtfsCorruptionHandling.c)
 *     NtfsMarkHandle @ 0x1C01776E4 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
 *     NtfsIsVolumeDirty @ 0x1C017F2C8 (NtfsIsVolumeDirty.c)
 *     NtfsSendFileTypeNotification @ 0x1C017F798 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0180204 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01804EC (NtfsSetBootloaderAccessed.c)
 *     NtfsGetCompression @ 0x1C01805C4 (NtfsGetCompression.c)
 *     NtfsGetVolumeData @ 0x1C018ADBC (NtfsGetVolumeData.c)
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 *     NtfsDefragFile @ 0x1C01DE464 (NtfsDefragFile.c)
 *     NtfsReadFromPlex @ 0x1C01E55D8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01EF42C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01EF6F0 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01EFC88 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01F02BC (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01F0A58 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C01F1104 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01F1E50 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01F20F8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01F2814 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01F2AC4 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F31CC (NtfsGetVolumeBitmap.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01F3950 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F3B0C (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F41EC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01F47F8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6310 (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F7224 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C01F7628 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01F8B38 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01F9944 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01F9D84 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01FA200 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01FA488 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C01FC91C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE08C (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01FE420 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0200974 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0200A7C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0204508 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0204B38 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0204E8C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C0206E7C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C02072D0 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0209D98 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C020D7C8 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C020DA74 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0214CBC (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0217134 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C02287B0 (NtfsDeleteStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C00FC508
 * Reason: Hex-Rays returned no pseudocode for 0x1C00FC508
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00FC508: mov     r11, rsp
 * 00000001C00FC50B: mov     [r11+18h], rbx
 * 00000001C00FC50F: mov     [r11+20h], rbp
 * 00000001C00FC513: push    rsi
 * 00000001C00FC514: push    rdi
 * 00000001C00FC515: push    r14
 * 00000001C00FC517: sub     rsp, 60h
 * 00000001C00FC51B: mov     rax, cs:__security_cookie
 * 00000001C00FC522: xor     rax, rsp
 * 00000001C00FC525: mov     [rsp+78h+var_20], rax
 * 00000001C00FC52A: xor     eax, eax
 * 00000001C00FC52C: mov     rsi, rdx
 * 00000001C00FC52F: mov     rdx, [rdx+0B8h]
 * 00000001C00FC536: mov     rdi, rcx
 * 00000001C00FC539: mov     [r11-38h], rax
 * 00000001C00FC53D: mov     [r11-30h], rax
 * 00000001C00FC541: mov     [r11-28h], rax
 * 00000001C00FC545: mov     ebx, [rdx+18h]
 * 00000001C00FC548: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00FC54F: lea     rax, WPP_GLOBAL_Control
 * 00000001C00FC556: xor     r14d, r14d
 * 00000001C00FC559: mov     ebp, 4
 * 00000001C00FC55E: cmp     rcx, rax
 * 00000001C00FC561: jz      short loc_1C00FC570
 * 00000001C00FC563: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C00FC56A: jnz     loc_1C01AA12E
 * 00000001C00FC570: cmp     [rdi+60h], r14
 * 00000001C00FC574: jz      loc_1C00FCB45
 * 00000001C00FC57A: mov     eax, 90204h
 * 00000001C00FC57F: cmp     ebx, eax
 * 00000001C00FC581: ja      short loc_1C00FC5E7
 * 00000001C00FC583: jz      loc_1C00FCC07
 * 00000001C00FC589: mov     eax, 900A8h
 * 00000001C00FC58E: cmp     ebx, eax
 * 00000001C00FC590: jbe     loc_1C00FC67D
 * 00000001C00FC596: mov     eax, 900F8h
 * 00000001C00FC59B: cmp     ebx, eax
 * 00000001C00FC59D: ja      loc_1C00FC754
 * 00000001C00FC5A3: jz      loc_1C00FCCE9
 * 00000001C00FC5A9: mov     eax, 900DBh
 * 00000001C00FC5AE: cmp     ebx, eax
 * 00000001C00FC5B0: jbe     loc_1C00FC68C
 * 00000001C00FC5B6: sub     ebx, 900DFh
 * 00000001C00FC5BC: jz      loc_1C01AA2D5
 * 00000001C00FC5C2: sub     ebx, ebp
 * 00000001C00FC5C4: jz      loc_1C01AA2C4
 * 00000001C00FC5CA: sub     ebx, ebp
 * 00000001C00FC5CC: jz      loc_1C01AA2B3
 * 00000001C00FC5D2: sub     ebx, ebp
 * 00000001C00FC5D4: jnz     loc_1C00FC6C3
 * 00000001C00FC5DA: mov     rdx, rsi
 * 00000001C00FC5DD: mov     rcx, rdi
 * 00000001C00FC5E0: call    NtfsReadFileUsnData
 * 00000001C00FC5E5: jmp     short loc_1C00FC657
 * 00000001C00FC5E7: mov     eax, 9042Bh
 * 00000001C00FC5EC: cmp     ebx, eax
 * 00000001C00FC5EE: ja      loc_1C00FC78C
 * 00000001C00FC5F4: jz      loc_1C01AA546
 * 00000001C00FC5FA: mov     eax, 9034Ch
 * 00000001C00FC5FF: cmp     ebx, eax
 * 00000001C00FC601: ja      loc_1C00FC8B3
 * 00000001C00FC607: jz      loc_1C01AA46A
 * 00000001C00FC60D: mov     eax, 90277h
 * 00000001C00FC612: cmp     ebx, eax
 * 00000001C00FC614: ja      loc_1C00FC800
 * 00000001C00FC61A: jz      loc_1C01AA3E8
 * 00000001C00FC620: sub     ebx, 90230h
 * 00000001C00FC626: jz      loc_1C01AA3D7
 * 00000001C00FC62C: sub     ebx, ebp
 * 00000001C00FC62E: jz      loc_1C01AA3C6
 * 00000001C00FC634: sub     ebx, ebp
 * 00000001C00FC636: jz      loc_1C01AA3B5
 * 00000001C00FC63C: sub     ebx, ebp
 * 00000001C00FC63E: jz      loc_1C01AA3A4
 * 00000001C00FC644: sub     ebx, ebp
 * 00000001C00FC646: jnz     loc_1C00FC7E2
 * 00000001C00FC64C: mov     rdx, rsi
 * 00000001C00FC64F: mov     rcx, rdi
 * 00000001C00FC652: call    NtfsOplockRequest
 * 00000001C00FC657: mov     ebx, eax
 * 00000001C00FC659: mov     eax, ebx
 * 00000001C00FC65B: mov     rcx, [rsp+78h+var_20]
 * 00000001C00FC660: xor     rcx, rsp; StackCookie
 * 00000001C00FC663: call    __security_check_cookie
 * 00000001C00FC668: lea     r11, [rsp+78h+var_18]
 * 00000001C00FC66D: mov     rbx, [r11+30h]
 * 00000001C00FC671: mov     rbp, [r11+38h]
 * 00000001C00FC675: mov     rsp, r11
 * 00000001C00FC678: pop     r14
 * 00000001C00FC67A: pop     rdi
 * 00000001C00FC67B: pop     rsi
 * 00000001C00FC67C: retn
 * 00000001C00FC67D: jnz     short loc_1C00FC6EC
 * 00000001C00FC67F: mov     rdx, rsi
 * 00000001C00FC682: mov     rcx, rdi
 * 00000001C00FC685: call    NtfsGetReparsePoint
 * 00000001C00FC68A: jmp     short loc_1C00FC657
 * 00000001C00FC68C: jz      loc_1C01AA289
 * 00000001C00FC692: sub     ebx, 900ACh
 * 00000001C00FC698: jz      loc_1C01AA278
 * 00000001C00FC69E: sub     ebx, 7
 * 00000001C00FC6A1: jz      loc_1C01AA267
 * 00000001C00FC6A7: sub     ebx, 8
 * 00000001C00FC6AA: jnz     loc_1C00FC882
 * 00000001C00FC6B0: xor     r9d, r9d
 * 00000001C00FC6B3: mov     r8b, 1
 * 00000001C00FC6B6: mov     rdx, rsi
 * 00000001C00FC6B9: mov     rcx, rdi
 * 00000001C00FC6BC: call    NtfsReadUsnJournal
 * 00000001C00FC6C1: jmp     short loc_1C00FC657
 * 00000001C00FC6C3: sub     ebx, ebp
 * 00000001C00FC6C5: jz      loc_1C00FC90C
 * 00000001C00FC6CB: sub     ebx, 1
 * 00000001C00FC6CE: jz      loc_1C01AA29A
 * 00000001C00FC6D4: cmp     ebx, ebp
 * 00000001C00FC6D6: jnz     loc_1C00FC840
 * 00000001C00FC6DC: mov     rdx, rsi
 * 00000001C00FC6DF: mov     rcx, rdi
 * 00000001C00FC6E2: call    NtfsQueryUsnJournal
 * 00000001C00FC6E7: jmp     loc_1C00FC657
 * 00000001C00FC6EC: mov     eax, 90050h
 * 00000001C00FC6F1: cmp     ebx, eax
 * 00000001C00FC6F3: jbe     loc_1C00FC9B1
 * 00000001C00FC6F9: mov     eax, 90078h
 * 00000001C00FC6FE: cmp     ebx, eax
 * 00000001C00FC700: ja      loc_1C00FC92C
 * 00000001C00FC706: jz      loc_1C00FCC60
 * 00000001C00FC70C: sub     ebx, 9005Ch
 * 00000001C00FC712: jz      loc_1C00FC64C
 * 00000001C00FC718: sub     ebx, ebp
 * 00000001C00FC71A: jz      loc_1C00FCB85
 * 00000001C00FC720: sub     ebx, ebp
 * 00000001C00FC722: jz      loc_1C00FCCD9
 * 00000001C00FC728: sub     ebx, ebp
 * 00000001C00FC72A: jz      loc_1C01AA209
 * 00000001C00FC730: sub     ebx, 7
 * 00000001C00FC733: jz      loc_1C01AA1F8
 * 00000001C00FC739: sub     ebx, ebp
 * 00000001C00FC73B: jnz     loc_1C01AA1DE
 * 00000001C00FC741: xor     r8d, r8d
 * 00000001C00FC744: mov     rdx, rsi
 * 00000001C00FC747: mov     rcx, rdi
 * 00000001C00FC74A: call    NtfsGetRetrievalPointers
 * 00000001C00FC74F: jmp     loc_1C00FC657
 * 00000001C00FC754: mov     eax, 901B0h
 * 00000001C00FC759: cmp     ebx, eax
 * 00000001C00FC75B: ja      loc_1C00FCAB7
 * 00000001C00FC761: jz      loc_1C01AA29F
 * 00000001C00FC767: sub     ebx, 900FCh
 * 00000001C00FC76D: jz      loc_1C00FC9E9
 * 00000001C00FC773: sub     ebx, 24h ; '$'
 * 00000001C00FC776: jnz     loc_1C01AA2E6
 * 00000001C00FC77C: mov     rdx, rsi
 * 00000001C00FC77F: mov     rcx, rdi; int
 * 00000001C00FC782: call    NtfsPrefetchFile
 * 00000001C00FC787: jmp     loc_1C00FC657
 * 00000001C00FC78C: mov     eax, 98144h
 * 00000001C00FC791: cmp     ebx, eax
 * 00000001C00FC793: jbe     loc_1C00FC976
 * 00000001C00FC799: mov     eax, 9817Ch
 * 00000001C00FC79E: cmp     ebx, eax
 * 00000001C00FC7A0: jbe     loc_1C01AA589
 * 00000001C00FC7A6: sub     ebx, 98208h
 * 00000001C00FC7AC: jz      loc_1C00FCB95
 * 00000001C00FC7B2: sub     ebx, 60h ; '`'
 * 00000001C00FC7B5: jz      loc_1C01AA680
 * 00000001C00FC7BB: sub     ebx, 3DD8h
 * 00000001C00FC7C1: jnz     loc_1C01AA609
 * 00000001C00FC7C7: mov     eax, [rdi+0Ch]
 * 00000001C00FC7CA: mov     rdx, rsi
 * 00000001C00FC7CD: mov     rcx, rdi; int
 * 00000001C00FC7D0: test    al, 1
 * 00000001C00FC7D2: jz      loc_1C00FC8A3
 * 00000001C00FC7D8: call    NtfsSetCompression
 * 00000001C00FC7DD: jmp     loc_1C00FC657
 * 00000001C00FC7E2: sub     ebx, 20h ; ' '
 * 00000001C00FC7E5: jz      loc_1C00FC91C
 * 00000001C00FC7EB: cmp     ebx, 10h
 * 00000001C00FC7EE: jnz     short loc_1C00FC840
 * 00000001C00FC7F0: mov     rdx, rsi
 * 00000001C00FC7F3: mov     rcx, rdi
 * 00000001C00FC7F6: call    NtfsSetPurgeFailureMode
 * 00000001C00FC7FB: jmp     loc_1C00FC657
 * 00000001C00FC800: sub     ebx, 90284h
 * 00000001C00FC806: jz      loc_1C00FC966
 * 00000001C00FC80C: sub     ebx, 2Ch ; ','
 * 00000001C00FC80F: jz      loc_1C01AA44E
 * 00000001C00FC815: sub     ebx, 20h ; ' '
 * 00000001C00FC818: jz      loc_1C01AA43D
 * 00000001C00FC81E: sub     ebx, 1Ch
 * 00000001C00FC821: jz      loc_1C01AA42C
 * 00000001C00FC827: sub     ebx, ebp
 * 00000001C00FC829: jz      loc_1C01AA41B
 * 00000001C00FC82F: sub     ebx, ebp
 * 00000001C00FC831: jz      loc_1C01AA40A
 * 00000001C00FC837: cmp     ebx, 54h ; 'T'
 * 00000001C00FC83A: jz      loc_1C01AA3F9
 * 00000001C00FC840: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FC846: mov     ebp, 0C0000010h
 * 00000001C00FC84B: test    al, al
 * 00000001C00FC84D: jnz     loc_1C01AA636
 * 00000001C00FC853: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FC859: mov     ebx, ebp
 * 00000001C00FC85B: test    al, al
 * 00000001C00FC85D: jnz     loc_1C01AA64B
 * 00000001C00FC863: mov     r8d, ebp
 * 00000001C00FC866: test    rsi, rsi
 * 00000001C00FC869: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C00FC86E: setnz   r9b
 * 00000001C00FC872: mov     rdx, rsi
 * 00000001C00FC875: mov     rcx, rdi
 * 00000001C00FC878: call    NtfsExtendedCompleteRequestInternal
 * 00000001C00FC87D: jmp     loc_1C00FC659
 * 00000001C00FC882: sub     ebx, 1
 * 00000001C00FC885: jz      loc_1C01AA256
 * 00000001C00FC88B: sub     ebx, ebp
 * 00000001C00FC88D: jnz     loc_1C00FCC27
 * 00000001C00FC893: mov     rdx, rsi
 * 00000001C00FC896: mov     rcx, rdi
 * 00000001C00FC899: call    NtfsCreateOrGetObjectId
 * 00000001C00FC89E: jmp     loc_1C00FC657
 * 00000001C00FC8A3: mov     r8b, 1
 * 00000001C00FC8A6: xor     r9d, r9d
 * 00000001C00FC8A9: call    NtfsPostRequest
 * 00000001C00FC8AE: jmp     loc_1C00FC657
 * 00000001C00FC8B3: mov     eax, 903ECh
 * 00000001C00FC8B8: cmp     ebx, eax
 * 00000001C00FC8BA: ja      loc_1C00FC9F9
 * 00000001C00FC8C0: jz      loc_1C01AA502
 * 00000001C00FC8C6: sub     ebx, 9035Ch
 * 00000001C00FC8CC: jz      loc_1C01AA4E6
 * 00000001C00FC8D2: sub     ebx, ebp
 * 00000001C00FC8D4: jz      loc_1C01AA4CA
 * 00000001C00FC8DA: sub     ebx, 1Ch
 * 00000001C00FC8DD: jz      loc_1C01AA4B9
 * 00000001C00FC8E3: sub     ebx, 10h
 * 00000001C00FC8E6: jz      loc_1C01AA4A8
 * 00000001C00FC8EC: sub     ebx, 0Fh
 * 00000001C00FC8EF: jz      loc_1C01AA497
 * 00000001C00FC8F5: sub     ebx, 10h
 * 00000001C00FC8F8: jz      loc_1C01AA48C
 * 00000001C00FC8FE: cmp     ebx, 29h ; ')'
 * 00000001C00FC901: jnz     loc_1C00FC840
 * 00000001C00FC907: jmp     loc_1C01AA47B
 * 00000001C00FC90C: mov     rdx, rsi
 * 00000001C00FC90F: mov     rcx, rdi
 * 00000001C00FC912: call    NtfsWriteUsnCloseRecord
 * 00000001C00FC917: jmp     loc_1C00FC657
 * 00000001C00FC91C: mov     rdx, rsi
 * 00000001C00FC91F: mov     rcx, rdi
 * 00000001C00FC922: call    NtfsCorruptionHandling
 * 00000001C00FC927: jmp     loc_1C00FC657
 * 00000001C00FC92C: sub     ebx, 90083h
 * 00000001C00FC932: jz      loc_1C00FCBF7
 * 00000001C00FC938: sub     ebx, 0Ch
 * 00000001C00FC93B: jz      loc_1C01AA22B
 * 00000001C00FC941: sub     ebx, 9
 * 00000001C00FC944: jz      loc_1C01AA21A
 * 00000001C00FC94A: sub     ebx, ebp
 * 00000001C00FC94C: jz      short loc_1C00FC9A1
 * 00000001C00FC94E: sub     ebx, ebp
 * 00000001C00FC950: jnz     loc_1C00FCAF2
 * 00000001C00FC956: mov     rdx, rsi
 * 00000001C00FC959: mov     rcx, rdi
 * 00000001C00FC95C: call    NtfsDeleteObjectId
 * 00000001C00FC961: jmp     loc_1C00FC657
 * 00000001C00FC966: mov     rdx, rsi
 * 00000001C00FC969: mov     rcx, rdi
 * 00000001C00FC96C: call    NtfsQueryFileRegions
 * 00000001C00FC971: jmp     loc_1C00FC657
 * 00000001C00FC976: jz      short loc_1C00FC991
 * 00000001C00FC978: mov     eax, 94160h
 * 00000001C00FC97D: cmp     ebx, eax
 * 00000001C00FC97F: jbe     loc_1C00FCA6C
 * 00000001C00FC985: sub     ebx, 9416Ch
 * 00000001C00FC98B: jnz     loc_1C00FCA2E
 * 00000001C00FC991: mov     rdx, rsi
 * 00000001C00FC994: mov     rcx, rdi
 * 00000001C00FC997: call    TxfFsctl
 * 00000001C00FC99C: jmp     loc_1C00FC657
 * 00000001C00FC9A1: mov     rdx, rsi
 * 00000001C00FC9A4: mov     rcx, rdi
 * 00000001C00FC9A7: call    NtfsGetObjectId
 * 00000001C00FC9AC: jmp     loc_1C00FC657
 * 00000001C00FC9B1: jz      loc_1C00FC64C
 * 00000001C00FC9B7: mov     eax, 9001Ch
 * 00000001C00FC9BC: cmp     ebx, eax
 * 00000001C00FC9BE: jbe     loc_1C00FCBA5
 * 00000001C00FC9C4: sub     ebx, 90020h
 * 00000001C00FC9CA: jz      loc_1C00FCC80
 * 00000001C00FC9D0: sub     ebx, 8
 * 00000001C00FC9D3: jnz     loc_1C00FCB0A
 * 00000001C00FC9D9: mov     rdx, rsi
 * 00000001C00FC9DC: mov     rcx, rdi
 * 00000001C00FC9DF: call    NtfsIsVolumeMounted
 * 00000001C00FC9E4: jmp     loc_1C00FC657
 * 00000001C00FC9E9: mov     rdx, rsi; Irp
 * 00000001C00FC9EC: mov     rcx, rdi; Context
 * 00000001C00FC9EF: call    NtfsMarkHandle
 * 00000001C00FC9F4: jmp     loc_1C00FC657
 * 00000001C00FC9F9: sub     ebx, 903F0h
 * 00000001C00FC9FF: jz      loc_1C01AA535
 * 00000001C00FCA05: sub     ebx, 1Ch
 * 00000001C00FCA08: jz      loc_1C01AA524
 * 00000001C00FCA0E: sub     ebx, ebp
 * 00000001C00FCA10: jz      loc_1C00FCC17
 * 00000001C00FCA16: sub     ebx, ebp
 * 00000001C00FCA18: jnz     loc_1C00FCCF9
 * 00000001C00FCA1E: mov     rdx, rsi
 * 00000001C00FCA21: mov     rcx, rdi
 * 00000001C00FCA24: call    NtfsQueryStorageReserve
 * 00000001C00FCA29: jmp     loc_1C00FC657
 * 00000001C00FCA2E: sub     ebx, ebp
 * 00000001C00FCA30: jz      loc_1C00FC991
 * 00000001C00FCA36: sub     ebx, 1Ch
 * 00000001C00FCA39: jz      loc_1C00FC991
 * 00000001C00FCA3F: sub     ebx, 54h ; 'T'
 * 00000001C00FCA42: jz      loc_1C00FC991
 * 00000001C00FCA48: sub     ebx, ebp
 * 00000001C00FCA4A: jz      loc_1C00FC991
 * 00000001C00FCA50: sub     ebx, 80h
 * 00000001C00FCA56: jnz     loc_1C00FCD19
 * 00000001C00FCA5C: mov     rdx, rsi
 * 00000001C00FCA5F: mov     rcx, rdi
 * 00000001C00FCA62: call    NtfsOffloadRead
 * 00000001C00FCA67: jmp     loc_1C00FC657
 * 00000001C00FCA6C: jz      loc_1C00FC991
 * 00000001C00FCA72: sub     ebx, 9042Ch
 * 00000001C00FCA78: jz      loc_1C01AA193
 * 00000001C00FCA7E: sub     ebx, 1BCCh
 * 00000001C00FCA84: jz      loc_1C01AA575
 * 00000001C00FCA8A: sub     ebx, ebp
 * 00000001C00FCA8C: jz      loc_1C01AA570
 * 00000001C00FCA92: sub     ebx, 8
 * 00000001C00FCA95: jz      loc_1C01AA55F
 * 00000001C00FCA9B: sub     ebx, 20CBh
 * 00000001C00FCAA1: jnz     loc_1C00FCC3F
 * 00000001C00FCAA7: mov     rdx, rsi
 * 00000001C00FCAAA: mov     rcx, rdi; int
 * 00000001C00FCAAD: call    NtfsQueryAllocatedRanges
 * 00000001C00FCAB2: jmp     loc_1C00FC657
 * 00000001C00FCAB7: sub     ebx, 901B4h
 * 00000001C00FCABD: jz      loc_1C01AA393
 * 00000001C00FCAC3: sub     ebx, 38h ; '8'
 * 00000001C00FCAC6: jz      loc_1C01AA382
 * 00000001C00FCACC: sub     ebx, 8
 * 00000001C00FCACF: jz      loc_1C01AA371
 * 00000001C00FCAD5: sub     ebx, ebp
 * 00000001C00FCAD7: jz      loc_1C00FC991
 * 00000001C00FCADD: sub     ebx, ebp
 * 00000001C00FCADF: jz      loc_1C01AA355
 * 00000001C00FCAE5: cmp     ebx, ebp
 * 00000001C00FCAE7: jnz     loc_1C00FC840
 * 00000001C00FCAED: jmp     loc_1C00FC991
 * 00000001C00FCAF2: cmp     ebx, ebp
 * 00000001C00FCAF4: jnz     loc_1C00FC840
 * 00000001C00FCAFA: mov     rdx, rsi
 * 00000001C00FCAFD: mov     rcx, rdi
 * 00000001C00FCB00: call    NtfsSetReparsePoint
 * 00000001C00FCB05: jmp     loc_1C00FC657
 * 00000001C00FCB0A: sub     ebx, ebp
 * 00000001C00FCB0C: jz      loc_1C01AA193
 * 00000001C00FCB12: sub     ebx, ebp
 * 00000001C00FCB14: jz      loc_1C01AA182
 * 00000001C00FCB1A: sub     ebx, 0Bh
 * 00000001C00FCB1D: jz      loc_1C00FCC50
 * 00000001C00FCB23: sub     ebx, 1
 * 00000001C00FCB26: jz      loc_1C00FCCC9
 * 00000001C00FCB2C: cmp     ebx, 13h
 * 00000001C00FCB2F: jnz     loc_1C00FC840
 * 00000001C00FCB35: mov     rdx, rsi
 * 00000001C00FCB38: mov     rcx, rdi
 * 00000001C00FCB3B: call    NtfsSetBootloaderAccessed
 * 00000001C00FCB40: jmp     loc_1C00FC657
 * 00000001C00FCB45: cmp     ebx, 90260h
 * 00000001C00FCB4B: jz      loc_1C01AA6CD
 * 00000001C00FCB51: cmp     ebx, 90404h
 * 00000001C00FCB57: jz      loc_1C01AA6BC
 * 00000001C00FCB5D: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FCB63: mov     ebp, 0C0000010h
 * 00000001C00FCB68: test    al, al
 * 00000001C00FCB6A: jnz     loc_1C01AA691
 * 00000001C00FCB70: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00FCB76: mov     ebx, ebp
 * 00000001C00FCB78: test    al, al
 * 00000001C00FCB7A: jz      loc_1C00FC863
 * 00000001C00FCB80: jmp     loc_1C01AA6A6
 * 00000001C00FCB85: mov     rdx, rsi
 * 00000001C00FCB88: mov     rcx, rdi
 * 00000001C00FCB8B: call    NtfsGetStatistics
 * 00000001C00FCB90: jmp     loc_1C00FC657
 * 00000001C00FCB95: mov     rdx, rsi
 * 00000001C00FCB98: mov     rcx, rdi
 * 00000001C00FCB9B: call    NtfsFileLevelTrim
 * 00000001C00FCBA0: jmp     loc_1C00FC657
 * 00000001C00FCBA5: jz      loc_1C00FCC70
 * 00000001C00FCBAB: sub     ebx, 90000h
 * 00000001C00FCBB1: jz      loc_1C00FC64C
 * 00000001C00FCBB7: sub     ebx, ebp
 * 00000001C00FCBB9: jz      loc_1C00FC64C
 * 00000001C00FCBBF: sub     ebx, ebp
 * 00000001C00FCBC1: jz      loc_1C00FC64C
 * 00000001C00FCBC7: sub     ebx, ebp
 * 00000001C00FCBC9: jz      loc_1C00FC64C
 * 00000001C00FCBCF: sub     ebx, ebp
 * 00000001C00FCBD1: jz      loc_1C00FC64C
 * 00000001C00FCBD7: sub     ebx, ebp
 * 00000001C00FCBD9: jz      loc_1C00FC64C
 * 00000001C00FCBDF: cmp     ebx, ebp
 * 00000001C00FCBE1: jnz     loc_1C00FC840
 * 00000001C00FCBE7: mov     rdx, rsi
 * 00000001C00FCBEA: mov     rcx, rdi
 * 00000001C00FCBED: call    NtfsLockVolume
 * 00000001C00FCBF2: jmp     loc_1C00FC657
 * 00000001C00FCBF7: mov     rdx, rsi
 * 00000001C00FCBFA: mov     rcx, rdi
 * 00000001C00FCBFD: call    NtfsSetExtendedDasdIo
 * 00000001C00FCC02: jmp     loc_1C00FC657
 * 00000001C00FCC07: mov     rdx, rsi
 * 00000001C00FCC0A: mov     rcx, rdi
 * 00000001C00FCC0D: call    NtfsSendFileTypeNotification
 * 00000001C00FCC12: jmp     loc_1C00FC657
 * 00000001C00FCC17: mov     rdx, rsi
 * 00000001C00FCC1A: mov     rcx, rdi
 * 00000001C00FCC1D: call    NtfsDefineStorageReserve
 * 00000001C00FCC22: jmp     loc_1C00FC657
 * 00000001C00FCC27: sub     ebx, ebp
 * 00000001C00FCC29: jnz     loc_1C01AA23C
 * 00000001C00FCC2F: mov     rdx, rsi
 * 00000001C00FCC32: mov     rcx, rdi; int
 * 00000001C00FCC35: call    NtfsSetSparse
 * 00000001C00FCC3A: jmp     loc_1C00FC657
 * 00000001C00FCC3F: sub     ebx, 4Fh ; 'O'
 * 00000001C00FCC42: jz      loc_1C01AA54E
 * 00000001C00FCC48: cmp     ebx, 2Ah ; '*'
 * 00000001C00FCC4B: jmp     loc_1C00FCAE7
 * 00000001C00FCC50: mov     rdx, rsi
 * 00000001C00FCC53: mov     rcx, rdi
 * 00000001C00FCC56: call    NtfsQueryRetrievalPointers
 * 00000001C00FCC5B: jmp     loc_1C00FC657
 * 00000001C00FCC60: mov     rdx, rsi
 * 00000001C00FCC63: mov     rcx, rdi
 * 00000001C00FCC66: call    NtfsIsVolumeDirty
 * 00000001C00FCC6B: jmp     loc_1C00FC657
 * 00000001C00FCC70: mov     rdx, rsi
 * 00000001C00FCC73: mov     rcx, rdi
 * 00000001C00FCC76: call    NtfsUnlockVolume
 * 00000001C00FCC7B: jmp     loc_1C00FC657
 * 00000001C00FCC80: mov     eax, [rdi+0Ch]
 * 00000001C00FCC83: test    al, 1
 * 00000001C00FCC85: jz      loc_1C01AA1B3
 * 00000001C00FCC8B: lea     rdx, [rsp+78h+var_30]
 * 00000001C00FCC90: mov     rcx, rsi
 * 00000001C00FCC93: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C00FCC9A: nop     dword ptr [rax+rax+00h]
 * 00000001C00FCC9F: lea     rcx, [rsp+78h+var_30]
 * 00000001C00FCCA4: mov     rdx, rsi
 * 00000001C00FCCA7: test    eax, eax
 * 00000001C00FCCA9: cmovs   rcx, r14
 * 00000001C00FCCAD: mov     [rsp+78h+var_38], rcx
 * 00000001C00FCCB2: mov     rcx, rdi
 * 00000001C00FCCB5: call    NtfsDismountVolume
 * 00000001C00FCCBA: mov     ebx, eax
 * 00000001C00FCCBC: test    eax, eax
 * 00000001C00FCCBE: jns     loc_1C00FC659
 * 00000001C00FCCC4: jmp     loc_1C01AA1BE
 * 00000001C00FCCC9: mov     rdx, rsi
 * 00000001C00FCCCC: mov     rcx, rdi; int
 * 00000001C00FCCCF: call    NtfsGetCompression
 * 00000001C00FCCD4: jmp     loc_1C00FC657
 * 00000001C00FCCD9: mov     rdx, rsi
 * 00000001C00FCCDC: mov     rcx, rdi
 * 00000001C00FCCDF: call    NtfsGetVolumeData
 * 00000001C00FCCE4: jmp     loc_1C00FC657
 * 00000001C00FCCE9: mov     rdx, rsi
 * 00000001C00FCCEC: mov     rcx, rdi
 * 00000001C00FCCEF: call    NtfsDeleteUsnJournal
 * 00000001C00FCCF4: jmp     loc_1C00FC657
 * 00000001C00FCCF9: sub     ebx, ebp
 * 00000001C00FCCFB: jz      loc_1C01AA513
 * 00000001C00FCD01: cmp     ebx, ebp
 * 00000001C00FCD03: jnz     loc_1C00FC840
 * 00000001C00FCD09: mov     rdx, rsi
 * 00000001C00FCD0C: mov     rcx, rdi
 * 00000001C00FCD0F: call    NtfsRepairStorageReserve
 * 00000001C00FCD14: jmp     loc_1C00FC657
 * 00000001C00FCD19: cmp     ebx, 3E64h
 * 00000001C00FCD1F: jnz     loc_1C00FC840
 * 00000001C00FCD25: mov     rdx, rsi
 * 00000001C00FCD28: mov     rcx, rdi
 * 00000001C00FCD2B: call    NtfsZeroRange
 * 00000001C00FCD30: jmp     loc_1C00FC657
 * 00000001C01AA12E: cmp     [rcx+29h], bpl
 * 00000001C01AA132: jb      loc_1C00FC570
 * 00000001C01AA138: test    rdi, rdi
 * 00000001C01AA13B: jz      short loc_1C01AA14A
 * 00000001C01AA13D: test    dword ptr [rdi+10h], 100000h
 * 00000001C01AA144: jnz     loc_1C00FC570
 * 00000001C01AA14A: movzx   eax, byte ptr [rdx+1]
 * 00000001C01AA14E: lea     r8, WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids
 * 00000001C01AA155: mov     rcx, [rcx+18h]
 * 00000001C01AA159: mov     edx, 0Ah
 * 00000001C01AA15E: mov     [rsp+78h+var_40], ebx
 * 00000001C01AA162: mov     r9, rsi
 * 00000001C01AA165: mov     [rsp+78h+var_48], eax
 * 00000001C01AA169: mov     rax, [rdi+60h]
 * 00000001C01AA16D: mov     [rsp+78h+var_50], rax
 * 00000001C01AA172: mov     [rsp+78h+var_58], rdi
 * 00000001C01AA177: call    WPP_SF_qqqDD
 * 00000001C01AA17C: nop
 * 00000001C01AA17D: jmp     loc_1C00FC570
 * 00000001C01AA182: mov     rdx, rsi
 * 00000001C01AA185: mov     rcx, rdi
 * 00000001C01AA188: call    NtfsMarkVolumeDirty
 * 00000001C01AA18D: nop
 * 00000001C01AA18E: jmp     loc_1C00FC657
 * 00000001C01AA193: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01AA199: test    rsi, rsi
 * 00000001C01AA19C: mov     ebx, r14d
 * 00000001C01AA19F: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01AA1A7: setnz   r9b
 * 00000001C01AA1AB: xor     r8d, r8d
 * 00000001C01AA1AE: jmp     loc_1C00FC872
 * 00000001C01AA1B3: mov     rdx, rsi
 * 00000001C01AA1B6: mov     rcx, rdi
 * 00000001C01AA1B9: jmp     loc_1C00FC8A3
 * 00000001C01AA1BE: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 8
 * 00000001C01AA1C5: jz      loc_1C00FC659
 * 00000001C01AA1CB: mov     r8, [rsp+78h+var_38]
 * 00000001C01AA1D0: mov     r9d, eax
 * 00000001C01AA1D3: call    McTemplateK0d
 * 00000001C01AA1D8: nop
 * 00000001C01AA1D9: jmp     loc_1C00FC659
 * 00000001C01AA1DE: cmp     ebx, 1
 * 00000001C01AA1E1: jnz     loc_1C00FC840
 * 00000001C01AA1E7: mov     rdx, rsi
 * 00000001C01AA1EA: mov     rcx, rdi
 * 00000001C01AA1ED: call    NtfsDefragFile
 * 00000001C01AA1F2: nop
 * 00000001C01AA1F3: jmp     loc_1C00FC657
 * 00000001C01AA1F8: mov     rdx, rsi
 * 00000001C01AA1FB: mov     rcx, rdi; int
 * 00000001C01AA1FE: call    NtfsGetVolumeBitmap
 * 00000001C01AA203: nop
 * 00000001C01AA204: jmp     loc_1C00FC657
 * 00000001C01AA209: mov     rdx, rsi
 * 00000001C01AA20C: mov     rcx, rdi
 * 00000001C01AA20F: call    NtfsGetMftRecord
 * 00000001C01AA214: nop
 * 00000001C01AA215: jmp     loc_1C00FC657
 * 00000001C01AA21A: mov     rdx, rsi
 * 00000001C01AA21D: mov     rcx, rdi
 * 00000001C01AA220: call    NtfsSetObjectId
 * 00000001C01AA225: nop
 * 00000001C01AA226: jmp     loc_1C00FC657
 * 00000001C01AA22B: mov     rdx, rsi
 * 00000001C01AA22E: mov     rcx, rdi; int
 * 00000001C01AA231: call    NtfsFindFilesOwnedBySid
 * 00000001C01AA236: nop
 * 00000001C01AA237: jmp     loc_1C00FC657
 * 00000001C01AA23C: cmp     ebx, 13h
 * 00000001C01AA23F: jnz     loc_1C00FC840
 * 00000001C01AA245: mov     rdx, rsi
 * 00000001C01AA248: mov     rcx, rdi; int
 * 00000001C01AA24B: call    NtfsSetEncryption
 * 00000001C01AA250: nop
 * 00000001C01AA251: jmp     loc_1C00FC657
 * 00000001C01AA256: mov     rdx, rsi
 * 00000001C01AA259: mov     rcx, rdi
 * 00000001C01AA25C: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01AA261: nop
 * 00000001C01AA262: jmp     loc_1C00FC657
 * 00000001C01AA267: mov     rdx, rsi
 * 00000001C01AA26A: mov     rcx, rdi
 * 00000001C01AA26D: call    NtfsEnumerateUsnData
 * 00000001C01AA272: nop
 * 00000001C01AA273: jmp     loc_1C00FC657
 * 00000001C01AA278: mov     rdx, rsi
 * 00000001C01AA27B: mov     rcx, rdi; int
 * 00000001C01AA27E: call    NtfsDeleteReparsePoint
 * 00000001C01AA283: nop
 * 00000001C01AA284: jmp     loc_1C00FC657
 * 00000001C01AA289: mov     rdx, rsi
 * 00000001C01AA28C: mov     rcx, rdi
 * 00000001C01AA28F: call    NtfsEncryptionFsctl
 * 00000001C01AA294: nop
 * 00000001C01AA295: jmp     loc_1C00FC657
 * 00000001C01AA29A: xor     r8d, r8d
 * 00000001C01AA29D: jmp     short loc_1C01AA2A2
 * 00000001C01AA29F: mov     r8b, 1
 * 00000001C01AA2A2: mov     rdx, rsi
 * 00000001C01AA2A5: mov     rcx, rdi; int
 * 00000001C01AA2A8: call    NtfsChangeVolumeSize
 * 00000001C01AA2AD: nop
 * 00000001C01AA2AE: jmp     loc_1C00FC657
 * 00000001C01AA2B3: mov     rdx, rsi
 * 00000001C01AA2B6: mov     rcx, rdi; int
 * 00000001C01AA2B9: call    NtfsCreateUsnJournal
 * 00000001C01AA2BE: nop
 * 00000001C01AA2BF: jmp     loc_1C00FC657
 * 00000001C01AA2C4: mov     rdx, rsi
 * 00000001C01AA2C7: mov     rcx, rdi; int
 * 00000001C01AA2CA: call    NtfsReadRawEncrypted
 * 00000001C01AA2CF: nop
 * 00000001C01AA2D0: jmp     loc_1C00FC657
 * 00000001C01AA2D5: mov     rdx, rsi
 * 00000001C01AA2D8: mov     rcx, rdi; int
 * 00000001C01AA2DB: call    NtfsWriteRawEncrypted
 * 00000001C01AA2E0: nop
 * 00000001C01AA2E1: jmp     loc_1C00FC657
 * 00000001C01AA2E6: sub     ebx, 74h ; 't'
 * 00000001C01AA2E9: jz      short loc_1C01AA344
 * 00000001C01AA2EB: sub     ebx, ebp
 * 00000001C01AA2ED: jz      short loc_1C01AA333
 * 00000001C01AA2EF: sub     ebx, ebp
 * 00000001C01AA2F1: jz      short loc_1C01AA322
 * 00000001C01AA2F3: sub     ebx, ebp
 * 00000001C01AA2F5: jz      short loc_1C01AA311
 * 00000001C01AA2F7: cmp     ebx, 8
 * 00000001C01AA2FA: jnz     loc_1C00FC840
 * 00000001C01AA300: mov     rdx, rsi
 * 00000001C01AA303: mov     rcx, rdi
 * 00000001C01AA306: call    NtfsInitiateRepair
 * 00000001C01AA30B: nop
 * 00000001C01AA30C: jmp     loc_1C00FC657
 * 00000001C01AA311: mov     rdx, rsi
 * 00000001C01AA314: mov     rcx, rdi
 * 00000001C01AA317: call    NtfsWaitForRepair
 * 00000001C01AA31C: nop
 * 00000001C01AA31D: jmp     loc_1C00FC657
 * 00000001C01AA322: mov     rdx, rsi
 * 00000001C01AA325: mov     rcx, rdi
 * 00000001C01AA328: call    NtfsGetRepairState
 * 00000001C01AA32D: nop
 * 00000001C01AA32E: jmp     loc_1C00FC657
 * 00000001C01AA333: mov     rdx, rsi
 * 00000001C01AA336: mov     rcx, rdi
 * 00000001C01AA339: call    NtfsSetRepairState
 * 00000001C01AA33E: nop
 * 00000001C01AA33F: jmp     loc_1C00FC657
 * 00000001C01AA344: mov     rdx, rsi
 * 00000001C01AA347: mov     rcx, rdi; int
 * 00000001C01AA34A: call    NtfsSetZeroOnDeallocate
 * 00000001C01AA34F: nop
 * 00000001C01AA350: jmp     loc_1C00FC657
 * 00000001C01AA355: mov     eax, [rdi+0Ch]
 * 00000001C01AA358: mov     rdx, rsi
 * 00000001C01AA35B: mov     rcx, rdi
 * 00000001C01AA35E: test    al, 1
 * 00000001C01AA360: jz      loc_1C00FC8A3
 * 00000001C01AA366: call    NtfsLookupStreamFromCluster
 * 00000001C01AA36B: nop
 * 00000001C01AA36C: jmp     loc_1C00FC657
 * 00000001C01AA371: mov     rdx, rsi
 * 00000001C01AA374: mov     rcx, rdi
 * 00000001C01AA377: call    NtfsGlobalSdUpdate
 * 00000001C01AA37C: nop
 * 00000001C01AA37D: jmp     loc_1C00FC657
 * 00000001C01AA382: mov     rdx, rsi
 * 00000001C01AA385: mov     rcx, rdi
 * 00000001C01AA388: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01AA38D: nop
 * 00000001C01AA38E: jmp     loc_1C00FC657
 * 00000001C01AA393: mov     rdx, rsi
 * 00000001C01AA396: mov     rcx, rdi
 * 00000001C01AA399: call    NtfsSetShortNameBehavior
 * 00000001C01AA39E: nop
 * 00000001C01AA39F: jmp     loc_1C00FC657
 * 00000001C01AA3A4: mov     rdx, rsi
 * 00000001C01AA3A7: mov     rcx, rdi
 * 00000001C01AA3AA: call    NtfsQueryPersistentVolumeState
 * 00000001C01AA3AF: nop
 * 00000001C01AA3B0: jmp     loc_1C00FC657
 * 00000001C01AA3B5: mov     rdx, rsi
 * 00000001C01AA3B8: mov     rcx, rdi
 * 00000001C01AA3BB: call    NtfsSetPersistentVolumeState
 * 00000001C01AA3C0: nop
 * 00000001C01AA3C1: jmp     loc_1C00FC657
 * 00000001C01AA3C6: mov     rdx, rsi
 * 00000001C01AA3C9: mov     rcx, rdi
 * 00000001C01AA3CC: call    NtfsGetRetrievalPointerBase
 * 00000001C01AA3D1: nop
 * 00000001C01AA3D2: jmp     loc_1C00FC657
 * 00000001C01AA3D7: mov     rdx, rsi
 * 00000001C01AA3DA: mov     rcx, rdi
 * 00000001C01AA3DD: call    NtfsGetBootAreaInfo
 * 00000001C01AA3E2: nop
 * 00000001C01AA3E3: jmp     loc_1C00FC657
 * 00000001C01AA3E8: mov     rdx, rsi
 * 00000001C01AA3EB: mov     rcx, rdi
 * 00000001C01AA3EE: call    NtfsQueryFileLayout
 * 00000001C01AA3F3: nop
 * 00000001C01AA3F4: jmp     loc_1C00FC657
 * 00000001C01AA3F9: mov     rdx, rsi
 * 00000001C01AA3FC: mov     rcx, rdi
 * 00000001C01AA3FF: call    NtfsCheckForSection
 * 00000001C01AA404: nop
 * 00000001C01AA405: jmp     loc_1C00FC657
 * 00000001C01AA40A: mov     rdx, rsi
 * 00000001C01AA40D: mov     rcx, rdi; int
 * 00000001C01AA410: call    NtfsUsnTrackModifiedRanges
 * 00000001C01AA415: nop
 * 00000001C01AA416: jmp     loc_1C00FC657
 * 00000001C01AA41B: mov     rdx, rsi
 * 00000001C01AA41E: mov     rcx, rdi
 * 00000001C01AA421: call    NtfsQueryRegionInfo
 * 00000001C01AA426: nop
 * 00000001C01AA427: jmp     loc_1C00FC657
 * 00000001C01AA42C: mov     rdx, rsi
 * 00000001C01AA42F: mov     rcx, rdi
 * 00000001C01AA432: call    NtfsQueryStorageClasses
 * 00000001C01AA437: nop
 * 00000001C01AA438: jmp     loc_1C00FC657
 * 00000001C01AA43D: mov     rdx, rsi
 * 00000001C01AA440: mov     rcx, rdi
 * 00000001C01AA443: call    NtfsWriteUsnReason
 * 00000001C01AA448: nop
 * 00000001C01AA449: jmp     loc_1C00FC657
 * 00000001C01AA44E: mov     eax, [rdi+0Ch]
 * 00000001C01AA451: mov     rdx, rsi
 * 00000001C01AA454: mov     rcx, rdi
 * 00000001C01AA457: test    al, 1
 * 00000001C01AA459: jz      loc_1C00FC8A3
 * 00000001C01AA45F: call    NtfsScrubData
 * 00000001C01AA464: nop
 * 00000001C01AA465: jmp     loc_1C00FC657
 * 00000001C01AA46A: mov     rdx, rsi
 * 00000001C01AA46D: mov     rcx, rdi
 * 00000001C01AA470: call    NtfsSparseOverAllocate
 * 00000001C01AA475: nop
 * 00000001C01AA476: jmp     loc_1C00FC657
 * 00000001C01AA47B: mov     rdx, rsi
 * 00000001C01AA47E: mov     rcx, rdi
 * 00000001C01AA481: call    NtfsQueryVolumeNumaInfo
 * 00000001C01AA486: nop
 * 00000001C01AA487: jmp     loc_1C00FC657
 * 00000001C01AA48C: mov     r9b, 1
 * 00000001C01AA48F: mov     r8b, r9b
 * 00000001C01AA492: jmp     loc_1C00FC6B6
 * 00000001C01AA497: mov     rdx, rsi
 * 00000001C01AA49A: mov     rcx, rdi; int
 * 00000001C01AA49D: call    NtfsQueryDirectAccessExtents
 * 00000001C01AA4A2: nop
 * 00000001C01AA4A3: jmp     loc_1C00FC657
 * 00000001C01AA4A8: mov     rdx, rsi
 * 00000001C01AA4AB: mov     rcx, rdi
 * 00000001C01AA4AE: call    NtfsGetStatisticsEx
 * 00000001C01AA4B3: nop
 * 00000001C01AA4B4: jmp     loc_1C00FC657
 * 00000001C01AA4B9: mov     rdx, rsi
 * 00000001C01AA4BC: mov     rcx, rdi
 * 00000001C01AA4BF: call    NtfsCleanVolumeMetadata
 * 00000001C01AA4C4: nop
 * 00000001C01AA4C5: jmp     loc_1C00FC657
 * 00000001C01AA4CA: mov     eax, [rdi+0Ch]
 * 00000001C01AA4CD: mov     rdx, rsi
 * 00000001C01AA4D0: mov     rcx, rdi; int
 * 00000001C01AA4D3: test    al, 1
 * 00000001C01AA4D5: jz      loc_1C00FC8A3
 * 00000001C01AA4DB: call    NtfsQueryFileMetadataOptimization
 * 00000001C01AA4E0: nop
 * 00000001C01AA4E1: jmp     loc_1C00FC657
 * 00000001C01AA4E6: mov     eax, [rdi+0Ch]
 * 00000001C01AA4E9: mov     rdx, rsi
 * 00000001C01AA4EC: mov     rcx, rdi; int
 * 00000001C01AA4EF: test    al, 1
 * 00000001C01AA4F1: jz      loc_1C00FC8A3
 * 00000001C01AA4F7: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01AA4FC: nop
 * 00000001C01AA4FD: jmp     loc_1C00FC657
 * 00000001C01AA502: mov     rdx, rsi
 * 00000001C01AA505: mov     rcx, rdi
 * 00000001C01AA508: call    NtfsQueryBadRanges
 * 00000001C01AA50D: nop
 * 00000001C01AA50E: jmp     loc_1C00FC657
 * 00000001C01AA513: mov     rdx, rsi
 * 00000001C01AA516: mov     rcx, rdi
 * 00000001C01AA519: call    NtfsDeleteStorageReserve
 * 00000001C01AA51E: nop
 * 00000001C01AA51F: jmp     loc_1C00FC657
 * 00000001C01AA524: mov     rdx, rsi; int
 * 00000001C01AA527: mov     rcx, rdi; int
 * 00000001C01AA52A: call    NtfsSetReparsePointEx
 * 00000001C01AA52F: nop
 * 00000001C01AA530: jmp     loc_1C00FC657
 * 00000001C01AA535: mov     rdx, rsi
 * 00000001C01AA538: mov     rcx, rdi
 * 00000001C01AA53B: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01AA540: nop
 * 00000001C01AA541: jmp     loc_1C00FC657
 * 00000001C01AA546: mov     r8b, 1
 * 00000001C01AA549: jmp     loc_1C00FC744
 * 00000001C01AA54E: mov     rdx, rsi
 * 00000001C01AA551: mov     rcx, rdi
 * 00000001C01AA554: call    NtfsReadFromPlex
 * 00000001C01AA559: nop
 * 00000001C01AA55A: jmp     loc_1C00FC657
 * 00000001C01AA55F: mov     rdx, rsi
 * 00000001C01AA562: mov     rcx, rdi
 * 00000001C01AA565: call    NtfsToggleTraceVolume
 * 00000001C01AA56A: nop
 * 00000001C01AA56B: jmp     loc_1C00FC657
 * 00000001C01AA570: xor     r8d, r8d
 * 00000001C01AA573: jmp     short loc_1C01AA578
 * 00000001C01AA575: mov     r8b, 1
 * 00000001C01AA578: mov     rdx, rsi
 * 00000001C01AA57B: mov     rcx, rdi
 * 00000001C01AA57E: call    NtfsSetBreakOnCorrupt
 * 00000001C01AA583: nop
 * 00000001C01AA584: jmp     loc_1C00FC657
 * 00000001C01AA589: jz      short loc_1C01AA5B9
 * 00000001C01AA58B: sub     ebx, 98150h
 * 00000001C01AA591: jz      short loc_1C01AA5B9
 * 00000001C01AA593: sub     ebx, ebp
 * 00000001C01AA595: jz      short loc_1C01AA5B9
 * 00000001C01AA597: sub     ebx, ebp
 * 00000001C01AA599: jz      short loc_1C01AA5B9
 * 00000001C01AA59B: sub     ebx, ebp
 * 00000001C01AA59D: jz      loc_1C00FC991
 * 00000001C01AA5A3: sub     ebx, 8
 * 00000001C01AA5A6: jz      loc_1C00FC991
 * 00000001C01AA5AC: sub     ebx, ebp
 * 00000001C01AA5AE: jz      short loc_1C01AA5B9
 * 00000001C01AA5B0: cmp     ebx, 10h
 * 00000001C01AA5B3: jnz     loc_1C00FC840
 * 00000001C01AA5B9: test    cs:dword_1C008F250, 800000h
 * 00000001C01AA5C3: jnz     loc_1C00FC991
 * 00000001C01AA5C9: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01AA5CF: mov     ebx, 0C00000BBh
 * 00000001C01AA5D4: test    al, al
 * 00000001C01AA5D6: jz      short loc_1C01AA5E7
 * 00000001C01AA5D8: mov     r8d, 120795h
 * 00000001C01AA5DE: mov     edx, ebx
 * 00000001C01AA5E0: xor     ecx, ecx
 * 00000001C01AA5E2: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01AA5E7: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01AA5ED: test    al, al
 * 00000001C01AA5EF: jz      short loc_1C01AA601
 * 00000001C01AA5F1: mov     r8d, 120796h
 * 00000001C01AA5F7: mov     edx, ebx
 * 00000001C01AA5F9: mov     rcx, rdi
 * 00000001C01AA5FC: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01AA601: mov     r8d, ebx
 * 00000001C01AA604: jmp     loc_1C00FC866
 * 00000001C01AA609: sub     ebx, 274h
 * 00000001C01AA60F: jz      short loc_1C01AA664
 * 00000001C01AA611: sub     ebx, 8Ch
 * 00000001C01AA617: jz      short loc_1C01AA653
 * 00000001C01AA619: cmp     ebx, 0E0h
 * 00000001C01AA61F: jnz     loc_1C00FC840
 * 00000001C01AA625: mov     rdx, rsi; Irp
 * 00000001C01AA628: mov     rcx, rdi; int
 * 00000001C01AA62B: call    NtfsRearrangeFile
 * 00000001C01AA630: nop
 * 00000001C01AA631: jmp     loc_1C00FC657
 * 00000001C01AA636: mov     r8d, 12084Fh
 * 00000001C01AA63C: mov     edx, ebp
 * 00000001C01AA63E: xor     ecx, ecx
 * 00000001C01AA640: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01AA645: nop
 * 00000001C01AA646: jmp     loc_1C00FC853
 * 00000001C01AA64B: mov     r8d, 120850h
 * 00000001C01AA651: jmp     short loc_1C01AA6AC
 * 00000001C01AA653: mov     rdx, rsi
 * 00000001C01AA656: mov     rcx, rdi; int
 * 00000001C01AA659: call    NtfsShuffleFile
 * 00000001C01AA65E: nop
 * 00000001C01AA65F: jmp     loc_1C00FC657
 * 00000001C01AA664: mov     eax, [rdi+0Ch]
 * 00000001C01AA667: mov     rdx, rsi
 * 00000001C01AA66A: mov     rcx, rdi
 * 00000001C01AA66D: test    al, 1
 * 00000001C01AA66F: jz      loc_1C00FC8A3
 * 00000001C01AA675: call    NtfsRepairCopies
 * 00000001C01AA67A: nop
 * 00000001C01AA67B: jmp     loc_1C00FC657
 * 00000001C01AA680: mov     rdx, rsi
 * 00000001C01AA683: mov     rcx, rdi
 * 00000001C01AA686: call    NtfsOffloadWrite
 * 00000001C01AA68B: nop
 * 00000001C01AA68C: jmp     loc_1C00FC657
 * 00000001C01AA691: mov     r8d, 120861h
 * 00000001C01AA697: mov     edx, ebp
 * 00000001C01AA699: xor     ecx, ecx
 * 00000001C01AA69B: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01AA6A0: nop
 * 00000001C01AA6A1: jmp     loc_1C00FCB70
 * 00000001C01AA6A6: mov     r8d, 120862h
 * 00000001C01AA6AC: mov     edx, ebp
 * 00000001C01AA6AE: mov     rcx, rdi
 * 00000001C01AA6B1: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01AA6B6: nop
 * 00000001C01AA6B7: jmp     loc_1C00FC863
 * 00000001C01AA6BC: mov     rdx, rsi
 * 00000001C01AA6BF: mov     rcx, rdi
 * 00000001C01AA6C2: call    NtfsEncryptionKeyCtl
 * 00000001C01AA6C7: nop
 * 00000001C01AA6C8: jmp     loc_1C00FC657
 * 00000001C01AA6CD: mov     rdx, rsi
 * 00000001C01AA6D0: mov     rcx, rdi
 * 00000001C01AA6D3: call    NtfsGlobalCorruptionHandling
 * 00000001C01AA6D8: nop
 * 00000001C01AA6D9: jmp     loc_1C00FC657
 */
