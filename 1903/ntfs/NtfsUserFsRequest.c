/*
 * XREFs of NtfsUserFsRequest @ 0x1C012C768
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C012C310 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0130CE0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0d @ 0x1C0047228 (McTemplateK0d.c)
 *     WPP_SF_qqqDD @ 0x1C0048390 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C004C610 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004E37C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004F6D4 (NtfsWaitForRepair.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRange @ 0x1C00AEE6C (NtfsZeroRange.c)
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00CB014 (NtfsCreateOrGetObjectId.c)
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsOplockRequest @ 0x1C012CF9C (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C012D5B4 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C012E4D4 (NtfsReadUsnJournal.c)
 *     NtfsQueryUsnJournal @ 0x1C012F730 (NtfsQueryUsnJournal.c)
 *     NtfsQueryStorageReserve @ 0x1C0134A54 (NtfsQueryStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0143BF4 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryFileRegions @ 0x1C0146DEC (NtfsQueryFileRegions.c)
 *     NtfsDeleteObjectId @ 0x1C01491A8 (NtfsDeleteObjectId.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014AACC (NtfsQueryAllocatedRanges.c)
 *     NtfsGetObjectId @ 0x1C014C390 (NtfsGetObjectId.c)
 *     NtfsIsVolumeMounted @ 0x1C014CE04 (NtfsIsVolumeMounted.c)
 *     NtfsLockVolume @ 0x1C014FD00 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C015005C (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0153FE0 (NtfsGetStatistics.c)
 *     NtfsSetReparsePoint @ 0x1C0155B70 (NtfsSetReparsePoint.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0159058 (NtfsSetExtendedDasdIo.c)
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 *     NtfsMarkHandle @ 0x1C0176064 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsIsVolumeDirty @ 0x1C017DE18 (NtfsIsVolumeDirty.c)
 *     NtfsSendFileTypeNotification @ 0x1C017E2E8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C017ED54 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C017F03C (NtfsSetBootloaderAccessed.c)
 *     NtfsGetCompression @ 0x1C017F114 (NtfsGetCompression.c)
 *     NtfsGetVolumeData @ 0x1C018990C (NtfsGetVolumeData.c)
 *     NtfsDeleteUsnJournal @ 0x1C0189E44 (NtfsDeleteUsnJournal.c)
 *     NtfsDefragFile @ 0x1C01DF324 (NtfsDefragFile.c)
 *     NtfsReadFromPlex @ 0x1C01E6498 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01EFBE8 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01EFEAC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01F0A78 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01F1214 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C01F18C4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1F50 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01F2610 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01F28B8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01F2FD4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01F3284 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01F4110 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F42CC (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F49AC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01F4FB8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F79E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01F92B4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01FA0C4 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01FA504 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01FA980 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01FAC08 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01FAF88 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C01FD090 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE800 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C02010E8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02011F0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0204C74 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C02052A4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C02055F8 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C02075E8 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C0207A3C (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C020A504 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C020DF38 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C020E1E4 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C021542C (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02178A4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C012C768
 * Reason: Hex-Rays returned no pseudocode for 0x1C012C768
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C012C768: mov     r11, rsp
 * 00000001C012C76B: mov     [r11+18h], rbx
 * 00000001C012C76F: mov     [r11+20h], rbp
 * 00000001C012C773: push    rsi
 * 00000001C012C774: push    rdi
 * 00000001C012C775: push    r14
 * 00000001C012C777: sub     rsp, 60h
 * 00000001C012C77B: mov     rax, cs:__security_cookie
 * 00000001C012C782: xor     rax, rsp
 * 00000001C012C785: mov     [rsp+78h+var_20], rax
 * 00000001C012C78A: xor     eax, eax
 * 00000001C012C78C: mov     rsi, rdx
 * 00000001C012C78F: mov     rdx, [rdx+0B8h]
 * 00000001C012C796: mov     rdi, rcx
 * 00000001C012C799: mov     [r11-38h], rax
 * 00000001C012C79D: mov     [r11-30h], rax
 * 00000001C012C7A1: mov     [r11-28h], rax
 * 00000001C012C7A5: mov     ebx, [rdx+18h]
 * 00000001C012C7A8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C012C7AF: lea     rax, WPP_GLOBAL_Control
 * 00000001C012C7B6: xor     r14d, r14d
 * 00000001C012C7B9: mov     ebp, 4
 * 00000001C012C7BE: cmp     rcx, rax
 * 00000001C012C7C1: jz      short loc_1C012C7D0
 * 00000001C012C7C3: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C012C7CA: jnz     loc_1C01B7DFC
 * 00000001C012C7D0: cmp     [rdi+60h], r14
 * 00000001C012C7D4: jz      loc_1C012CDA5
 * 00000001C012C7DA: mov     eax, 90204h
 * 00000001C012C7DF: cmp     ebx, eax
 * 00000001C012C7E1: ja      short loc_1C012C847
 * 00000001C012C7E3: jz      loc_1C012CE67
 * 00000001C012C7E9: mov     eax, 900A8h
 * 00000001C012C7EE: cmp     ebx, eax
 * 00000001C012C7F0: jbe     loc_1C012C8DD
 * 00000001C012C7F6: mov     eax, 900F8h
 * 00000001C012C7FB: cmp     ebx, eax
 * 00000001C012C7FD: ja      loc_1C012C9B4
 * 00000001C012C803: jz      loc_1C012CF49
 * 00000001C012C809: mov     eax, 900DBh
 * 00000001C012C80E: cmp     ebx, eax
 * 00000001C012C810: jbe     loc_1C012C8EC
 * 00000001C012C816: sub     ebx, 900DFh
 * 00000001C012C81C: jz      loc_1C01B7FA3
 * 00000001C012C822: sub     ebx, ebp
 * 00000001C012C824: jz      loc_1C01B7F92
 * 00000001C012C82A: sub     ebx, ebp
 * 00000001C012C82C: jz      loc_1C01B7F81
 * 00000001C012C832: sub     ebx, ebp
 * 00000001C012C834: jnz     loc_1C012C923
 * 00000001C012C83A: mov     rdx, rsi
 * 00000001C012C83D: mov     rcx, rdi
 * 00000001C012C840: call    NtfsReadFileUsnData
 * 00000001C012C845: jmp     short loc_1C012C8B7
 * 00000001C012C847: mov     eax, 9042Bh
 * 00000001C012C84C: cmp     ebx, eax
 * 00000001C012C84E: ja      loc_1C012C9EC
 * 00000001C012C854: jz      loc_1C01B8214
 * 00000001C012C85A: mov     eax, 9034Ch
 * 00000001C012C85F: cmp     ebx, eax
 * 00000001C012C861: ja      loc_1C012CB13
 * 00000001C012C867: jz      loc_1C01B8138
 * 00000001C012C86D: mov     eax, 90277h
 * 00000001C012C872: cmp     ebx, eax
 * 00000001C012C874: ja      loc_1C012CA60
 * 00000001C012C87A: jz      loc_1C01B80B6
 * 00000001C012C880: sub     ebx, 90230h
 * 00000001C012C886: jz      loc_1C01B80A5
 * 00000001C012C88C: sub     ebx, ebp
 * 00000001C012C88E: jz      loc_1C01B8094
 * 00000001C012C894: sub     ebx, ebp
 * 00000001C012C896: jz      loc_1C01B8083
 * 00000001C012C89C: sub     ebx, ebp
 * 00000001C012C89E: jz      loc_1C01B8072
 * 00000001C012C8A4: sub     ebx, ebp
 * 00000001C012C8A6: jnz     loc_1C012CA42
 * 00000001C012C8AC: mov     rdx, rsi
 * 00000001C012C8AF: mov     rcx, rdi
 * 00000001C012C8B2: call    NtfsOplockRequest
 * 00000001C012C8B7: mov     ebx, eax
 * 00000001C012C8B9: mov     eax, ebx
 * 00000001C012C8BB: mov     rcx, [rsp+78h+var_20]
 * 00000001C012C8C0: xor     rcx, rsp; StackCookie
 * 00000001C012C8C3: call    __security_check_cookie
 * 00000001C012C8C8: lea     r11, [rsp+78h+var_18]
 * 00000001C012C8CD: mov     rbx, [r11+30h]
 * 00000001C012C8D1: mov     rbp, [r11+38h]
 * 00000001C012C8D5: mov     rsp, r11
 * 00000001C012C8D8: pop     r14
 * 00000001C012C8DA: pop     rdi
 * 00000001C012C8DB: pop     rsi
 * 00000001C012C8DC: retn
 * 00000001C012C8DD: jnz     short loc_1C012C94C
 * 00000001C012C8DF: mov     rdx, rsi
 * 00000001C012C8E2: mov     rcx, rdi
 * 00000001C012C8E5: call    NtfsGetReparsePoint
 * 00000001C012C8EA: jmp     short loc_1C012C8B7
 * 00000001C012C8EC: jz      loc_1C01B7F57
 * 00000001C012C8F2: sub     ebx, 900ACh
 * 00000001C012C8F8: jz      loc_1C01B7F46
 * 00000001C012C8FE: sub     ebx, 7
 * 00000001C012C901: jz      loc_1C01B7F35
 * 00000001C012C907: sub     ebx, 8
 * 00000001C012C90A: jnz     loc_1C012CAE2
 * 00000001C012C910: xor     r9d, r9d
 * 00000001C012C913: mov     r8b, 1
 * 00000001C012C916: mov     rdx, rsi
 * 00000001C012C919: mov     rcx, rdi
 * 00000001C012C91C: call    NtfsReadUsnJournal
 * 00000001C012C921: jmp     short loc_1C012C8B7
 * 00000001C012C923: sub     ebx, ebp
 * 00000001C012C925: jz      loc_1C012CB6C
 * 00000001C012C92B: sub     ebx, 1
 * 00000001C012C92E: jz      loc_1C01B7F68
 * 00000001C012C934: cmp     ebx, ebp
 * 00000001C012C936: jnz     loc_1C012CAA0
 * 00000001C012C93C: mov     rdx, rsi
 * 00000001C012C93F: mov     rcx, rdi
 * 00000001C012C942: call    NtfsQueryUsnJournal
 * 00000001C012C947: jmp     loc_1C012C8B7
 * 00000001C012C94C: mov     eax, 90050h
 * 00000001C012C951: cmp     ebx, eax
 * 00000001C012C953: jbe     loc_1C012CC11
 * 00000001C012C959: mov     eax, 90078h
 * 00000001C012C95E: cmp     ebx, eax
 * 00000001C012C960: ja      loc_1C012CB8C
 * 00000001C012C966: jz      loc_1C012CEC0
 * 00000001C012C96C: sub     ebx, 9005Ch
 * 00000001C012C972: jz      loc_1C012C8AC
 * 00000001C012C978: sub     ebx, ebp
 * 00000001C012C97A: jz      loc_1C012CDE5
 * 00000001C012C980: sub     ebx, ebp
 * 00000001C012C982: jz      loc_1C012CF39
 * 00000001C012C988: sub     ebx, ebp
 * 00000001C012C98A: jz      loc_1C01B7ED7
 * 00000001C012C990: sub     ebx, 7
 * 00000001C012C993: jz      loc_1C01B7EC6
 * 00000001C012C999: sub     ebx, ebp
 * 00000001C012C99B: jnz     loc_1C01B7EAC
 * 00000001C012C9A1: xor     r8d, r8d
 * 00000001C012C9A4: mov     rdx, rsi
 * 00000001C012C9A7: mov     rcx, rdi
 * 00000001C012C9AA: call    NtfsGetRetrievalPointers
 * 00000001C012C9AF: jmp     loc_1C012C8B7
 * 00000001C012C9B4: mov     eax, 901B0h
 * 00000001C012C9B9: cmp     ebx, eax
 * 00000001C012C9BB: ja      loc_1C012CD17
 * 00000001C012C9C1: jz      loc_1C01B7F6D
 * 00000001C012C9C7: sub     ebx, 900FCh
 * 00000001C012C9CD: jz      loc_1C012CC49
 * 00000001C012C9D3: sub     ebx, 24h ; '$'
 * 00000001C012C9D6: jnz     loc_1C01B7FB4
 * 00000001C012C9DC: mov     rdx, rsi
 * 00000001C012C9DF: mov     rcx, rdi
 * 00000001C012C9E2: call    NtfsPrefetchFile
 * 00000001C012C9E7: jmp     loc_1C012C8B7
 * 00000001C012C9EC: mov     eax, 98144h
 * 00000001C012C9F1: cmp     ebx, eax
 * 00000001C012C9F3: jbe     loc_1C012CBD6
 * 00000001C012C9F9: mov     eax, 9817Ch
 * 00000001C012C9FE: cmp     ebx, eax
 * 00000001C012CA00: jbe     loc_1C01B8257
 * 00000001C012CA06: sub     ebx, 98208h
 * 00000001C012CA0C: jz      loc_1C012CDF5
 * 00000001C012CA12: sub     ebx, 60h ; '`'
 * 00000001C012CA15: jz      loc_1C01B834E
 * 00000001C012CA1B: sub     ebx, 3DD8h
 * 00000001C012CA21: jnz     loc_1C01B82D7
 * 00000001C012CA27: mov     eax, [rdi+8]
 * 00000001C012CA2A: mov     rdx, rsi
 * 00000001C012CA2D: mov     rcx, rdi; int
 * 00000001C012CA30: test    al, 1
 * 00000001C012CA32: jz      loc_1C012CB03
 * 00000001C012CA38: call    NtfsSetCompression
 * 00000001C012CA3D: jmp     loc_1C012C8B7
 * 00000001C012CA42: sub     ebx, 20h ; ' '
 * 00000001C012CA45: jz      loc_1C012CB7C
 * 00000001C012CA4B: cmp     ebx, 10h
 * 00000001C012CA4E: jnz     short loc_1C012CAA0
 * 00000001C012CA50: mov     rdx, rsi
 * 00000001C012CA53: mov     rcx, rdi
 * 00000001C012CA56: call    NtfsSetPurgeFailureMode
 * 00000001C012CA5B: jmp     loc_1C012C8B7
 * 00000001C012CA60: sub     ebx, 90284h
 * 00000001C012CA66: jz      loc_1C012CBC6
 * 00000001C012CA6C: sub     ebx, 2Ch ; ','
 * 00000001C012CA6F: jz      loc_1C01B811C
 * 00000001C012CA75: sub     ebx, 20h ; ' '
 * 00000001C012CA78: jz      loc_1C01B810B
 * 00000001C012CA7E: sub     ebx, 1Ch
 * 00000001C012CA81: jz      loc_1C01B80FA
 * 00000001C012CA87: sub     ebx, ebp
 * 00000001C012CA89: jz      loc_1C01B80E9
 * 00000001C012CA8F: sub     ebx, ebp
 * 00000001C012CA91: jz      loc_1C01B80D8
 * 00000001C012CA97: cmp     ebx, 54h ; 'T'
 * 00000001C012CA9A: jz      loc_1C01B80C7
 * 00000001C012CAA0: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C012CAA6: mov     ebp, 0C0000010h
 * 00000001C012CAAB: test    al, al
 * 00000001C012CAAD: jnz     loc_1C01B8304
 * 00000001C012CAB3: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C012CAB9: mov     ebx, ebp
 * 00000001C012CABB: test    al, al
 * 00000001C012CABD: jnz     loc_1C01B8319
 * 00000001C012CAC3: mov     r8d, ebp
 * 00000001C012CAC6: test    rsi, rsi
 * 00000001C012CAC9: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C012CACE: setnz   r9b
 * 00000001C012CAD2: mov     rdx, rsi
 * 00000001C012CAD5: mov     rcx, rdi
 * 00000001C012CAD8: call    NtfsExtendedCompleteRequestInternal
 * 00000001C012CADD: jmp     loc_1C012C8B9
 * 00000001C012CAE2: sub     ebx, 1
 * 00000001C012CAE5: jz      loc_1C01B7F24
 * 00000001C012CAEB: sub     ebx, ebp
 * 00000001C012CAED: jnz     loc_1C012CE87
 * 00000001C012CAF3: mov     rdx, rsi
 * 00000001C012CAF6: mov     rcx, rdi
 * 00000001C012CAF9: call    NtfsCreateOrGetObjectId
 * 00000001C012CAFE: jmp     loc_1C012C8B7
 * 00000001C012CB03: mov     r8b, 1
 * 00000001C012CB06: xor     r9d, r9d
 * 00000001C012CB09: call    NtfsPostRequest
 * 00000001C012CB0E: jmp     loc_1C012C8B7
 * 00000001C012CB13: mov     eax, 903ECh
 * 00000001C012CB18: cmp     ebx, eax
 * 00000001C012CB1A: ja      loc_1C012CC59
 * 00000001C012CB20: jz      loc_1C01B81D0
 * 00000001C012CB26: sub     ebx, 9035Ch
 * 00000001C012CB2C: jz      loc_1C01B81B4
 * 00000001C012CB32: sub     ebx, ebp
 * 00000001C012CB34: jz      loc_1C01B8198
 * 00000001C012CB3A: sub     ebx, 1Ch
 * 00000001C012CB3D: jz      loc_1C01B8187
 * 00000001C012CB43: sub     ebx, 10h
 * 00000001C012CB46: jz      loc_1C01B8176
 * 00000001C012CB4C: sub     ebx, 0Fh
 * 00000001C012CB4F: jz      loc_1C01B8165
 * 00000001C012CB55: sub     ebx, 10h
 * 00000001C012CB58: jz      loc_1C01B815A
 * 00000001C012CB5E: cmp     ebx, 29h ; ')'
 * 00000001C012CB61: jnz     loc_1C012CAA0
 * 00000001C012CB67: jmp     loc_1C01B8149
 * 00000001C012CB6C: mov     rdx, rsi
 * 00000001C012CB6F: mov     rcx, rdi
 * 00000001C012CB72: call    NtfsWriteUsnCloseRecord
 * 00000001C012CB77: jmp     loc_1C012C8B7
 * 00000001C012CB7C: mov     rdx, rsi
 * 00000001C012CB7F: mov     rcx, rdi
 * 00000001C012CB82: call    NtfsCorruptionHandling
 * 00000001C012CB87: jmp     loc_1C012C8B7
 * 00000001C012CB8C: sub     ebx, 90083h
 * 00000001C012CB92: jz      loc_1C012CE57
 * 00000001C012CB98: sub     ebx, 0Ch
 * 00000001C012CB9B: jz      loc_1C01B7EF9
 * 00000001C012CBA1: sub     ebx, 9
 * 00000001C012CBA4: jz      loc_1C01B7EE8
 * 00000001C012CBAA: sub     ebx, ebp
 * 00000001C012CBAC: jz      short loc_1C012CC01
 * 00000001C012CBAE: sub     ebx, ebp
 * 00000001C012CBB0: jnz     loc_1C012CD52
 * 00000001C012CBB6: mov     rdx, rsi
 * 00000001C012CBB9: mov     rcx, rdi
 * 00000001C012CBBC: call    NtfsDeleteObjectId
 * 00000001C012CBC1: jmp     loc_1C012C8B7
 * 00000001C012CBC6: mov     rdx, rsi
 * 00000001C012CBC9: mov     rcx, rdi
 * 00000001C012CBCC: call    NtfsQueryFileRegions
 * 00000001C012CBD1: jmp     loc_1C012C8B7
 * 00000001C012CBD6: jz      short loc_1C012CBF1
 * 00000001C012CBD8: mov     eax, 94160h
 * 00000001C012CBDD: cmp     ebx, eax
 * 00000001C012CBDF: jbe     loc_1C012CCCC
 * 00000001C012CBE5: sub     ebx, 9416Ch
 * 00000001C012CBEB: jnz     loc_1C012CC8E
 * 00000001C012CBF1: mov     rdx, rsi
 * 00000001C012CBF4: mov     rcx, rdi
 * 00000001C012CBF7: call    TxfFsctl
 * 00000001C012CBFC: jmp     loc_1C012C8B7
 * 00000001C012CC01: mov     rdx, rsi
 * 00000001C012CC04: mov     rcx, rdi
 * 00000001C012CC07: call    NtfsGetObjectId
 * 00000001C012CC0C: jmp     loc_1C012C8B7
 * 00000001C012CC11: jz      loc_1C012C8AC
 * 00000001C012CC17: mov     eax, 9001Ch
 * 00000001C012CC1C: cmp     ebx, eax
 * 00000001C012CC1E: jbe     loc_1C012CE05
 * 00000001C012CC24: sub     ebx, 90020h
 * 00000001C012CC2A: jz      loc_1C012CEE0
 * 00000001C012CC30: sub     ebx, 8
 * 00000001C012CC33: jnz     loc_1C012CD6A
 * 00000001C012CC39: mov     rdx, rsi
 * 00000001C012CC3C: mov     rcx, rdi
 * 00000001C012CC3F: call    NtfsIsVolumeMounted
 * 00000001C012CC44: jmp     loc_1C012C8B7
 * 00000001C012CC49: mov     rdx, rsi; Irp
 * 00000001C012CC4C: mov     rcx, rdi; Context
 * 00000001C012CC4F: call    NtfsMarkHandle
 * 00000001C012CC54: jmp     loc_1C012C8B7
 * 00000001C012CC59: sub     ebx, 903F0h
 * 00000001C012CC5F: jz      loc_1C01B8203
 * 00000001C012CC65: sub     ebx, 1Ch
 * 00000001C012CC68: jz      loc_1C01B81F2
 * 00000001C012CC6E: sub     ebx, ebp
 * 00000001C012CC70: jz      loc_1C012CE77
 * 00000001C012CC76: sub     ebx, ebp
 * 00000001C012CC78: jnz     loc_1C012CF59
 * 00000001C012CC7E: mov     rdx, rsi
 * 00000001C012CC81: mov     rcx, rdi
 * 00000001C012CC84: call    NtfsQueryStorageReserve
 * 00000001C012CC89: jmp     loc_1C012C8B7
 * 00000001C012CC8E: sub     ebx, ebp
 * 00000001C012CC90: jz      loc_1C012CBF1
 * 00000001C012CC96: sub     ebx, 1Ch
 * 00000001C012CC99: jz      loc_1C012CBF1
 * 00000001C012CC9F: sub     ebx, 54h ; 'T'
 * 00000001C012CCA2: jz      loc_1C012CBF1
 * 00000001C012CCA8: sub     ebx, ebp
 * 00000001C012CCAA: jz      loc_1C012CBF1
 * 00000001C012CCB0: sub     ebx, 80h
 * 00000001C012CCB6: jnz     loc_1C012CF79
 * 00000001C012CCBC: mov     rdx, rsi
 * 00000001C012CCBF: mov     rcx, rdi
 * 00000001C012CCC2: call    NtfsOffloadRead
 * 00000001C012CCC7: jmp     loc_1C012C8B7
 * 00000001C012CCCC: jz      loc_1C012CBF1
 * 00000001C012CCD2: sub     ebx, 9042Ch
 * 00000001C012CCD8: jz      loc_1C01B7E61
 * 00000001C012CCDE: sub     ebx, 1BCCh
 * 00000001C012CCE4: jz      loc_1C01B8243
 * 00000001C012CCEA: sub     ebx, ebp
 * 00000001C012CCEC: jz      loc_1C01B823E
 * 00000001C012CCF2: sub     ebx, 8
 * 00000001C012CCF5: jz      loc_1C01B822D
 * 00000001C012CCFB: sub     ebx, 20CBh
 * 00000001C012CD01: jnz     loc_1C012CE9F
 * 00000001C012CD07: mov     rdx, rsi
 * 00000001C012CD0A: mov     rcx, rdi
 * 00000001C012CD0D: call    NtfsQueryAllocatedRanges
 * 00000001C012CD12: jmp     loc_1C012C8B7
 * 00000001C012CD17: sub     ebx, 901B4h
 * 00000001C012CD1D: jz      loc_1C01B8061
 * 00000001C012CD23: sub     ebx, 38h ; '8'
 * 00000001C012CD26: jz      loc_1C01B8050
 * 00000001C012CD2C: sub     ebx, 8
 * 00000001C012CD2F: jz      loc_1C01B803F
 * 00000001C012CD35: sub     ebx, ebp
 * 00000001C012CD37: jz      loc_1C012CBF1
 * 00000001C012CD3D: sub     ebx, ebp
 * 00000001C012CD3F: jz      loc_1C01B8023
 * 00000001C012CD45: cmp     ebx, ebp
 * 00000001C012CD47: jnz     loc_1C012CAA0
 * 00000001C012CD4D: jmp     loc_1C012CBF1
 * 00000001C012CD52: cmp     ebx, ebp
 * 00000001C012CD54: jnz     loc_1C012CAA0
 * 00000001C012CD5A: mov     rdx, rsi
 * 00000001C012CD5D: mov     rcx, rdi
 * 00000001C012CD60: call    NtfsSetReparsePoint
 * 00000001C012CD65: jmp     loc_1C012C8B7
 * 00000001C012CD6A: sub     ebx, ebp
 * 00000001C012CD6C: jz      loc_1C01B7E61
 * 00000001C012CD72: sub     ebx, ebp
 * 00000001C012CD74: jz      loc_1C01B7E50
 * 00000001C012CD7A: sub     ebx, 0Bh
 * 00000001C012CD7D: jz      loc_1C012CEB0
 * 00000001C012CD83: sub     ebx, 1
 * 00000001C012CD86: jz      loc_1C012CF29
 * 00000001C012CD8C: cmp     ebx, 13h
 * 00000001C012CD8F: jnz     loc_1C012CAA0
 * 00000001C012CD95: mov     rdx, rsi
 * 00000001C012CD98: mov     rcx, rdi
 * 00000001C012CD9B: call    NtfsSetBootloaderAccessed
 * 00000001C012CDA0: jmp     loc_1C012C8B7
 * 00000001C012CDA5: cmp     ebx, 90260h
 * 00000001C012CDAB: jz      loc_1C01B839B
 * 00000001C012CDB1: cmp     ebx, 90404h
 * 00000001C012CDB7: jz      loc_1C01B838A
 * 00000001C012CDBD: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C012CDC3: mov     ebp, 0C0000010h
 * 00000001C012CDC8: test    al, al
 * 00000001C012CDCA: jnz     loc_1C01B835F
 * 00000001C012CDD0: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C012CDD6: mov     ebx, ebp
 * 00000001C012CDD8: test    al, al
 * 00000001C012CDDA: jz      loc_1C012CAC3
 * 00000001C012CDE0: jmp     loc_1C01B8374
 * 00000001C012CDE5: mov     rdx, rsi
 * 00000001C012CDE8: mov     rcx, rdi
 * 00000001C012CDEB: call    NtfsGetStatistics
 * 00000001C012CDF0: jmp     loc_1C012C8B7
 * 00000001C012CDF5: mov     rdx, rsi
 * 00000001C012CDF8: mov     rcx, rdi
 * 00000001C012CDFB: call    NtfsFileLevelTrim
 * 00000001C012CE00: jmp     loc_1C012C8B7
 * 00000001C012CE05: jz      loc_1C012CED0
 * 00000001C012CE0B: sub     ebx, 90000h
 * 00000001C012CE11: jz      loc_1C012C8AC
 * 00000001C012CE17: sub     ebx, ebp
 * 00000001C012CE19: jz      loc_1C012C8AC
 * 00000001C012CE1F: sub     ebx, ebp
 * 00000001C012CE21: jz      loc_1C012C8AC
 * 00000001C012CE27: sub     ebx, ebp
 * 00000001C012CE29: jz      loc_1C012C8AC
 * 00000001C012CE2F: sub     ebx, ebp
 * 00000001C012CE31: jz      loc_1C012C8AC
 * 00000001C012CE37: sub     ebx, ebp
 * 00000001C012CE39: jz      loc_1C012C8AC
 * 00000001C012CE3F: cmp     ebx, ebp
 * 00000001C012CE41: jnz     loc_1C012CAA0
 * 00000001C012CE47: mov     rdx, rsi
 * 00000001C012CE4A: mov     rcx, rdi
 * 00000001C012CE4D: call    NtfsLockVolume
 * 00000001C012CE52: jmp     loc_1C012C8B7
 * 00000001C012CE57: mov     rdx, rsi
 * 00000001C012CE5A: mov     rcx, rdi
 * 00000001C012CE5D: call    NtfsSetExtendedDasdIo
 * 00000001C012CE62: jmp     loc_1C012C8B7
 * 00000001C012CE67: mov     rdx, rsi
 * 00000001C012CE6A: mov     rcx, rdi
 * 00000001C012CE6D: call    NtfsSendFileTypeNotification
 * 00000001C012CE72: jmp     loc_1C012C8B7
 * 00000001C012CE77: mov     rdx, rsi
 * 00000001C012CE7A: mov     rcx, rdi
 * 00000001C012CE7D: call    NtfsDefineStorageReserve
 * 00000001C012CE82: jmp     loc_1C012C8B7
 * 00000001C012CE87: sub     ebx, ebp
 * 00000001C012CE89: jnz     loc_1C01B7F0A
 * 00000001C012CE8F: mov     rdx, rsi
 * 00000001C012CE92: mov     rcx, rdi; int
 * 00000001C012CE95: call    NtfsSetSparse
 * 00000001C012CE9A: jmp     loc_1C012C8B7
 * 00000001C012CE9F: sub     ebx, 4Fh ; 'O'
 * 00000001C012CEA2: jz      loc_1C01B821C
 * 00000001C012CEA8: cmp     ebx, 2Ah ; '*'
 * 00000001C012CEAB: jmp     loc_1C012CD47
 * 00000001C012CEB0: mov     rdx, rsi
 * 00000001C012CEB3: mov     rcx, rdi
 * 00000001C012CEB6: call    NtfsQueryRetrievalPointers
 * 00000001C012CEBB: jmp     loc_1C012C8B7
 * 00000001C012CEC0: mov     rdx, rsi
 * 00000001C012CEC3: mov     rcx, rdi
 * 00000001C012CEC6: call    NtfsIsVolumeDirty
 * 00000001C012CECB: jmp     loc_1C012C8B7
 * 00000001C012CED0: mov     rdx, rsi
 * 00000001C012CED3: mov     rcx, rdi
 * 00000001C012CED6: call    NtfsUnlockVolume
 * 00000001C012CEDB: jmp     loc_1C012C8B7
 * 00000001C012CEE0: mov     eax, [rdi+8]
 * 00000001C012CEE3: test    al, 1
 * 00000001C012CEE5: jz      loc_1C01B7E81
 * 00000001C012CEEB: lea     rdx, [rsp+78h+var_30]
 * 00000001C012CEF0: mov     rcx, rsi
 * 00000001C012CEF3: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C012CEFA: nop     dword ptr [rax+rax+00h]
 * 00000001C012CEFF: lea     rcx, [rsp+78h+var_30]
 * 00000001C012CF04: mov     rdx, rsi
 * 00000001C012CF07: test    eax, eax
 * 00000001C012CF09: cmovs   rcx, r14
 * 00000001C012CF0D: mov     [rsp+78h+var_38], rcx
 * 00000001C012CF12: mov     rcx, rdi
 * 00000001C012CF15: call    NtfsDismountVolume
 * 00000001C012CF1A: mov     ebx, eax
 * 00000001C012CF1C: test    eax, eax
 * 00000001C012CF1E: jns     loc_1C012C8B9
 * 00000001C012CF24: jmp     loc_1C01B7E8C
 * 00000001C012CF29: mov     rdx, rsi
 * 00000001C012CF2C: mov     rcx, rdi; int
 * 00000001C012CF2F: call    NtfsGetCompression
 * 00000001C012CF34: jmp     loc_1C012C8B7
 * 00000001C012CF39: mov     rdx, rsi
 * 00000001C012CF3C: mov     rcx, rdi
 * 00000001C012CF3F: call    NtfsGetVolumeData
 * 00000001C012CF44: jmp     loc_1C012C8B7
 * 00000001C012CF49: mov     rdx, rsi
 * 00000001C012CF4C: mov     rcx, rdi
 * 00000001C012CF4F: call    NtfsDeleteUsnJournal
 * 00000001C012CF54: jmp     loc_1C012C8B7
 * 00000001C012CF59: sub     ebx, ebp
 * 00000001C012CF5B: jz      loc_1C01B81E1
 * 00000001C012CF61: cmp     ebx, ebp
 * 00000001C012CF63: jnz     loc_1C012CAA0
 * 00000001C012CF69: mov     rdx, rsi
 * 00000001C012CF6C: mov     rcx, rdi
 * 00000001C012CF6F: call    NtfsRepairStorageReserve
 * 00000001C012CF74: jmp     loc_1C012C8B7
 * 00000001C012CF79: cmp     ebx, 3E64h
 * 00000001C012CF7F: jnz     loc_1C012CAA0
 * 00000001C012CF85: mov     rdx, rsi
 * 00000001C012CF88: mov     rcx, rdi
 * 00000001C012CF8B: call    NtfsZeroRange
 * 00000001C012CF90: jmp     loc_1C012C8B7
 * 00000001C01B7DFC: cmp     [rcx+29h], bpl
 * 00000001C01B7E00: jb      loc_1C012C7D0
 * 00000001C01B7E06: test    rdi, rdi
 * 00000001C01B7E09: jz      short loc_1C01B7E18
 * 00000001C01B7E0B: test    dword ptr [rdi+0Ch], 100000h
 * 00000001C01B7E12: jnz     loc_1C012C7D0
 * 00000001C01B7E18: movzx   eax, byte ptr [rdx+1]
 * 00000001C01B7E1C: lea     r8, WPP_f02f001c891c34c7fc62140aee23c046_Traceguids
 * 00000001C01B7E23: mov     rcx, [rcx+18h]
 * 00000001C01B7E27: mov     edx, 0Ah
 * 00000001C01B7E2C: mov     [rsp+78h+var_40], ebx
 * 00000001C01B7E30: mov     r9, rsi
 * 00000001C01B7E33: mov     [rsp+78h+var_48], eax
 * 00000001C01B7E37: mov     rax, [rdi+60h]
 * 00000001C01B7E3B: mov     [rsp+78h+var_50], rax
 * 00000001C01B7E40: mov     [rsp+78h+var_58], rdi
 * 00000001C01B7E45: call    WPP_SF_qqqDD
 * 00000001C01B7E4A: nop
 * 00000001C01B7E4B: jmp     loc_1C012C7D0
 * 00000001C01B7E50: mov     rdx, rsi
 * 00000001C01B7E53: mov     rcx, rdi
 * 00000001C01B7E56: call    NtfsMarkVolumeDirty
 * 00000001C01B7E5B: nop
 * 00000001C01B7E5C: jmp     loc_1C012C8B7
 * 00000001C01B7E61: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01B7E67: test    rsi, rsi
 * 00000001C01B7E6A: mov     ebx, r14d
 * 00000001C01B7E6D: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01B7E75: setnz   r9b
 * 00000001C01B7E79: xor     r8d, r8d
 * 00000001C01B7E7C: jmp     loc_1C012CAD2
 * 00000001C01B7E81: mov     rdx, rsi
 * 00000001C01B7E84: mov     rcx, rdi
 * 00000001C01B7E87: jmp     loc_1C012CB03
 * 00000001C01B7E8C: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 8
 * 00000001C01B7E93: jz      loc_1C012C8B9
 * 00000001C01B7E99: mov     r8, [rsp+78h+var_38]
 * 00000001C01B7E9E: mov     r9d, eax
 * 00000001C01B7EA1: call    McTemplateK0d
 * 00000001C01B7EA6: nop
 * 00000001C01B7EA7: jmp     loc_1C012C8B9
 * 00000001C01B7EAC: cmp     ebx, 1
 * 00000001C01B7EAF: jnz     loc_1C012CAA0
 * 00000001C01B7EB5: mov     rdx, rsi
 * 00000001C01B7EB8: mov     rcx, rdi
 * 00000001C01B7EBB: call    NtfsDefragFile
 * 00000001C01B7EC0: nop
 * 00000001C01B7EC1: jmp     loc_1C012C8B7
 * 00000001C01B7EC6: mov     rdx, rsi
 * 00000001C01B7EC9: mov     rcx, rdi; int
 * 00000001C01B7ECC: call    NtfsGetVolumeBitmap
 * 00000001C01B7ED1: nop
 * 00000001C01B7ED2: jmp     loc_1C012C8B7
 * 00000001C01B7ED7: mov     rdx, rsi
 * 00000001C01B7EDA: mov     rcx, rdi
 * 00000001C01B7EDD: call    NtfsGetMftRecord
 * 00000001C01B7EE2: nop
 * 00000001C01B7EE3: jmp     loc_1C012C8B7
 * 00000001C01B7EE8: mov     rdx, rsi
 * 00000001C01B7EEB: mov     rcx, rdi
 * 00000001C01B7EEE: call    NtfsSetObjectId
 * 00000001C01B7EF3: nop
 * 00000001C01B7EF4: jmp     loc_1C012C8B7
 * 00000001C01B7EF9: mov     rdx, rsi
 * 00000001C01B7EFC: mov     rcx, rdi; int
 * 00000001C01B7EFF: call    NtfsFindFilesOwnedBySid
 * 00000001C01B7F04: nop
 * 00000001C01B7F05: jmp     loc_1C012C8B7
 * 00000001C01B7F0A: cmp     ebx, 13h
 * 00000001C01B7F0D: jnz     loc_1C012CAA0
 * 00000001C01B7F13: mov     rdx, rsi
 * 00000001C01B7F16: mov     rcx, rdi; int
 * 00000001C01B7F19: call    NtfsSetEncryption
 * 00000001C01B7F1E: nop
 * 00000001C01B7F1F: jmp     loc_1C012C8B7
 * 00000001C01B7F24: mov     rdx, rsi
 * 00000001C01B7F27: mov     rcx, rdi
 * 00000001C01B7F2A: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01B7F2F: nop
 * 00000001C01B7F30: jmp     loc_1C012C8B7
 * 00000001C01B7F35: mov     rdx, rsi
 * 00000001C01B7F38: mov     rcx, rdi
 * 00000001C01B7F3B: call    NtfsEnumerateUsnData
 * 00000001C01B7F40: nop
 * 00000001C01B7F41: jmp     loc_1C012C8B7
 * 00000001C01B7F46: mov     rdx, rsi
 * 00000001C01B7F49: mov     rcx, rdi; int
 * 00000001C01B7F4C: call    NtfsDeleteReparsePoint
 * 00000001C01B7F51: nop
 * 00000001C01B7F52: jmp     loc_1C012C8B7
 * 00000001C01B7F57: mov     rdx, rsi
 * 00000001C01B7F5A: mov     rcx, rdi
 * 00000001C01B7F5D: call    NtfsEncryptionFsctl
 * 00000001C01B7F62: nop
 * 00000001C01B7F63: jmp     loc_1C012C8B7
 * 00000001C01B7F68: xor     r8d, r8d
 * 00000001C01B7F6B: jmp     short loc_1C01B7F70
 * 00000001C01B7F6D: mov     r8b, 1
 * 00000001C01B7F70: mov     rdx, rsi
 * 00000001C01B7F73: mov     rcx, rdi; int
 * 00000001C01B7F76: call    NtfsChangeVolumeSize
 * 00000001C01B7F7B: nop
 * 00000001C01B7F7C: jmp     loc_1C012C8B7
 * 00000001C01B7F81: mov     rdx, rsi
 * 00000001C01B7F84: mov     rcx, rdi; int
 * 00000001C01B7F87: call    NtfsCreateUsnJournal
 * 00000001C01B7F8C: nop
 * 00000001C01B7F8D: jmp     loc_1C012C8B7
 * 00000001C01B7F92: mov     rdx, rsi
 * 00000001C01B7F95: mov     rcx, rdi; int
 * 00000001C01B7F98: call    NtfsReadRawEncrypted
 * 00000001C01B7F9D: nop
 * 00000001C01B7F9E: jmp     loc_1C012C8B7
 * 00000001C01B7FA3: mov     rdx, rsi
 * 00000001C01B7FA6: mov     rcx, rdi; int
 * 00000001C01B7FA9: call    NtfsWriteRawEncrypted
 * 00000001C01B7FAE: nop
 * 00000001C01B7FAF: jmp     loc_1C012C8B7
 * 00000001C01B7FB4: sub     ebx, 74h ; 't'
 * 00000001C01B7FB7: jz      short loc_1C01B8012
 * 00000001C01B7FB9: sub     ebx, ebp
 * 00000001C01B7FBB: jz      short loc_1C01B8001
 * 00000001C01B7FBD: sub     ebx, ebp
 * 00000001C01B7FBF: jz      short loc_1C01B7FF0
 * 00000001C01B7FC1: sub     ebx, ebp
 * 00000001C01B7FC3: jz      short loc_1C01B7FDF
 * 00000001C01B7FC5: cmp     ebx, 8
 * 00000001C01B7FC8: jnz     loc_1C012CAA0
 * 00000001C01B7FCE: mov     rdx, rsi
 * 00000001C01B7FD1: mov     rcx, rdi
 * 00000001C01B7FD4: call    NtfsInitiateRepair
 * 00000001C01B7FD9: nop
 * 00000001C01B7FDA: jmp     loc_1C012C8B7
 * 00000001C01B7FDF: mov     rdx, rsi
 * 00000001C01B7FE2: mov     rcx, rdi
 * 00000001C01B7FE5: call    NtfsWaitForRepair
 * 00000001C01B7FEA: nop
 * 00000001C01B7FEB: jmp     loc_1C012C8B7
 * 00000001C01B7FF0: mov     rdx, rsi
 * 00000001C01B7FF3: mov     rcx, rdi
 * 00000001C01B7FF6: call    NtfsGetRepairState
 * 00000001C01B7FFB: nop
 * 00000001C01B7FFC: jmp     loc_1C012C8B7
 * 00000001C01B8001: mov     rdx, rsi
 * 00000001C01B8004: mov     rcx, rdi
 * 00000001C01B8007: call    NtfsSetRepairState
 * 00000001C01B800C: nop
 * 00000001C01B800D: jmp     loc_1C012C8B7
 * 00000001C01B8012: mov     rdx, rsi
 * 00000001C01B8015: mov     rcx, rdi; int
 * 00000001C01B8018: call    NtfsSetZeroOnDeallocate
 * 00000001C01B801D: nop
 * 00000001C01B801E: jmp     loc_1C012C8B7
 * 00000001C01B8023: mov     eax, [rdi+8]
 * 00000001C01B8026: mov     rdx, rsi
 * 00000001C01B8029: mov     rcx, rdi
 * 00000001C01B802C: test    al, 1
 * 00000001C01B802E: jz      loc_1C012CB03
 * 00000001C01B8034: call    NtfsLookupStreamFromCluster
 * 00000001C01B8039: nop
 * 00000001C01B803A: jmp     loc_1C012C8B7
 * 00000001C01B803F: mov     rdx, rsi
 * 00000001C01B8042: mov     rcx, rdi
 * 00000001C01B8045: call    NtfsGlobalSdUpdate
 * 00000001C01B804A: nop
 * 00000001C01B804B: jmp     loc_1C012C8B7
 * 00000001C01B8050: mov     rdx, rsi
 * 00000001C01B8053: mov     rcx, rdi
 * 00000001C01B8056: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01B805B: nop
 * 00000001C01B805C: jmp     loc_1C012C8B7
 * 00000001C01B8061: mov     rdx, rsi
 * 00000001C01B8064: mov     rcx, rdi
 * 00000001C01B8067: call    NtfsSetShortNameBehavior
 * 00000001C01B806C: nop
 * 00000001C01B806D: jmp     loc_1C012C8B7
 * 00000001C01B8072: mov     rdx, rsi
 * 00000001C01B8075: mov     rcx, rdi
 * 00000001C01B8078: call    NtfsQueryPersistentVolumeState
 * 00000001C01B807D: nop
 * 00000001C01B807E: jmp     loc_1C012C8B7
 * 00000001C01B8083: mov     rdx, rsi
 * 00000001C01B8086: mov     rcx, rdi
 * 00000001C01B8089: call    NtfsSetPersistentVolumeState
 * 00000001C01B808E: nop
 * 00000001C01B808F: jmp     loc_1C012C8B7
 * 00000001C01B8094: mov     rdx, rsi
 * 00000001C01B8097: mov     rcx, rdi
 * 00000001C01B809A: call    NtfsGetRetrievalPointerBase
 * 00000001C01B809F: nop
 * 00000001C01B80A0: jmp     loc_1C012C8B7
 * 00000001C01B80A5: mov     rdx, rsi
 * 00000001C01B80A8: mov     rcx, rdi
 * 00000001C01B80AB: call    NtfsGetBootAreaInfo
 * 00000001C01B80B0: nop
 * 00000001C01B80B1: jmp     loc_1C012C8B7
 * 00000001C01B80B6: mov     rdx, rsi
 * 00000001C01B80B9: mov     rcx, rdi
 * 00000001C01B80BC: call    NtfsQueryFileLayout
 * 00000001C01B80C1: nop
 * 00000001C01B80C2: jmp     loc_1C012C8B7
 * 00000001C01B80C7: mov     rdx, rsi
 * 00000001C01B80CA: mov     rcx, rdi
 * 00000001C01B80CD: call    NtfsCheckForSection
 * 00000001C01B80D2: nop
 * 00000001C01B80D3: jmp     loc_1C012C8B7
 * 00000001C01B80D8: mov     rdx, rsi
 * 00000001C01B80DB: mov     rcx, rdi; int
 * 00000001C01B80DE: call    NtfsUsnTrackModifiedRanges
 * 00000001C01B80E3: nop
 * 00000001C01B80E4: jmp     loc_1C012C8B7
 * 00000001C01B80E9: mov     rdx, rsi
 * 00000001C01B80EC: mov     rcx, rdi
 * 00000001C01B80EF: call    NtfsQueryRegionInfo
 * 00000001C01B80F4: nop
 * 00000001C01B80F5: jmp     loc_1C012C8B7
 * 00000001C01B80FA: mov     rdx, rsi
 * 00000001C01B80FD: mov     rcx, rdi
 * 00000001C01B8100: call    NtfsQueryStorageClasses
 * 00000001C01B8105: nop
 * 00000001C01B8106: jmp     loc_1C012C8B7
 * 00000001C01B810B: mov     rdx, rsi
 * 00000001C01B810E: mov     rcx, rdi
 * 00000001C01B8111: call    NtfsWriteUsnReason
 * 00000001C01B8116: nop
 * 00000001C01B8117: jmp     loc_1C012C8B7
 * 00000001C01B811C: mov     eax, [rdi+8]
 * 00000001C01B811F: mov     rdx, rsi
 * 00000001C01B8122: mov     rcx, rdi
 * 00000001C01B8125: test    al, 1
 * 00000001C01B8127: jz      loc_1C012CB03
 * 00000001C01B812D: call    NtfsScrubData
 * 00000001C01B8132: nop
 * 00000001C01B8133: jmp     loc_1C012C8B7
 * 00000001C01B8138: mov     rdx, rsi
 * 00000001C01B813B: mov     rcx, rdi
 * 00000001C01B813E: call    NtfsSparseOverAllocate
 * 00000001C01B8143: nop
 * 00000001C01B8144: jmp     loc_1C012C8B7
 * 00000001C01B8149: mov     rdx, rsi
 * 00000001C01B814C: mov     rcx, rdi
 * 00000001C01B814F: call    NtfsQueryVolumeNumaInfo
 * 00000001C01B8154: nop
 * 00000001C01B8155: jmp     loc_1C012C8B7
 * 00000001C01B815A: mov     r9b, 1
 * 00000001C01B815D: mov     r8b, r9b
 * 00000001C01B8160: jmp     loc_1C012C916
 * 00000001C01B8165: mov     rdx, rsi
 * 00000001C01B8168: mov     rcx, rdi
 * 00000001C01B816B: call    NtfsQueryDirectAccessExtents
 * 00000001C01B8170: nop
 * 00000001C01B8171: jmp     loc_1C012C8B7
 * 00000001C01B8176: mov     rdx, rsi
 * 00000001C01B8179: mov     rcx, rdi
 * 00000001C01B817C: call    NtfsGetStatisticsEx
 * 00000001C01B8181: nop
 * 00000001C01B8182: jmp     loc_1C012C8B7
 * 00000001C01B8187: mov     rdx, rsi
 * 00000001C01B818A: mov     rcx, rdi
 * 00000001C01B818D: call    NtfsCleanVolumeMetadata
 * 00000001C01B8192: nop
 * 00000001C01B8193: jmp     loc_1C012C8B7
 * 00000001C01B8198: mov     eax, [rdi+8]
 * 00000001C01B819B: mov     rdx, rsi
 * 00000001C01B819E: mov     rcx, rdi; int
 * 00000001C01B81A1: test    al, 1
 * 00000001C01B81A3: jz      loc_1C012CB03
 * 00000001C01B81A9: call    NtfsQueryFileMetadataOptimization
 * 00000001C01B81AE: nop
 * 00000001C01B81AF: jmp     loc_1C012C8B7
 * 00000001C01B81B4: mov     eax, [rdi+8]
 * 00000001C01B81B7: mov     rdx, rsi
 * 00000001C01B81BA: mov     rcx, rdi; int
 * 00000001C01B81BD: test    al, 1
 * 00000001C01B81BF: jz      loc_1C012CB03
 * 00000001C01B81C5: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01B81CA: nop
 * 00000001C01B81CB: jmp     loc_1C012C8B7
 * 00000001C01B81D0: mov     rdx, rsi
 * 00000001C01B81D3: mov     rcx, rdi
 * 00000001C01B81D6: call    NtfsQueryBadRanges
 * 00000001C01B81DB: nop
 * 00000001C01B81DC: jmp     loc_1C012C8B7
 * 00000001C01B81E1: mov     rdx, rsi
 * 00000001C01B81E4: mov     rcx, rdi
 * 00000001C01B81E7: call    NtfsDeleteStorageReserve
 * 00000001C01B81EC: nop
 * 00000001C01B81ED: jmp     loc_1C012C8B7
 * 00000001C01B81F2: mov     rdx, rsi; int
 * 00000001C01B81F5: mov     rcx, rdi; int
 * 00000001C01B81F8: call    NtfsSetReparsePointEx
 * 00000001C01B81FD: nop
 * 00000001C01B81FE: jmp     loc_1C012C8B7
 * 00000001C01B8203: mov     rdx, rsi
 * 00000001C01B8206: mov     rcx, rdi
 * 00000001C01B8209: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01B820E: nop
 * 00000001C01B820F: jmp     loc_1C012C8B7
 * 00000001C01B8214: mov     r8b, 1
 * 00000001C01B8217: jmp     loc_1C012C9A4
 * 00000001C01B821C: mov     rdx, rsi
 * 00000001C01B821F: mov     rcx, rdi
 * 00000001C01B8222: call    NtfsReadFromPlex
 * 00000001C01B8227: nop
 * 00000001C01B8228: jmp     loc_1C012C8B7
 * 00000001C01B822D: mov     rdx, rsi
 * 00000001C01B8230: mov     rcx, rdi
 * 00000001C01B8233: call    NtfsToggleTraceVolume
 * 00000001C01B8238: nop
 * 00000001C01B8239: jmp     loc_1C012C8B7
 * 00000001C01B823E: xor     r8d, r8d
 * 00000001C01B8241: jmp     short loc_1C01B8246
 * 00000001C01B8243: mov     r8b, 1
 * 00000001C01B8246: mov     rdx, rsi
 * 00000001C01B8249: mov     rcx, rdi
 * 00000001C01B824C: call    NtfsSetBreakOnCorrupt
 * 00000001C01B8251: nop
 * 00000001C01B8252: jmp     loc_1C012C8B7
 * 00000001C01B8257: jz      short loc_1C01B8287
 * 00000001C01B8259: sub     ebx, 98150h
 * 00000001C01B825F: jz      short loc_1C01B8287
 * 00000001C01B8261: sub     ebx, ebp
 * 00000001C01B8263: jz      short loc_1C01B8287
 * 00000001C01B8265: sub     ebx, ebp
 * 00000001C01B8267: jz      short loc_1C01B8287
 * 00000001C01B8269: sub     ebx, ebp
 * 00000001C01B826B: jz      loc_1C012CBF1
 * 00000001C01B8271: sub     ebx, 8
 * 00000001C01B8274: jz      loc_1C012CBF1
 * 00000001C01B827A: sub     ebx, ebp
 * 00000001C01B827C: jz      short loc_1C01B8287
 * 00000001C01B827E: cmp     ebx, 10h
 * 00000001C01B8281: jnz     loc_1C012CAA0
 * 00000001C01B8287: test    cs:dword_1C008F250, 800000h
 * 00000001C01B8291: jnz     loc_1C012CBF1
 * 00000001C01B8297: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01B829D: mov     ebx, 0C00000BBh
 * 00000001C01B82A2: test    al, al
 * 00000001C01B82A4: jz      short loc_1C01B82B5
 * 00000001C01B82A6: mov     r8d, 120794h
 * 00000001C01B82AC: mov     edx, ebx
 * 00000001C01B82AE: xor     ecx, ecx
 * 00000001C01B82B0: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01B82B5: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01B82BB: test    al, al
 * 00000001C01B82BD: jz      short loc_1C01B82CF
 * 00000001C01B82BF: mov     r8d, 120795h
 * 00000001C01B82C5: mov     edx, ebx
 * 00000001C01B82C7: mov     rcx, rdi
 * 00000001C01B82CA: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01B82CF: mov     r8d, ebx
 * 00000001C01B82D2: jmp     loc_1C012CAC6
 * 00000001C01B82D7: sub     ebx, 274h
 * 00000001C01B82DD: jz      short loc_1C01B8332
 * 00000001C01B82DF: sub     ebx, 8Ch
 * 00000001C01B82E5: jz      short loc_1C01B8321
 * 00000001C01B82E7: cmp     ebx, 0E0h
 * 00000001C01B82ED: jnz     loc_1C012CAA0
 * 00000001C01B82F3: mov     rdx, rsi; Irp
 * 00000001C01B82F6: mov     rcx, rdi; int
 * 00000001C01B82F9: call    NtfsRearrangeFile
 * 00000001C01B82FE: nop
 * 00000001C01B82FF: jmp     loc_1C012C8B7
 * 00000001C01B8304: mov     r8d, 12084Eh
 * 00000001C01B830A: mov     edx, ebp
 * 00000001C01B830C: xor     ecx, ecx
 * 00000001C01B830E: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01B8313: nop
 * 00000001C01B8314: jmp     loc_1C012CAB3
 * 00000001C01B8319: mov     r8d, 12084Fh
 * 00000001C01B831F: jmp     short loc_1C01B837A
 * 00000001C01B8321: mov     rdx, rsi
 * 00000001C01B8324: mov     rcx, rdi; int
 * 00000001C01B8327: call    NtfsShuffleFile
 * 00000001C01B832C: nop
 * 00000001C01B832D: jmp     loc_1C012C8B7
 * 00000001C01B8332: mov     eax, [rdi+8]
 * 00000001C01B8335: mov     rdx, rsi
 * 00000001C01B8338: mov     rcx, rdi
 * 00000001C01B833B: test    al, 1
 * 00000001C01B833D: jz      loc_1C012CB03
 * 00000001C01B8343: call    NtfsRepairCopies
 * 00000001C01B8348: nop
 * 00000001C01B8349: jmp     loc_1C012C8B7
 * 00000001C01B834E: mov     rdx, rsi
 * 00000001C01B8351: mov     rcx, rdi
 * 00000001C01B8354: call    NtfsOffloadWrite
 * 00000001C01B8359: nop
 * 00000001C01B835A: jmp     loc_1C012C8B7
 * 00000001C01B835F: mov     r8d, 120860h
 * 00000001C01B8365: mov     edx, ebp
 * 00000001C01B8367: xor     ecx, ecx
 * 00000001C01B8369: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01B836E: nop
 * 00000001C01B836F: jmp     loc_1C012CDD0
 * 00000001C01B8374: mov     r8d, 120861h
 * 00000001C01B837A: mov     edx, ebp
 * 00000001C01B837C: mov     rcx, rdi
 * 00000001C01B837F: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01B8384: nop
 * 00000001C01B8385: jmp     loc_1C012CAC3
 * 00000001C01B838A: mov     rdx, rsi
 * 00000001C01B838D: mov     rcx, rdi
 * 00000001C01B8390: call    NtfsEncryptionKeyCtl
 * 00000001C01B8395: nop
 * 00000001C01B8396: jmp     loc_1C012C8B7
 * 00000001C01B839B: mov     rdx, rsi
 * 00000001C01B839E: mov     rcx, rdi
 * 00000001C01B83A1: call    NtfsGlobalCorruptionHandling
 * 00000001C01B83A6: nop
 * 00000001C01B83A7: jmp     loc_1C012C8B7
 */
