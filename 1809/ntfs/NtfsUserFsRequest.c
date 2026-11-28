/*
 * XREFs of NtfsUserFsRequest @ 0x1C00E66DC
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0125BF4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0d @ 0x1C004523C (McTemplateK0d.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     WPP_SF_qqqDD @ 0x1C0047EC8 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C004C14C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004DE4C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004F188 (NtfsWaitForRepair.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsOplockRequest @ 0x1C00E6EBC (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00E74DC (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x1C00E81F8 (NtfsQueryUsnJournal.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0127978 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryFileRegions @ 0x1C012E174 (NtfsQueryFileRegions.c)
 *     NtfsDeleteObjectId @ 0x1C012EEBC (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C012F454 (NtfsGetObjectId.c)
 *     NtfsIsVolumeMounted @ 0x1C012F56C (NtfsIsVolumeMounted.c)
 *     NtfsQueryStorageReserve @ 0x1C012F790 (NtfsQueryStorageReserve.c)
 *     NtfsGetCompression @ 0x1C012FD28 (NtfsGetCompression.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     NtfsLockVolume @ 0x1C0135698 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C01359F4 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C013F098 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 *     NtfsSetExtendedDasdIo @ 0x1C014B650 (NtfsSetExtendedDasdIo.c)
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x1C017798C (NtfsIsVolumeDirty.c)
 *     NtfsSendFileTypeNotification @ 0x1C0177DE8 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0179DCC (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C017A0B4 (NtfsSetBootloaderAccessed.c)
 *     NtfsDefragFile @ 0x1C01CD128 (NtfsDefragFile.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01DCAEC (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01DCDB4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01DDFD4 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C01DE674 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01DF36C (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01DF614 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01DFD24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01DFFD4 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01E0E64 (NtfsGetVolumeData.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01E14C4 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01E1680 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01E23F0 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01E62D8 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01E7064 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01E74C4 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01E7940 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01E7BC8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C01EA008 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01EB77C (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01EE1C8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01EE2D0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01F1CC4 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01F22F4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C01F45E4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01F4A38 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01F79C0 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C01FB288 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01FB534 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0202930 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0202CFC (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C020B254 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C00E66DC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00E66DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00E66DC: mov     [rsp+arg_10], rbx
 * 00000001C00E66E1: mov     [rsp+arg_18], rbp
 * 00000001C00E66E6: push    rsi
 * 00000001C00E66E7: push    rdi
 * 00000001C00E66E8: push    r14
 * 00000001C00E66EA: sub     rsp, 60h
 * 00000001C00E66EE: mov     rax, cs:__security_cookie
 * 00000001C00E66F5: xor     rax, rsp
 * 00000001C00E66F8: mov     [rsp+78h+var_20], rax
 * 00000001C00E66FD: mov     rsi, rdx
 * 00000001C00E6700: mov     rdi, rcx
 * 00000001C00E6703: mov     rdx, [rdx+0B8h]
 * 00000001C00E670A: mov     ebx, [rdx+18h]
 * 00000001C00E670D: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00E6714: lea     rax, WPP_GLOBAL_Control
 * 00000001C00E671B: xor     r14d, r14d
 * 00000001C00E671E: cmp     r10, rax
 * 00000001C00E6721: jz      short loc_1C00E6731
 * 00000001C00E6723: test    dword ptr [r10+2Ch], 8000000h
 * 00000001C00E672B: jnz     loc_1C019CD8E
 * 00000001C00E6731: cmp     [rdi+40h], r14
 * 00000001C00E6735: jz      loc_1C00E6CFD
 * 00000001C00E673B: mov     eax, 90204h
 * 00000001C00E6740: cmp     ebx, eax
 * 00000001C00E6742: ja      short loc_1C00E67AB
 * 00000001C00E6744: jz      loc_1C00E6DB5
 * 00000001C00E674A: mov     eax, 900A8h
 * 00000001C00E674F: cmp     ebx, eax
 * 00000001C00E6751: jbe     loc_1C00E6845
 * 00000001C00E6757: mov     eax, 900F8h
 * 00000001C00E675C: cmp     ebx, eax
 * 00000001C00E675E: ja      loc_1C00E6910
 * 00000001C00E6764: jz      loc_1C00E6EA6
 * 00000001C00E676A: mov     eax, 900DBh
 * 00000001C00E676F: cmp     ebx, eax
 * 00000001C00E6771: jbe     loc_1C00E6880
 * 00000001C00E6777: sub     ebx, 900DFh
 * 00000001C00E677D: jz      loc_1C019CF72
 * 00000001C00E6783: sub     ebx, 4
 * 00000001C00E6786: jz      loc_1C019CF61
 * 00000001C00E678C: sub     ebx, 4
 * 00000001C00E678F: jz      loc_1C019CF50
 * 00000001C00E6795: sub     ebx, 4
 * 00000001C00E6798: jnz     loc_1C00E6858
 * 00000001C00E679E: mov     rdx, rsi
 * 00000001C00E67A1: mov     rcx, rdi
 * 00000001C00E67A4: call    NtfsReadFileUsnData
 * 00000001C00E67A9: jmp     short loc_1C00E681F
 * 00000001C00E67AB: mov     eax, 9042Bh
 * 00000001C00E67B0: cmp     ebx, eax
 * 00000001C00E67B2: ja      loc_1C00E68BA
 * 00000001C00E67B8: jz      loc_1C019D216
 * 00000001C00E67BE: mov     eax, 9034Ch
 * 00000001C00E67C3: cmp     ebx, eax
 * 00000001C00E67C5: ja      loc_1C00E6B6E
 * 00000001C00E67CB: jz      loc_1C019D10A
 * 00000001C00E67D1: mov     eax, 90277h
 * 00000001C00E67D6: cmp     ebx, eax
 * 00000001C00E67D8: ja      loc_1C00E69D6
 * 00000001C00E67DE: jz      loc_1C019D088
 * 00000001C00E67E4: sub     ebx, 90230h
 * 00000001C00E67EA: jz      loc_1C019D077
 * 00000001C00E67F0: sub     ebx, 4
 * 00000001C00E67F3: jz      loc_1C019D066
 * 00000001C00E67F9: sub     ebx, 4
 * 00000001C00E67FC: jz      loc_1C019D055
 * 00000001C00E6802: sub     ebx, 4
 * 00000001C00E6805: jz      loc_1C019D044
 * 00000001C00E680B: sub     ebx, 4
 * 00000001C00E680E: jnz     loc_1C00E6948
 * 00000001C00E6814: mov     rdx, rsi
 * 00000001C00E6817: mov     rcx, rdi
 * 00000001C00E681A: call    NtfsOplockRequest
 * 00000001C00E681F: mov     ebx, eax
 * 00000001C00E6821: mov     eax, ebx
 * 00000001C00E6823: mov     rcx, [rsp+78h+var_20]
 * 00000001C00E6828: xor     rcx, rsp; StackCookie
 * 00000001C00E682B: call    __security_check_cookie
 * 00000001C00E6830: lea     r11, [rsp+78h+var_18]
 * 00000001C00E6835: mov     rbx, [r11+30h]
 * 00000001C00E6839: mov     rbp, [r11+38h]
 * 00000001C00E683D: mov     rsp, r11
 * 00000001C00E6840: pop     r14
 * 00000001C00E6842: pop     rdi
 * 00000001C00E6843: pop     rsi
 * 00000001C00E6844: retn
 * 00000001C00E6845: jnz     loc_1C00E696A
 * 00000001C00E684B: mov     rdx, rsi
 * 00000001C00E684E: mov     rcx, rdi
 * 00000001C00E6851: call    NtfsGetReparsePoint
 * 00000001C00E6856: jmp     short loc_1C00E681F
 * 00000001C00E6858: sub     ebx, 4
 * 00000001C00E685B: jz      loc_1C00E6A8C
 * 00000001C00E6861: sub     ebx, 1
 * 00000001C00E6864: jz      loc_1C019CF37
 * 00000001C00E686A: cmp     ebx, 4
 * 00000001C00E686D: jnz     loc_1C00E6A18
 * 00000001C00E6873: mov     rdx, rsi
 * 00000001C00E6876: mov     rcx, rdi
 * 00000001C00E6879: call    NtfsQueryUsnJournal
 * 00000001C00E687E: jmp     short loc_1C00E681F
 * 00000001C00E6880: jz      loc_1C019CF26
 * 00000001C00E6886: sub     ebx, 900ACh
 * 00000001C00E688C: jz      loc_1C019CF15
 * 00000001C00E6892: sub     ebx, 7
 * 00000001C00E6895: jz      loc_1C019CF04
 * 00000001C00E689B: sub     ebx, 8
 * 00000001C00E689E: jnz     loc_1C00E6A6A
 * 00000001C00E68A4: xor     r9d, r9d
 * 00000001C00E68A7: mov     r8b, 1
 * 00000001C00E68AA: mov     rdx, rsi
 * 00000001C00E68AD: mov     rcx, rdi
 * 00000001C00E68B0: call    NtfsReadUsnJournal
 * 00000001C00E68B5: jmp     loc_1C00E681F
 * 00000001C00E68BA: mov     eax, 98144h
 * 00000001C00E68BF: cmp     ebx, eax
 * 00000001C00E68C1: jbe     loc_1C00E6A9C
 * 00000001C00E68C7: mov     eax, 9817Ch
 * 00000001C00E68CC: cmp     ebx, eax
 * 00000001C00E68CE: jbe     loc_1C019D276
 * 00000001C00E68D4: sub     ebx, 98208h
 * 00000001C00E68DA: jz      loc_1C00E6E3D
 * 00000001C00E68E0: sub     ebx, 60h ; '`'
 * 00000001C00E68E3: jz      loc_1C019D371
 * 00000001C00E68E9: sub     ebx, 3DD8h
 * 00000001C00E68EF: jnz     loc_1C019D2FA
 * 00000001C00E68F5: mov     eax, [rdi+8]
 * 00000001C00E68F8: mov     rdx, rsi
 * 00000001C00E68FB: mov     rcx, rdi; int
 * 00000001C00E68FE: test    al, 1
 * 00000001C00E6900: jz      loc_1C00E6A5A
 * 00000001C00E6906: call    NtfsSetCompression
 * 00000001C00E690B: jmp     loc_1C00E681F
 * 00000001C00E6910: mov     eax, 901B0h
 * 00000001C00E6915: cmp     ebx, eax
 * 00000001C00E6917: ja      loc_1C00E6CBF
 * 00000001C00E691D: jz      loc_1C019CF3C
 * 00000001C00E6923: sub     ebx, 900FCh
 * 00000001C00E6929: jz      loc_1C00E6C00
 * 00000001C00E692F: sub     ebx, 24h ; '$'
 * 00000001C00E6932: jnz     loc_1C019CF83
 * 00000001C00E6938: mov     rdx, rsi
 * 00000001C00E693B: mov     rcx, rdi; int
 * 00000001C00E693E: call    NtfsPrefetchFile
 * 00000001C00E6943: jmp     loc_1C00E681F
 * 00000001C00E6948: sub     ebx, 20h ; ' '
 * 00000001C00E694B: jz      loc_1C00E6AFB
 * 00000001C00E6951: cmp     ebx, 10h
 * 00000001C00E6954: jnz     loc_1C00E6A18
 * 00000001C00E695A: mov     rdx, rsi
 * 00000001C00E695D: mov     rcx, rdi
 * 00000001C00E6960: call    NtfsSetPurgeFailureMode
 * 00000001C00E6965: jmp     loc_1C00E681F
 * 00000001C00E696A: mov     eax, 90050h
 * 00000001C00E696F: cmp     ebx, eax
 * 00000001C00E6971: jbe     loc_1C00E6BC8
 * 00000001C00E6977: mov     eax, 90078h
 * 00000001C00E697C: cmp     ebx, eax
 * 00000001C00E697E: ja      loc_1C00E6B0B
 * 00000001C00E6984: jz      loc_1C00E6E1C
 * 00000001C00E698A: sub     ebx, 9005Ch
 * 00000001C00E6990: jz      loc_1C00E6814
 * 00000001C00E6996: sub     ebx, 4
 * 00000001C00E6999: jz      loc_1C00E6D3D
 * 00000001C00E699F: sub     ebx, 4
 * 00000001C00E69A2: jz      loc_1C019CE8C
 * 00000001C00E69A8: sub     ebx, 4
 * 00000001C00E69AB: jz      loc_1C019CE7B
 * 00000001C00E69B1: sub     ebx, 7
 * 00000001C00E69B4: jz      loc_1C019CE6A
 * 00000001C00E69BA: sub     ebx, 4
 * 00000001C00E69BD: jnz     loc_1C019CE50
 * 00000001C00E69C3: xor     r8d, r8d
 * 00000001C00E69C6: mov     rdx, rsi
 * 00000001C00E69C9: mov     rcx, rdi
 * 00000001C00E69CC: call    NtfsGetRetrievalPointers
 * 00000001C00E69D1: jmp     loc_1C00E681F
 * 00000001C00E69D6: sub     ebx, 90284h
 * 00000001C00E69DC: jz      loc_1C00E6B42
 * 00000001C00E69E2: sub     ebx, 2Ch ; ','
 * 00000001C00E69E5: jz      loc_1C019D0EE
 * 00000001C00E69EB: sub     ebx, 20h ; ' '
 * 00000001C00E69EE: jz      loc_1C019D0DD
 * 00000001C00E69F4: sub     ebx, 1Ch
 * 00000001C00E69F7: jz      loc_1C019D0CC
 * 00000001C00E69FD: sub     ebx, 4
 * 00000001C00E6A00: jz      loc_1C019D0BB
 * 00000001C00E6A06: sub     ebx, 4
 * 00000001C00E6A09: jz      loc_1C019D0AA
 * 00000001C00E6A0F: cmp     ebx, 54h ; 'T'
 * 00000001C00E6A12: jz      loc_1C019D099
 * 00000001C00E6A18: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00E6A1E: mov     ebp, 0C0000010h
 * 00000001C00E6A23: test    al, al
 * 00000001C00E6A25: jnz     loc_1C019D327
 * 00000001C00E6A2B: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00E6A31: mov     ebx, ebp
 * 00000001C00E6A33: test    al, al
 * 00000001C00E6A35: jnz     loc_1C019D33C
 * 00000001C00E6A3B: mov     r8d, ebp
 * 00000001C00E6A3E: test    rsi, rsi
 * 00000001C00E6A41: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C00E6A46: setnz   r9b
 * 00000001C00E6A4A: mov     rdx, rsi
 * 00000001C00E6A4D: mov     rcx, rdi
 * 00000001C00E6A50: call    NtfsExtendedCompleteRequestInternal
 * 00000001C00E6A55: jmp     loc_1C00E6821
 * 00000001C00E6A5A: mov     r8b, 1
 * 00000001C00E6A5D: xor     r9d, r9d
 * 00000001C00E6A60: call    NtfsPostRequest
 * 00000001C00E6A65: jmp     loc_1C00E681F
 * 00000001C00E6A6A: sub     ebx, 1
 * 00000001C00E6A6D: jz      loc_1C019CEF3
 * 00000001C00E6A73: sub     ebx, 4
 * 00000001C00E6A76: jnz     loc_1C00E6C69
 * 00000001C00E6A7C: mov     rdx, rsi
 * 00000001C00E6A7F: mov     rcx, rdi
 * 00000001C00E6A82: call    NtfsCreateOrGetObjectId
 * 00000001C00E6A87: jmp     loc_1C00E681F
 * 00000001C00E6A8C: mov     rdx, rsi
 * 00000001C00E6A8F: mov     rcx, rdi
 * 00000001C00E6A92: call    NtfsWriteUsnCloseRecord
 * 00000001C00E6A97: jmp     loc_1C00E681F
 * 00000001C00E6A9C: jz      loc_1C00E6B5E
 * 00000001C00E6AA2: mov     eax, 94160h
 * 00000001C00E6AA7: cmp     ebx, eax
 * 00000001C00E6AA9: ja      loc_1C00E6B52
 * 00000001C00E6AAF: jz      loc_1C00E6B5E
 * 00000001C00E6AB5: sub     ebx, 9042Ch
 * 00000001C00E6ABB: jz      loc_1C019CE05
 * 00000001C00E6AC1: sub     ebx, 1BCCh
 * 00000001C00E6AC7: jz      loc_1C019D245
 * 00000001C00E6ACD: sub     ebx, 4
 * 00000001C00E6AD0: jz      loc_1C019D240
 * 00000001C00E6AD6: sub     ebx, 8
 * 00000001C00E6AD9: jz      loc_1C019D22F
 * 00000001C00E6ADF: sub     ebx, 20CBh
 * 00000001C00E6AE5: jnz     loc_1C00E6E2C
 * 00000001C00E6AEB: mov     rdx, rsi
 * 00000001C00E6AEE: mov     rcx, rdi; int
 * 00000001C00E6AF1: call    NtfsQueryAllocatedRanges
 * 00000001C00E6AF6: jmp     loc_1C00E681F
 * 00000001C00E6AFB: mov     rdx, rsi
 * 00000001C00E6AFE: mov     rcx, rdi
 * 00000001C00E6B01: call    NtfsCorruptionHandling
 * 00000001C00E6B06: jmp     loc_1C00E681F
 * 00000001C00E6B0B: sub     ebx, 90083h
 * 00000001C00E6B11: jz      loc_1C00E6DA5
 * 00000001C00E6B17: sub     ebx, 0Ch
 * 00000001C00E6B1A: jz      loc_1C019CEC8
 * 00000001C00E6B20: sub     ebx, 9
 * 00000001C00E6B23: jz      loc_1C019CEB7
 * 00000001C00E6B29: sub     ebx, 4
 * 00000001C00E6B2C: jnz     loc_1C00E6C10
 * 00000001C00E6B32: mov     rdx, rsi
 * 00000001C00E6B35: mov     rcx, rdi
 * 00000001C00E6B38: call    NtfsGetObjectId
 * 00000001C00E6B3D: jmp     loc_1C00E681F
 * 00000001C00E6B42: mov     rdx, rsi
 * 00000001C00E6B45: mov     rcx, rdi
 * 00000001C00E6B48: call    NtfsQueryFileRegions
 * 00000001C00E6B4D: jmp     loc_1C00E681F
 * 00000001C00E6B52: sub     ebx, 9416Ch
 * 00000001C00E6B58: jnz     loc_1C00E6C29
 * 00000001C00E6B5E: mov     rdx, rsi
 * 00000001C00E6B61: mov     rcx, rdi
 * 00000001C00E6B64: call    TxfFsctl
 * 00000001C00E6B69: jmp     loc_1C00E681F
 * 00000001C00E6B6E: mov     eax, 903ECh
 * 00000001C00E6B73: cmp     ebx, eax
 * 00000001C00E6B75: ja      loc_1C00E6DE5
 * 00000001C00E6B7B: jz      loc_1C019D1A2
 * 00000001C00E6B81: sub     ebx, 9035Ch
 * 00000001C00E6B87: jz      loc_1C019D186
 * 00000001C00E6B8D: sub     ebx, 4
 * 00000001C00E6B90: jz      loc_1C019D16A
 * 00000001C00E6B96: sub     ebx, 1Ch
 * 00000001C00E6B99: jz      loc_1C019D159
 * 00000001C00E6B9F: sub     ebx, 10h
 * 00000001C00E6BA2: jz      loc_1C019D148
 * 00000001C00E6BA8: sub     ebx, 0Fh
 * 00000001C00E6BAB: jz      loc_1C019D137
 * 00000001C00E6BB1: sub     ebx, 10h
 * 00000001C00E6BB4: jz      loc_1C019D12C
 * 00000001C00E6BBA: cmp     ebx, 29h ; ')'
 * 00000001C00E6BBD: jnz     loc_1C00E6A18
 * 00000001C00E6BC3: jmp     loc_1C019D11B
 * 00000001C00E6BC8: jz      loc_1C00E6814
 * 00000001C00E6BCE: mov     eax, 9001Ch
 * 00000001C00E6BD3: cmp     ebx, eax
 * 00000001C00E6BD5: jbe     loc_1C00E6D4D
 * 00000001C00E6BDB: sub     ebx, 90020h
 * 00000001C00E6BE1: jz      loc_1C00E6E5D
 * 00000001C00E6BE7: sub     ebx, 8
 * 00000001C00E6BEA: jnz     loc_1C00E6C82
 * 00000001C00E6BF0: mov     rdx, rsi
 * 00000001C00E6BF3: mov     rcx, rdi
 * 00000001C00E6BF6: call    NtfsIsVolumeMounted
 * 00000001C00E6BFB: jmp     loc_1C00E681F
 * 00000001C00E6C00: mov     rdx, rsi; Irp
 * 00000001C00E6C03: mov     rcx, rdi; Context
 * 00000001C00E6C06: call    NtfsMarkHandle
 * 00000001C00E6C0B: jmp     loc_1C00E681F
 * 00000001C00E6C10: sub     ebx, 4
 * 00000001C00E6C13: jnz     loc_1C019CE9D
 * 00000001C00E6C19: mov     rdx, rsi
 * 00000001C00E6C1C: mov     rcx, rdi
 * 00000001C00E6C1F: call    NtfsDeleteObjectId
 * 00000001C00E6C24: jmp     loc_1C00E681F
 * 00000001C00E6C29: sub     ebx, 4
 * 00000001C00E6C2C: jz      loc_1C00E6B5E
 * 00000001C00E6C32: sub     ebx, 1Ch
 * 00000001C00E6C35: jz      loc_1C00E6B5E
 * 00000001C00E6C3B: sub     ebx, 54h ; 'T'
 * 00000001C00E6C3E: jz      loc_1C00E6B5E
 * 00000001C00E6C44: sub     ebx, 4
 * 00000001C00E6C47: jz      loc_1C00E6B5E
 * 00000001C00E6C4D: sub     ebx, 80h
 * 00000001C00E6C53: jnz     loc_1C019D259
 * 00000001C00E6C59: mov     rdx, rsi
 * 00000001C00E6C5C: mov     rcx, rdi
 * 00000001C00E6C5F: call    NtfsOffloadRead
 * 00000001C00E6C64: jmp     loc_1C00E681F
 * 00000001C00E6C69: sub     ebx, 4
 * 00000001C00E6C6C: jnz     loc_1C019CED9
 * 00000001C00E6C72: mov     rdx, rsi
 * 00000001C00E6C75: mov     rcx, rdi; int
 * 00000001C00E6C78: call    NtfsSetSparse
 * 00000001C00E6C7D: jmp     loc_1C00E681F
 * 00000001C00E6C82: sub     ebx, 4
 * 00000001C00E6C85: jz      loc_1C019CE05
 * 00000001C00E6C8B: sub     ebx, 4
 * 00000001C00E6C8E: jz      loc_1C019CDF4
 * 00000001C00E6C94: sub     ebx, 0Bh
 * 00000001C00E6C97: jz      loc_1C00E6DD5
 * 00000001C00E6C9D: sub     ebx, 1
 * 00000001C00E6CA0: jz      loc_1C00E6DC5
 * 00000001C00E6CA6: cmp     ebx, 13h
 * 00000001C00E6CA9: jnz     loc_1C00E6A18
 * 00000001C00E6CAF: mov     rdx, rsi
 * 00000001C00E6CB2: mov     rcx, rdi
 * 00000001C00E6CB5: call    NtfsSetBootloaderAccessed
 * 00000001C00E6CBA: jmp     loc_1C00E681F
 * 00000001C00E6CBF: sub     ebx, 901B4h
 * 00000001C00E6CC5: jz      loc_1C019D033
 * 00000001C00E6CCB: sub     ebx, 38h ; '8'
 * 00000001C00E6CCE: jz      loc_1C019D022
 * 00000001C00E6CD4: sub     ebx, 8
 * 00000001C00E6CD7: jz      loc_1C019D011
 * 00000001C00E6CDD: sub     ebx, 4
 * 00000001C00E6CE0: jz      loc_1C00E6B5E
 * 00000001C00E6CE6: sub     ebx, 4
 * 00000001C00E6CE9: jz      loc_1C019CFF5
 * 00000001C00E6CEF: cmp     ebx, 4
 * 00000001C00E6CF2: jnz     loc_1C00E6A18
 * 00000001C00E6CF8: jmp     loc_1C00E6B5E
 * 00000001C00E6CFD: cmp     ebx, 90260h
 * 00000001C00E6D03: jz      loc_1C019D3BE
 * 00000001C00E6D09: cmp     ebx, 90404h
 * 00000001C00E6D0F: jz      loc_1C019D3AD
 * 00000001C00E6D15: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00E6D1B: mov     ebp, 0C0000010h
 * 00000001C00E6D20: test    al, al
 * 00000001C00E6D22: jnz     loc_1C019D382
 * 00000001C00E6D28: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00E6D2E: mov     ebx, ebp
 * 00000001C00E6D30: test    al, al
 * 00000001C00E6D32: jz      loc_1C00E6A3B
 * 00000001C00E6D38: jmp     loc_1C019D397
 * 00000001C00E6D3D: mov     rdx, rsi
 * 00000001C00E6D40: mov     rcx, rdi
 * 00000001C00E6D43: call    NtfsGetStatistics
 * 00000001C00E6D48: jmp     loc_1C00E681F
 * 00000001C00E6D4D: jz      loc_1C00E6E4D
 * 00000001C00E6D53: sub     ebx, 90000h
 * 00000001C00E6D59: jz      loc_1C00E6814
 * 00000001C00E6D5F: sub     ebx, 4
 * 00000001C00E6D62: jz      loc_1C00E6814
 * 00000001C00E6D68: sub     ebx, 4
 * 00000001C00E6D6B: jz      loc_1C00E6814
 * 00000001C00E6D71: sub     ebx, 4
 * 00000001C00E6D74: jz      loc_1C00E6814
 * 00000001C00E6D7A: sub     ebx, 4
 * 00000001C00E6D7D: jz      loc_1C00E6814
 * 00000001C00E6D83: sub     ebx, 4
 * 00000001C00E6D86: jz      loc_1C00E6814
 * 00000001C00E6D8C: cmp     ebx, 4
 * 00000001C00E6D8F: jnz     loc_1C00E6A18
 * 00000001C00E6D95: mov     rdx, rsi
 * 00000001C00E6D98: mov     rcx, rdi
 * 00000001C00E6D9B: call    NtfsLockVolume
 * 00000001C00E6DA0: jmp     loc_1C00E681F
 * 00000001C00E6DA5: mov     rdx, rsi
 * 00000001C00E6DA8: mov     rcx, rdi
 * 00000001C00E6DAB: call    NtfsSetExtendedDasdIo
 * 00000001C00E6DB0: jmp     loc_1C00E681F
 * 00000001C00E6DB5: mov     rdx, rsi
 * 00000001C00E6DB8: mov     rcx, rdi
 * 00000001C00E6DBB: call    NtfsSendFileTypeNotification
 * 00000001C00E6DC0: jmp     loc_1C00E681F
 * 00000001C00E6DC5: mov     rdx, rsi
 * 00000001C00E6DC8: mov     rcx, rdi; int
 * 00000001C00E6DCB: call    NtfsGetCompression
 * 00000001C00E6DD0: jmp     loc_1C00E681F
 * 00000001C00E6DD5: mov     rdx, rsi
 * 00000001C00E6DD8: mov     rcx, rdi
 * 00000001C00E6DDB: call    NtfsQueryRetrievalPointers
 * 00000001C00E6DE0: jmp     loc_1C00E681F
 * 00000001C00E6DE5: sub     ebx, 903F0h
 * 00000001C00E6DEB: jz      loc_1C019D205
 * 00000001C00E6DF1: sub     ebx, 1Ch
 * 00000001C00E6DF4: jz      loc_1C019D1F4
 * 00000001C00E6DFA: sub     ebx, 4
 * 00000001C00E6DFD: jz      loc_1C019D1E3
 * 00000001C00E6E03: sub     ebx, 4
 * 00000001C00E6E06: jnz     loc_1C019D1B3
 * 00000001C00E6E0C: mov     rdx, rsi
 * 00000001C00E6E0F: mov     rcx, rdi
 * 00000001C00E6E12: call    NtfsQueryStorageReserve
 * 00000001C00E6E17: jmp     loc_1C00E681F
 * 00000001C00E6E1C: mov     rdx, rsi
 * 00000001C00E6E1F: mov     rcx, rdi
 * 00000001C00E6E22: call    NtfsIsVolumeDirty
 * 00000001C00E6E27: jmp     loc_1C00E681F
 * 00000001C00E6E2C: sub     ebx, 4Fh ; 'O'
 * 00000001C00E6E2F: jz      loc_1C019D21E
 * 00000001C00E6E35: cmp     ebx, 2Ah ; '*'
 * 00000001C00E6E38: jmp     loc_1C00E6CF2
 * 00000001C00E6E3D: mov     rdx, rsi
 * 00000001C00E6E40: mov     rcx, rdi
 * 00000001C00E6E43: call    NtfsFileLevelTrim
 * 00000001C00E6E48: jmp     loc_1C00E681F
 * 00000001C00E6E4D: mov     rdx, rsi
 * 00000001C00E6E50: mov     rcx, rdi
 * 00000001C00E6E53: call    NtfsUnlockVolume
 * 00000001C00E6E58: jmp     loc_1C00E681F
 * 00000001C00E6E5D: mov     eax, [rdi+8]
 * 00000001C00E6E60: test    al, 1
 * 00000001C00E6E62: jz      loc_1C019CE25
 * 00000001C00E6E68: lea     rdx, [rsp+78h+var_30]
 * 00000001C00E6E6D: mov     rcx, rsi
 * 00000001C00E6E70: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C00E6E77: nop     dword ptr [rax+rax+00h]
 * 00000001C00E6E7C: lea     rcx, [rsp+78h+var_30]
 * 00000001C00E6E81: mov     rdx, rsi
 * 00000001C00E6E84: test    eax, eax
 * 00000001C00E6E86: cmovs   rcx, r14
 * 00000001C00E6E8A: mov     [rsp+78h+var_38], rcx
 * 00000001C00E6E8F: mov     rcx, rdi
 * 00000001C00E6E92: call    NtfsDismountVolume
 * 00000001C00E6E97: mov     ebx, eax
 * 00000001C00E6E99: test    eax, eax
 * 00000001C00E6E9B: jns     loc_1C00E6821
 * 00000001C00E6EA1: jmp     loc_1C019CE30
 * 00000001C00E6EA6: mov     rdx, rsi
 * 00000001C00E6EA9: mov     rcx, rdi
 * 00000001C00E6EAC: call    NtfsDeleteUsnJournal
 * 00000001C00E6EB1: jmp     loc_1C00E681F
 * 00000001C019CD8E: movzx   ecx, byte ptr [r10+29h]
 * 00000001C019CD93: cmp     ebx, 900D7h
 * 00000001C019CD99: mov     eax, r14d
 * 00000001C019CD9C: setnz   al
 * 00000001C019CD9F: add     eax, 3
 * 00000001C019CDA2: cmp     ecx, eax
 * 00000001C019CDA4: jb      loc_1C00E6731
 * 00000001C019CDAA: test    rdi, rdi
 * 00000001C019CDAD: jz      short loc_1C019CDBC
 * 00000001C019CDAF: test    dword ptr [rdi+0Ch], 100000h
 * 00000001C019CDB6: jnz     loc_1C00E6731
 * 00000001C019CDBC: movzx   eax, byte ptr [rdx+1]
 * 00000001C019CDC0: lea     r8, WPP_4741f3e3824030ef9435a17f7045c979_Traceguids
 * 00000001C019CDC7: mov     rcx, [r10+18h]
 * 00000001C019CDCB: mov     edx, 0Fh
 * 00000001C019CDD0: mov     [rsp+78h+var_40], ebx
 * 00000001C019CDD4: mov     r9, rsi
 * 00000001C019CDD7: mov     [rsp+78h+var_48], eax
 * 00000001C019CDDB: mov     rax, [rdi+40h]
 * 00000001C019CDDF: mov     [rsp+78h+var_50], rax
 * 00000001C019CDE4: mov     [rsp+78h+var_58], rdi
 * 00000001C019CDE9: call    WPP_SF_qqqDD
 * 00000001C019CDEE: nop
 * 00000001C019CDEF: jmp     loc_1C00E6731
 * 00000001C019CDF4: mov     rdx, rsi
 * 00000001C019CDF7: mov     rcx, rdi
 * 00000001C019CDFA: call    NtfsMarkVolumeDirty
 * 00000001C019CDFF: nop
 * 00000001C019CE00: jmp     loc_1C00E681F
 * 00000001C019CE05: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C019CE0B: test    rsi, rsi
 * 00000001C019CE0E: mov     ebx, r14d
 * 00000001C019CE11: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C019CE19: setnz   r9b
 * 00000001C019CE1D: xor     r8d, r8d
 * 00000001C019CE20: jmp     loc_1C00E6A4A
 * 00000001C019CE25: mov     rdx, rsi
 * 00000001C019CE28: mov     rcx, rdi
 * 00000001C019CE2B: jmp     loc_1C00E6A5A
 * 00000001C019CE30: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 8
 * 00000001C019CE37: jz      loc_1C00E6821
 * 00000001C019CE3D: mov     r8, [rsp+78h+var_38]
 * 00000001C019CE42: mov     r9d, eax
 * 00000001C019CE45: call    McTemplateK0d
 * 00000001C019CE4A: nop
 * 00000001C019CE4B: jmp     loc_1C00E6821
 * 00000001C019CE50: cmp     ebx, 1
 * 00000001C019CE53: jnz     loc_1C00E6A18
 * 00000001C019CE59: mov     rdx, rsi
 * 00000001C019CE5C: mov     rcx, rdi
 * 00000001C019CE5F: call    NtfsDefragFile
 * 00000001C019CE64: nop
 * 00000001C019CE65: jmp     loc_1C00E681F
 * 00000001C019CE6A: mov     rdx, rsi
 * 00000001C019CE6D: mov     rcx, rdi; int
 * 00000001C019CE70: call    NtfsGetVolumeBitmap
 * 00000001C019CE75: nop
 * 00000001C019CE76: jmp     loc_1C00E681F
 * 00000001C019CE7B: mov     rdx, rsi
 * 00000001C019CE7E: mov     rcx, rdi
 * 00000001C019CE81: call    NtfsGetMftRecord
 * 00000001C019CE86: nop
 * 00000001C019CE87: jmp     loc_1C00E681F
 * 00000001C019CE8C: mov     rdx, rsi
 * 00000001C019CE8F: mov     rcx, rdi
 * 00000001C019CE92: call    NtfsGetVolumeData
 * 00000001C019CE97: nop
 * 00000001C019CE98: jmp     loc_1C00E681F
 * 00000001C019CE9D: cmp     ebx, 4
 * 00000001C019CEA0: jnz     loc_1C00E6A18
 * 00000001C019CEA6: mov     rdx, rsi
 * 00000001C019CEA9: mov     rcx, rdi
 * 00000001C019CEAC: call    NtfsSetReparsePoint
 * 00000001C019CEB1: nop
 * 00000001C019CEB2: jmp     loc_1C00E681F
 * 00000001C019CEB7: mov     rdx, rsi
 * 00000001C019CEBA: mov     rcx, rdi
 * 00000001C019CEBD: call    NtfsSetObjectId
 * 00000001C019CEC2: nop
 * 00000001C019CEC3: jmp     loc_1C00E681F
 * 00000001C019CEC8: mov     rdx, rsi
 * 00000001C019CECB: mov     rcx, rdi; int
 * 00000001C019CECE: call    NtfsFindFilesOwnedBySid
 * 00000001C019CED3: nop
 * 00000001C019CED4: jmp     loc_1C00E681F
 * 00000001C019CED9: cmp     ebx, 13h
 * 00000001C019CEDC: jnz     loc_1C00E6A18
 * 00000001C019CEE2: mov     rdx, rsi
 * 00000001C019CEE5: mov     rcx, rdi; int
 * 00000001C019CEE8: call    NtfsSetEncryption
 * 00000001C019CEED: nop
 * 00000001C019CEEE: jmp     loc_1C00E681F
 * 00000001C019CEF3: mov     rdx, rsi
 * 00000001C019CEF6: mov     rcx, rdi
 * 00000001C019CEF9: call    NtfsSetObjectIdExtendedInfo
 * 00000001C019CEFE: nop
 * 00000001C019CEFF: jmp     loc_1C00E681F
 * 00000001C019CF04: mov     rdx, rsi
 * 00000001C019CF07: mov     rcx, rdi
 * 00000001C019CF0A: call    NtfsEnumerateUsnData
 * 00000001C019CF0F: nop
 * 00000001C019CF10: jmp     loc_1C00E681F
 * 00000001C019CF15: mov     rdx, rsi
 * 00000001C019CF18: mov     rcx, rdi; int
 * 00000001C019CF1B: call    NtfsDeleteReparsePoint
 * 00000001C019CF20: nop
 * 00000001C019CF21: jmp     loc_1C00E681F
 * 00000001C019CF26: mov     rdx, rsi
 * 00000001C019CF29: mov     rcx, rdi
 * 00000001C019CF2C: call    NtfsEncryptionFsctl
 * 00000001C019CF31: nop
 * 00000001C019CF32: jmp     loc_1C00E681F
 * 00000001C019CF37: xor     r8d, r8d
 * 00000001C019CF3A: jmp     short loc_1C019CF3F
 * 00000001C019CF3C: mov     r8b, 1
 * 00000001C019CF3F: mov     rdx, rsi
 * 00000001C019CF42: mov     rcx, rdi; int
 * 00000001C019CF45: call    NtfsChangeVolumeSize
 * 00000001C019CF4A: nop
 * 00000001C019CF4B: jmp     loc_1C00E681F
 * 00000001C019CF50: mov     rdx, rsi
 * 00000001C019CF53: mov     rcx, rdi
 * 00000001C019CF56: call    NtfsCreateUsnJournal
 * 00000001C019CF5B: nop
 * 00000001C019CF5C: jmp     loc_1C00E681F
 * 00000001C019CF61: mov     rdx, rsi
 * 00000001C019CF64: mov     rcx, rdi; int
 * 00000001C019CF67: call    NtfsReadRawEncrypted
 * 00000001C019CF6C: nop
 * 00000001C019CF6D: jmp     loc_1C00E681F
 * 00000001C019CF72: mov     rdx, rsi
 * 00000001C019CF75: mov     rcx, rdi; int
 * 00000001C019CF78: call    NtfsWriteRawEncrypted
 * 00000001C019CF7D: nop
 * 00000001C019CF7E: jmp     loc_1C00E681F
 * 00000001C019CF83: sub     ebx, 74h ; 't'
 * 00000001C019CF86: jz      short loc_1C019CFE4
 * 00000001C019CF88: sub     ebx, 4
 * 00000001C019CF8B: jz      short loc_1C019CFD3
 * 00000001C019CF8D: sub     ebx, 4
 * 00000001C019CF90: jz      short loc_1C019CFC2
 * 00000001C019CF92: sub     ebx, 4
 * 00000001C019CF95: jz      short loc_1C019CFB1
 * 00000001C019CF97: cmp     ebx, 8
 * 00000001C019CF9A: jnz     loc_1C00E6A18
 * 00000001C019CFA0: mov     rdx, rsi
 * 00000001C019CFA3: mov     rcx, rdi
 * 00000001C019CFA6: call    NtfsInitiateRepair
 * 00000001C019CFAB: nop
 * 00000001C019CFAC: jmp     loc_1C00E681F
 * 00000001C019CFB1: mov     rdx, rsi
 * 00000001C019CFB4: mov     rcx, rdi
 * 00000001C019CFB7: call    NtfsWaitForRepair
 * 00000001C019CFBC: nop
 * 00000001C019CFBD: jmp     loc_1C00E681F
 * 00000001C019CFC2: mov     rdx, rsi
 * 00000001C019CFC5: mov     rcx, rdi
 * 00000001C019CFC8: call    NtfsGetRepairState
 * 00000001C019CFCD: nop
 * 00000001C019CFCE: jmp     loc_1C00E681F
 * 00000001C019CFD3: mov     rdx, rsi
 * 00000001C019CFD6: mov     rcx, rdi
 * 00000001C019CFD9: call    NtfsSetRepairState
 * 00000001C019CFDE: nop
 * 00000001C019CFDF: jmp     loc_1C00E681F
 * 00000001C019CFE4: mov     rdx, rsi
 * 00000001C019CFE7: mov     rcx, rdi; int
 * 00000001C019CFEA: call    NtfsSetZeroOnDeallocate
 * 00000001C019CFEF: nop
 * 00000001C019CFF0: jmp     loc_1C00E681F
 * 00000001C019CFF5: mov     eax, [rdi+8]
 * 00000001C019CFF8: mov     rdx, rsi
 * 00000001C019CFFB: mov     rcx, rdi
 * 00000001C019CFFE: test    al, 1
 * 00000001C019D000: jz      loc_1C00E6A5A
 * 00000001C019D006: call    NtfsLookupStreamFromCluster
 * 00000001C019D00B: nop
 * 00000001C019D00C: jmp     loc_1C00E681F
 * 00000001C019D011: mov     rdx, rsi
 * 00000001C019D014: mov     rcx, rdi
 * 00000001C019D017: call    NtfsGlobalSdUpdate
 * 00000001C019D01C: nop
 * 00000001C019D01D: jmp     loc_1C00E681F
 * 00000001C019D022: mov     rdx, rsi
 * 00000001C019D025: mov     rcx, rdi
 * 00000001C019D028: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C019D02D: nop
 * 00000001C019D02E: jmp     loc_1C00E681F
 * 00000001C019D033: mov     rdx, rsi
 * 00000001C019D036: mov     rcx, rdi
 * 00000001C019D039: call    NtfsSetShortNameBehavior
 * 00000001C019D03E: nop
 * 00000001C019D03F: jmp     loc_1C00E681F
 * 00000001C019D044: mov     rdx, rsi
 * 00000001C019D047: mov     rcx, rdi
 * 00000001C019D04A: call    NtfsQueryPersistentVolumeState
 * 00000001C019D04F: nop
 * 00000001C019D050: jmp     loc_1C00E681F
 * 00000001C019D055: mov     rdx, rsi
 * 00000001C019D058: mov     rcx, rdi
 * 00000001C019D05B: call    NtfsSetPersistentVolumeState
 * 00000001C019D060: nop
 * 00000001C019D061: jmp     loc_1C00E681F
 * 00000001C019D066: mov     rdx, rsi
 * 00000001C019D069: mov     rcx, rdi
 * 00000001C019D06C: call    NtfsGetRetrievalPointerBase
 * 00000001C019D071: nop
 * 00000001C019D072: jmp     loc_1C00E681F
 * 00000001C019D077: mov     rdx, rsi
 * 00000001C019D07A: mov     rcx, rdi
 * 00000001C019D07D: call    NtfsGetBootAreaInfo
 * 00000001C019D082: nop
 * 00000001C019D083: jmp     loc_1C00E681F
 * 00000001C019D088: mov     rdx, rsi
 * 00000001C019D08B: mov     rcx, rdi
 * 00000001C019D08E: call    NtfsQueryFileLayout
 * 00000001C019D093: nop
 * 00000001C019D094: jmp     loc_1C00E681F
 * 00000001C019D099: mov     rdx, rsi
 * 00000001C019D09C: mov     rcx, rdi
 * 00000001C019D09F: call    NtfsCheckForSection
 * 00000001C019D0A4: nop
 * 00000001C019D0A5: jmp     loc_1C00E681F
 * 00000001C019D0AA: mov     rdx, rsi
 * 00000001C019D0AD: mov     rcx, rdi; int
 * 00000001C019D0B0: call    NtfsUsnTrackModifiedRanges
 * 00000001C019D0B5: nop
 * 00000001C019D0B6: jmp     loc_1C00E681F
 * 00000001C019D0BB: mov     rdx, rsi
 * 00000001C019D0BE: mov     rcx, rdi
 * 00000001C019D0C1: call    NtfsQueryRegionInfo
 * 00000001C019D0C6: nop
 * 00000001C019D0C7: jmp     loc_1C00E681F
 * 00000001C019D0CC: mov     rdx, rsi
 * 00000001C019D0CF: mov     rcx, rdi
 * 00000001C019D0D2: call    NtfsQueryStorageClasses
 * 00000001C019D0D7: nop
 * 00000001C019D0D8: jmp     loc_1C00E681F
 * 00000001C019D0DD: mov     rdx, rsi
 * 00000001C019D0E0: mov     rcx, rdi
 * 00000001C019D0E3: call    NtfsWriteUsnReason
 * 00000001C019D0E8: nop
 * 00000001C019D0E9: jmp     loc_1C00E681F
 * 00000001C019D0EE: mov     eax, [rdi+8]
 * 00000001C019D0F1: mov     rdx, rsi
 * 00000001C019D0F4: mov     rcx, rdi
 * 00000001C019D0F7: test    al, 1
 * 00000001C019D0F9: jz      loc_1C00E6A5A
 * 00000001C019D0FF: call    NtfsScrubData
 * 00000001C019D104: nop
 * 00000001C019D105: jmp     loc_1C00E681F
 * 00000001C019D10A: mov     rdx, rsi
 * 00000001C019D10D: mov     rcx, rdi
 * 00000001C019D110: call    NtfsSparseOverAllocate
 * 00000001C019D115: nop
 * 00000001C019D116: jmp     loc_1C00E681F
 * 00000001C019D11B: mov     rdx, rsi
 * 00000001C019D11E: mov     rcx, rdi
 * 00000001C019D121: call    NtfsQueryVolumeNumaInfo
 * 00000001C019D126: nop
 * 00000001C019D127: jmp     loc_1C00E681F
 * 00000001C019D12C: mov     r9b, 1
 * 00000001C019D12F: mov     r8b, r9b
 * 00000001C019D132: jmp     loc_1C00E68AA
 * 00000001C019D137: mov     rdx, rsi
 * 00000001C019D13A: mov     rcx, rdi
 * 00000001C019D13D: call    NtfsQueryDirectAccessExtents
 * 00000001C019D142: nop
 * 00000001C019D143: jmp     loc_1C00E681F
 * 00000001C019D148: mov     rdx, rsi
 * 00000001C019D14B: mov     rcx, rdi
 * 00000001C019D14E: call    NtfsGetStatisticsEx
 * 00000001C019D153: nop
 * 00000001C019D154: jmp     loc_1C00E681F
 * 00000001C019D159: mov     rdx, rsi
 * 00000001C019D15C: mov     rcx, rdi
 * 00000001C019D15F: call    NtfsCleanVolumeMetadata
 * 00000001C019D164: nop
 * 00000001C019D165: jmp     loc_1C00E681F
 * 00000001C019D16A: mov     eax, [rdi+8]
 * 00000001C019D16D: mov     rdx, rsi
 * 00000001C019D170: mov     rcx, rdi; int
 * 00000001C019D173: test    al, 1
 * 00000001C019D175: jz      loc_1C00E6A5A
 * 00000001C019D17B: call    NtfsQueryFileMetadataOptimization
 * 00000001C019D180: nop
 * 00000001C019D181: jmp     loc_1C00E681F
 * 00000001C019D186: mov     eax, [rdi+8]
 * 00000001C019D189: mov     rdx, rsi
 * 00000001C019D18C: mov     rcx, rdi; int
 * 00000001C019D18F: test    al, 1
 * 00000001C019D191: jz      loc_1C00E6A5A
 * 00000001C019D197: call    NtfsInitiateFileMetadataOptimization
 * 00000001C019D19C: nop
 * 00000001C019D19D: jmp     loc_1C00E681F
 * 00000001C019D1A2: mov     rdx, rsi
 * 00000001C019D1A5: mov     rcx, rdi
 * 00000001C019D1A8: call    NtfsQueryBadRanges
 * 00000001C019D1AD: nop
 * 00000001C019D1AE: jmp     loc_1C00E681F
 * 00000001C019D1B3: sub     ebx, 4
 * 00000001C019D1B6: jz      short loc_1C019D1D2
 * 00000001C019D1B8: cmp     ebx, 4
 * 00000001C019D1BB: jnz     loc_1C00E6A18
 * 00000001C019D1C1: mov     rdx, rsi
 * 00000001C019D1C4: mov     rcx, rdi; int
 * 00000001C019D1C7: call    NtfsRepairStorageReserve
 * 00000001C019D1CC: nop
 * 00000001C019D1CD: jmp     loc_1C00E681F
 * 00000001C019D1D2: mov     rdx, rsi
 * 00000001C019D1D5: mov     rcx, rdi; int
 * 00000001C019D1D8: call    NtfsDeleteStorageReserve
 * 00000001C019D1DD: nop
 * 00000001C019D1DE: jmp     loc_1C00E681F
 * 00000001C019D1E3: mov     rdx, rsi
 * 00000001C019D1E6: mov     rcx, rdi
 * 00000001C019D1E9: call    NtfsDefineStorageReserve
 * 00000001C019D1EE: nop
 * 00000001C019D1EF: jmp     loc_1C00E681F
 * 00000001C019D1F4: mov     rdx, rsi
 * 00000001C019D1F7: mov     rcx, rdi
 * 00000001C019D1FA: call    NtfsSetReparsePointEx
 * 00000001C019D1FF: nop
 * 00000001C019D200: jmp     loc_1C00E681F
 * 00000001C019D205: mov     rdx, rsi
 * 00000001C019D208: mov     rcx, rdi
 * 00000001C019D20B: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C019D210: nop
 * 00000001C019D211: jmp     loc_1C00E681F
 * 00000001C019D216: mov     r8b, 1
 * 00000001C019D219: jmp     loc_1C00E69C6
 * 00000001C019D21E: mov     rdx, rsi; int
 * 00000001C019D221: mov     rcx, rdi; int
 * 00000001C019D224: call    NtfsReadFromPlex
 * 00000001C019D229: nop
 * 00000001C019D22A: jmp     loc_1C00E681F
 * 00000001C019D22F: mov     rdx, rsi
 * 00000001C019D232: mov     rcx, rdi
 * 00000001C019D235: call    NtfsToggleTraceVolume
 * 00000001C019D23A: nop
 * 00000001C019D23B: jmp     loc_1C00E681F
 * 00000001C019D240: xor     r8d, r8d
 * 00000001C019D243: jmp     short loc_1C019D248
 * 00000001C019D245: mov     r8b, 1
 * 00000001C019D248: mov     rdx, rsi
 * 00000001C019D24B: mov     rcx, rdi
 * 00000001C019D24E: call    NtfsSetBreakOnCorrupt
 * 00000001C019D253: nop
 * 00000001C019D254: jmp     loc_1C00E681F
 * 00000001C019D259: cmp     ebx, 3E64h
 * 00000001C019D25F: jnz     loc_1C00E6A18
 * 00000001C019D265: mov     rdx, rsi
 * 00000001C019D268: mov     rcx, rdi; Context
 * 00000001C019D26B: call    NtfsZeroRange
 * 00000001C019D270: nop
 * 00000001C019D271: jmp     loc_1C00E681F
 * 00000001C019D276: jz      short loc_1C019D2AA
 * 00000001C019D278: sub     ebx, 98150h
 * 00000001C019D27E: jz      short loc_1C019D2AA
 * 00000001C019D280: sub     ebx, 4
 * 00000001C019D283: jz      short loc_1C019D2AA
 * 00000001C019D285: sub     ebx, 4
 * 00000001C019D288: jz      short loc_1C019D2AA
 * 00000001C019D28A: sub     ebx, 4
 * 00000001C019D28D: jz      loc_1C00E6B5E
 * 00000001C019D293: sub     ebx, 8
 * 00000001C019D296: jz      loc_1C00E6B5E
 * 00000001C019D29C: sub     ebx, 4
 * 00000001C019D29F: jz      short loc_1C019D2AA
 * 00000001C019D2A1: cmp     ebx, 10h
 * 00000001C019D2A4: jnz     loc_1C00E6A18
 * 00000001C019D2AA: test    cs:dword_1C0090350, 800000h
 * 00000001C019D2B4: jnz     loc_1C00E6B5E
 * 00000001C019D2BA: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C019D2C0: mov     ebx, 0C00000BBh
 * 00000001C019D2C5: test    al, al
 * 00000001C019D2C7: jz      short loc_1C019D2D8
 * 00000001C019D2C9: mov     r8d, 121DEBh
 * 00000001C019D2CF: mov     edx, ebx
 * 00000001C019D2D1: xor     ecx, ecx
 * 00000001C019D2D3: call    NtfsStatusTraceAndDebugInternal
 * 00000001C019D2D8: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C019D2DE: test    al, al
 * 00000001C019D2E0: jz      short loc_1C019D2F2
 * 00000001C019D2E2: mov     r8d, 121DECh
 * 00000001C019D2E8: mov     edx, ebx
 * 00000001C019D2EA: mov     rcx, rdi
 * 00000001C019D2ED: call    NtfsStatusTraceAndDebugInternal
 * 00000001C019D2F2: mov     r8d, ebx
 * 00000001C019D2F5: jmp     loc_1C00E6A3E
 * 00000001C019D2FA: sub     ebx, 274h
 * 00000001C019D300: jz      short loc_1C019D355
 * 00000001C019D302: sub     ebx, 8Ch
 * 00000001C019D308: jz      short loc_1C019D344
 * 00000001C019D30A: cmp     ebx, 0E0h
 * 00000001C019D310: jnz     loc_1C00E6A18
 * 00000001C019D316: mov     rdx, rsi; Irp
 * 00000001C019D319: mov     rcx, rdi; int
 * 00000001C019D31C: call    NtfsRearrangeFile
 * 00000001C019D321: nop
 * 00000001C019D322: jmp     loc_1C00E681F
 * 00000001C019D327: mov     r8d, 121EA5h
 * 00000001C019D32D: mov     edx, ebp
 * 00000001C019D32F: xor     ecx, ecx
 * 00000001C019D331: call    NtfsStatusTraceAndDebugInternal
 * 00000001C019D336: nop
 * 00000001C019D337: jmp     loc_1C00E6A2B
 * 00000001C019D33C: mov     r8d, 121EA6h
 * 00000001C019D342: jmp     short loc_1C019D39D
 * 00000001C019D344: mov     rdx, rsi
 * 00000001C019D347: mov     rcx, rdi; int
 * 00000001C019D34A: call    NtfsShuffleFile
 * 00000001C019D34F: nop
 * 00000001C019D350: jmp     loc_1C00E681F
 * 00000001C019D355: mov     eax, [rdi+8]
 * 00000001C019D358: mov     rdx, rsi
 * 00000001C019D35B: mov     rcx, rdi
 * 00000001C019D35E: test    al, 1
 * 00000001C019D360: jz      loc_1C00E6A5A
 * 00000001C019D366: call    NtfsRepairCopies
 * 00000001C019D36B: nop
 * 00000001C019D36C: jmp     loc_1C00E681F
 * 00000001C019D371: mov     rdx, rsi
 * 00000001C019D374: mov     rcx, rdi
 * 00000001C019D377: call    NtfsOffloadWrite
 * 00000001C019D37C: nop
 * 00000001C019D37D: jmp     loc_1C00E681F
 * 00000001C019D382: mov     r8d, 121EB7h
 * 00000001C019D388: mov     edx, ebp
 * 00000001C019D38A: xor     ecx, ecx
 * 00000001C019D38C: call    NtfsStatusTraceAndDebugInternal
 * 00000001C019D391: nop
 * 00000001C019D392: jmp     loc_1C00E6D28
 * 00000001C019D397: mov     r8d, 121EB8h
 * 00000001C019D39D: mov     edx, ebp
 * 00000001C019D39F: mov     rcx, rdi
 * 00000001C019D3A2: call    NtfsStatusTraceAndDebugInternal
 * 00000001C019D3A7: nop
 * 00000001C019D3A8: jmp     loc_1C00E6A3B
 * 00000001C019D3AD: mov     rdx, rsi
 * 00000001C019D3B0: mov     rcx, rdi
 * 00000001C019D3B3: call    NtfsEncryptionKeyCtl
 * 00000001C019D3B8: nop
 * 00000001C019D3B9: jmp     loc_1C00E681F
 * 00000001C019D3BE: mov     rdx, rsi
 * 00000001C019D3C1: mov     rcx, rdi
 * 00000001C019D3C4: call    NtfsGlobalCorruptionHandling
 * 00000001C019D3C9: nop
 * 00000001C019D3CA: jmp     loc_1C00E681F
 */
