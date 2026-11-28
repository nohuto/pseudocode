/*
 * XREFs of NtfsUserFsRequest @ 0x1C01190D0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C0118C30 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0151F84 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C002238C (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C00494E4 (McTemplateK0d_EtwWriteTransfer.c)
 *     WPP_SF_qqqDD @ 0x1C004AA40 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C0050220 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00504DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005202C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0053220 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CC2F4 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CD334 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF55C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D29E0 (NtfsQueryStorageClasses.c)
 *     NtfsSetSparse @ 0x1C00F6EF4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F97C0 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0101F28 (NtfsCreateOrGetObjectId.c)
 *     NtfsReadUsnJournal @ 0x1C0117700 (NtfsReadUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C0119920 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C011A328 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C011B770 (NtfsSetPurgeFailureMode.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 *     NtfsIsVolumeMounted @ 0x1C01532B0 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C0158474 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015B674 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C015C9B4 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C015D2EC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015DAD8 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015DC5C (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C015E744 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C015EC58 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015EEFC (NtfsGetVolumeData.c)
 *     NtfsSendFileTypeNotification @ 0x1C01609C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0161550 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0161870 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0162870 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C0164738 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0164A70 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C016D4B0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C016E5D4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C016F95C (TxfFsctl.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0178120 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C019F838 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsReadFromPlex @ 0x1C020CEB4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0215750 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0215A14 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02167C0 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0217078 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C0217894 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0217F3C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0218608 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0218898 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0218FC4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021925C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0219970 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0219B70 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021A280 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021A898 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021D54C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021DA48 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021E898 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021ECD4 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021F1E8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021F5A8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C022190C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223178 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C02234F4 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0225C10 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0225D28 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022967C (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0229C8C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A00C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022C01C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022C4D0 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022EF2C (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022F478 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C02354F0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C02357EC (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023D280 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023D670 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0240CF4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C0252AEC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C01190D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C01190D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01190D0: mov     [rsp+arg_10], rbx
 * 00000001C01190D5: mov     [rsp+arg_18], rbp
 * 00000001C01190DA: push    rsi
 * 00000001C01190DB: push    rdi
 * 00000001C01190DC: push    r14
 * 00000001C01190DE: sub     rsp, 60h
 * 00000001C01190E2: mov     rax, cs:__security_cookie
 * 00000001C01190E9: xor     rax, rsp
 * 00000001C01190EC: mov     [rsp+78h+var_20], rax
 * 00000001C01190F1: mov     rsi, rdx
 * 00000001C01190F4: xorps   xmm0, xmm0
 * 00000001C01190F7: mov     rdx, [rdx+0B8h]
 * 00000001C01190FE: xor     eax, eax
 * 00000001C0119100: movups  [rsp+78h+var_38], xmm0
 * 00000001C0119105: mov     [rsp+78h+var_28], rax
 * 00000001C011910A: mov     rdi, rcx
 * 00000001C011910D: mov     ebx, [rdx+18h]
 * 00000001C0119110: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0119117: lea     rax, WPP_GLOBAL_Control
 * 00000001C011911E: xor     r14d, r14d
 * 00000001C0119121: mov     ebp, 4
 * 00000001C0119126: cmp     rcx, rax
 * 00000001C0119129: jz      short loc_1C0119138
 * 00000001C011912B: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C0119132: jnz     loc_1C01D0978
 * 00000001C0119138: cmp     [rdi+60h], r14
 * 00000001C011913C: jz      loc_1C01196DE
 * 00000001C0119142: mov     eax, 90204h
 * 00000001C0119147: cmp     ebx, eax
 * 00000001C0119149: ja      short loc_1C01191AF
 * 00000001C011914B: jz      loc_1C0119818
 * 00000001C0119151: mov     eax, 900A8h
 * 00000001C0119156: cmp     ebx, eax
 * 00000001C0119158: jbe     loc_1C0119246
 * 00000001C011915E: mov     eax, 900F8h
 * 00000001C0119163: cmp     ebx, eax
 * 00000001C0119165: ja      loc_1C011932A
 * 00000001C011916B: jz      loc_1C01198F7
 * 00000001C0119171: mov     eax, 900DBh
 * 00000001C0119176: cmp     ebx, eax
 * 00000001C0119178: jbe     loc_1C01192F0
 * 00000001C011917E: sub     ebx, 900DFh
 * 00000001C0119184: jz      loc_1C01D0B0D
 * 00000001C011918A: sub     ebx, ebp
 * 00000001C011918C: jz      loc_1C01D0AFC
 * 00000001C0119192: sub     ebx, ebp
 * 00000001C0119194: jz      loc_1C01D0AEB
 * 00000001C011919A: sub     ebx, ebp
 * 00000001C011919C: jnz     loc_1C0119362
 * 00000001C01191A2: mov     rdx, rsi
 * 00000001C01191A5: mov     rcx, rdi
 * 00000001C01191A8: call    NtfsReadFileUsnData
 * 00000001C01191AD: jmp     short loc_1C011921F
 * 00000001C01191AF: mov     eax, 9042Bh
 * 00000001C01191B4: cmp     ebx, eax
 * 00000001C01191B6: ja      loc_1C011938B
 * 00000001C01191BC: jz      loc_1C01D0D79
 * 00000001C01191C2: mov     eax, 9034Ch
 * 00000001C01191C7: cmp     ebx, eax
 * 00000001C01191C9: ja      loc_1C01194AB
 * 00000001C01191CF: jz      loc_1C01D0C80
 * 00000001C01191D5: mov     eax, 90277h
 * 00000001C01191DA: cmp     ebx, eax
 * 00000001C01191DC: ja      loc_1C0119402
 * 00000001C01191E2: jz      loc_1C0119682
 * 00000001C01191E8: sub     ebx, 90230h
 * 00000001C01191EE: jz      loc_1C01D0C0F
 * 00000001C01191F4: sub     ebx, ebp
 * 00000001C01191F6: jz      loc_1C01D0BFE
 * 00000001C01191FC: sub     ebx, ebp
 * 00000001C01191FE: jz      loc_1C01D0BED
 * 00000001C0119204: sub     ebx, ebp
 * 00000001C0119206: jz      loc_1C01D0BDC
 * 00000001C011920C: sub     ebx, ebp
 * 00000001C011920E: jnz     loc_1C01192CE
 * 00000001C0119214: mov     rdx, rsi
 * 00000001C0119217: mov     rcx, rdi
 * 00000001C011921A: call    NtfsOplockRequest
 * 00000001C011921F: mov     ebx, eax
 * 00000001C0119221: mov     eax, ebx
 * 00000001C0119223: mov     rcx, [rsp+78h+var_20]
 * 00000001C0119228: xor     rcx, rsp; StackCookie
 * 00000001C011922B: call    __security_check_cookie
 * 00000001C0119230: lea     r11, [rsp+78h+var_18]
 * 00000001C0119235: mov     rbx, [r11+30h]
 * 00000001C0119239: mov     rbp, [r11+38h]
 * 00000001C011923D: mov     rsp, r11
 * 00000001C0119240: pop     r14
 * 00000001C0119242: pop     rdi
 * 00000001C0119243: pop     rsi
 * 00000001C0119244: retn
 * 00000001C0119246: jnz     short loc_1C0119255
 * 00000001C0119248: mov     rdx, rsi
 * 00000001C011924B: mov     rcx, rdi
 * 00000001C011924E: call    NtfsGetReparsePoint
 * 00000001C0119253: jmp     short loc_1C011921F
 * 00000001C0119255: mov     eax, 90050h
 * 00000001C011925A: cmp     ebx, eax
 * 00000001C011925C: jbe     loc_1C0119534
 * 00000001C0119262: mov     eax, 90078h
 * 00000001C0119267: cmp     ebx, eax
 * 00000001C0119269: ja      loc_1C01195EC
 * 00000001C011926F: jz      loc_1C01197DF
 * 00000001C0119275: sub     ebx, 9005Ch
 * 00000001C011927B: jz      short loc_1C0119214
 * 00000001C011927D: sub     ebx, ebp
 * 00000001C011927F: jz      loc_1C011976D
 * 00000001C0119285: sub     ebx, ebp
 * 00000001C0119287: jz      loc_1C011986D
 * 00000001C011928D: sub     ebx, ebp
 * 00000001C011928F: jz      loc_1C01D0A28
 * 00000001C0119295: sub     ebx, 7
 * 00000001C0119298: jz      loc_1C0119626
 * 00000001C011929E: sub     ebx, ebp
 * 00000001C01192A0: jz      short loc_1C01192BB
 * 00000001C01192A2: cmp     ebx, 1
 * 00000001C01192A5: jnz     loc_1C0119442
 * 00000001C01192AB: mov     rdx, rsi
 * 00000001C01192AE: mov     rcx, rdi
 * 00000001C01192B1: call    NtfsDefragFile
 * 00000001C01192B6: jmp     loc_1C011921F
 * 00000001C01192BB: xor     r8d, r8d
 * 00000001C01192BE: mov     rdx, rsi
 * 00000001C01192C1: mov     rcx, rdi
 * 00000001C01192C4: call    NtfsGetRetrievalPointers
 * 00000001C01192C9: jmp     loc_1C011921F
 * 00000001C01192CE: sub     ebx, 20h ; ' '
 * 00000001C01192D1: jz      loc_1C0119504
 * 00000001C01192D7: cmp     ebx, 10h
 * 00000001C01192DA: jnz     loc_1C0119442
 * 00000001C01192E0: mov     rdx, rsi
 * 00000001C01192E3: mov     rcx, rdi
 * 00000001C01192E6: call    NtfsSetPurgeFailureMode
 * 00000001C01192EB: jmp     loc_1C011921F
 * 00000001C01192F0: jz      loc_1C01D0AC1
 * 00000001C01192F6: sub     ebx, 900ACh
 * 00000001C01192FC: jz      loc_1C01D0AB0
 * 00000001C0119302: sub     ebx, 7
 * 00000001C0119305: jz      loc_1C01D0A9F
 * 00000001C011930B: sub     ebx, 8
 * 00000001C011930E: jnz     loc_1C01193E1
 * 00000001C0119314: xor     r9d, r9d
 * 00000001C0119317: mov     r8b, 1
 * 00000001C011931A: mov     rdx, rsi
 * 00000001C011931D: mov     rcx, rdi
 * 00000001C0119320: call    NtfsReadUsnJournal
 * 00000001C0119325: jmp     loc_1C011921F
 * 00000001C011932A: mov     eax, 901B0h
 * 00000001C011932F: cmp     ebx, eax
 * 00000001C0119331: ja      loc_1C01196AA
 * 00000001C0119337: jz      loc_1C01D0AD7
 * 00000001C011933D: sub     ebx, 900FCh
 * 00000001C0119343: jz      loc_1C0119636
 * 00000001C0119349: sub     ebx, 24h ; '$'
 * 00000001C011934C: jnz     loc_1C01D0B1E
 * 00000001C0119352: mov     rdx, rsi
 * 00000001C0119355: mov     rcx, rdi
 * 00000001C0119358: call    NtfsPrefetchFile
 * 00000001C011935D: jmp     loc_1C011921F
 * 00000001C0119362: sub     ebx, ebp
 * 00000001C0119364: jz      loc_1C0119524
 * 00000001C011936A: sub     ebx, 1
 * 00000001C011936D: jz      loc_1C01D0AD2
 * 00000001C0119373: cmp     ebx, ebp
 * 00000001C0119375: jnz     loc_1C0119442
 * 00000001C011937B: mov     rdx, rsi
 * 00000001C011937E: mov     rcx, rdi
 * 00000001C0119381: call    NtfsQueryUsnJournal
 * 00000001C0119386: jmp     loc_1C011921F
 * 00000001C011938B: mov     eax, 98144h
 * 00000001C0119390: cmp     ebx, eax
 * 00000001C0119392: jbe     loc_1C011958E
 * 00000001C0119398: mov     eax, 9817Ch
 * 00000001C011939D: cmp     ebx, eax
 * 00000001C011939F: jbe     loc_1C01D0DD9
 * 00000001C01193A5: sub     ebx, 98208h
 * 00000001C01193AB: jz      loc_1C011985D
 * 00000001C01193B1: sub     ebx, 60h ; '`'
 * 00000001C01193B4: jz      loc_1C01D0EB3
 * 00000001C01193BA: sub     ebx, 3DD8h
 * 00000001C01193C0: jnz     loc_1C01D0E59
 * 00000001C01193C6: mov     eax, [rdi+0Ch]
 * 00000001C01193C9: mov     rdx, rsi
 * 00000001C01193CC: mov     rcx, rdi
 * 00000001C01193CF: test    al, 1
 * 00000001C01193D1: jz      loc_1C011949B
 * 00000001C01193D7: call    NtfsSetCompression
 * 00000001C01193DC: jmp     loc_1C011921F
 * 00000001C01193E1: sub     ebx, 1
 * 00000001C01193E4: jz      loc_1C01D0A8E
 * 00000001C01193EA: sub     ebx, ebp
 * 00000001C01193EC: jnz     loc_1C0119692
 * 00000001C01193F2: mov     rdx, rsi
 * 00000001C01193F5: mov     rcx, rdi
 * 00000001C01193F8: call    NtfsCreateOrGetObjectId
 * 00000001C01193FD: jmp     loc_1C011921F
 * 00000001C0119402: sub     ebx, 90284h
 * 00000001C0119408: jz      loc_1C0119514
 * 00000001C011940E: sub     ebx, 2Ch ; ','
 * 00000001C0119411: jz      loc_1C01D0C64
 * 00000001C0119417: sub     ebx, 20h ; ' '
 * 00000001C011941A: jz      loc_1C01D0C53
 * 00000001C0119420: sub     ebx, 1Ch
 * 00000001C0119423: jz      loc_1C0119907
 * 00000001C0119429: sub     ebx, ebp
 * 00000001C011942B: jz      loc_1C01D0C42
 * 00000001C0119431: sub     ebx, ebp
 * 00000001C0119433: jz      loc_1C01D0C31
 * 00000001C0119439: cmp     ebx, 54h ; 'T'
 * 00000001C011943C: jz      loc_1C01D0C20
 * 00000001C0119442: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0119448: mov     ebp, 0C0000010h
 * 00000001C011944D: test    al, al
 * 00000001C011944F: jz      short loc_1C0119460
 * 00000001C0119451: mov     r8d, 120860h
 * 00000001C0119457: mov     edx, ebp
 * 00000001C0119459: xor     ecx, ecx
 * 00000001C011945B: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0119460: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0119466: mov     ebx, ebp
 * 00000001C0119468: test    al, al
 * 00000001C011946A: jz      short loc_1C011947C
 * 00000001C011946C: mov     r8d, 120861h
 * 00000001C0119472: mov     edx, ebp
 * 00000001C0119474: mov     rcx, rdi
 * 00000001C0119477: call    NtfsStatusTraceAndDebugInternal
 * 00000001C011947C: mov     r8d, ebp
 * 00000001C011947F: test    rsi, rsi
 * 00000001C0119482: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C0119487: setnz   r9b
 * 00000001C011948B: mov     rdx, rsi
 * 00000001C011948E: mov     rcx, rdi
 * 00000001C0119491: call    NtfsExtendedCompleteRequestInternal
 * 00000001C0119496: jmp     loc_1C0119221
 * 00000001C011949B: mov     r8b, 1
 * 00000001C011949E: xor     r9d, r9d
 * 00000001C01194A1: call    NtfsPostRequest
 * 00000001C01194A6: jmp     loc_1C011921F
 * 00000001C01194AB: mov     eax, 903ECh
 * 00000001C01194B0: cmp     ebx, eax
 * 00000001C01194B2: ja      loc_1C0119828
 * 00000001C01194B8: jz      loc_1C01D0D18
 * 00000001C01194BE: sub     ebx, 9035Ch
 * 00000001C01194C4: jz      loc_1C01D0CFC
 * 00000001C01194CA: sub     ebx, ebp
 * 00000001C01194CC: jz      loc_1C01D0CE0
 * 00000001C01194D2: sub     ebx, 1Ch
 * 00000001C01194D5: jz      loc_1C01D0CCF
 * 00000001C01194DB: sub     ebx, 10h
 * 00000001C01194DE: jz      loc_1C01D0CBE
 * 00000001C01194E4: sub     ebx, 0Fh
 * 00000001C01194E7: jz      loc_1C01D0CAD
 * 00000001C01194ED: sub     ebx, 10h
 * 00000001C01194F0: jz      loc_1C01D0CA2
 * 00000001C01194F6: cmp     ebx, 29h ; ')'
 * 00000001C01194F9: jnz     loc_1C0119442
 * 00000001C01194FF: jmp     loc_1C01D0C91
 * 00000001C0119504: mov     rdx, rsi
 * 00000001C0119507: mov     rcx, rdi
 * 00000001C011950A: call    NtfsCorruptionHandling
 * 00000001C011950F: jmp     loc_1C011921F
 * 00000001C0119514: mov     rdx, rsi
 * 00000001C0119517: mov     rcx, rdi
 * 00000001C011951A: call    NtfsQueryFileRegions
 * 00000001C011951F: jmp     loc_1C011921F
 * 00000001C0119524: mov     rdx, rsi
 * 00000001C0119527: mov     rcx, rdi
 * 00000001C011952A: call    NtfsWriteUsnCloseRecord
 * 00000001C011952F: jmp     loc_1C011921F
 * 00000001C0119534: jz      loc_1C0119214
 * 00000001C011953A: mov     eax, 9001Ch
 * 00000001C011953F: cmp     ebx, eax
 * 00000001C0119541: jbe     loc_1C011977D
 * 00000001C0119547: sub     ebx, 90020h
 * 00000001C011954D: jz      loc_1C011989E
 * 00000001C0119553: sub     ebx, 8
 * 00000001C0119556: jz      loc_1C0119672
 * 00000001C011955C: sub     ebx, ebp
 * 00000001C011955E: jz      loc_1C01D09DD
 * 00000001C0119564: sub     ebx, ebp
 * 00000001C0119566: jz      loc_1C01D09CC
 * 00000001C011956C: sub     ebx, 0Bh
 * 00000001C011956F: jz      loc_1C0119808
 * 00000001C0119575: sub     ebx, 1
 * 00000001C0119578: jnz     loc_1C01197EF
 * 00000001C011957E: mov     rdx, rsi
 * 00000001C0119581: mov     rcx, rdi; int
 * 00000001C0119584: call    NtfsGetCompression
 * 00000001C0119589: jmp     loc_1C011921F
 * 00000001C011958E: jz      loc_1C0119662
 * 00000001C0119594: mov     eax, 94160h
 * 00000001C0119599: cmp     ebx, eax
 * 00000001C011959B: ja      loc_1C0119656
 * 00000001C01195A1: jz      loc_1C0119662
 * 00000001C01195A7: sub     ebx, 9042Ch
 * 00000001C01195AD: jz      loc_1C01D09DD
 * 00000001C01195B3: sub     ebx, 1BCCh
 * 00000001C01195B9: jz      loc_1C01D0DA8
 * 00000001C01195BF: sub     ebx, ebp
 * 00000001C01195C1: jz      loc_1C01D0DA3
 * 00000001C01195C7: sub     ebx, 8
 * 00000001C01195CA: jz      loc_1C01D0D92
 * 00000001C01195D0: sub     ebx, 20CBh
 * 00000001C01195D6: jnz     loc_1C011987D
 * 00000001C01195DC: mov     rdx, rsi
 * 00000001C01195DF: mov     rcx, rdi; int
 * 00000001C01195E2: call    NtfsQueryAllocatedRanges
 * 00000001C01195E7: jmp     loc_1C011921F
 * 00000001C01195EC: sub     ebx, 90083h
 * 00000001C01195F2: jz      loc_1C01197CF
 * 00000001C01195F8: sub     ebx, 0Ch
 * 00000001C01195FB: jz      loc_1C01D0A63
 * 00000001C0119601: sub     ebx, 9
 * 00000001C0119604: jz      loc_1C01D0A52
 * 00000001C011960A: sub     ebx, ebp
 * 00000001C011960C: jz      short loc_1C0119646
 * 00000001C011960E: sub     ebx, ebp
 * 00000001C0119610: jnz     loc_1C01D0A39
 * 00000001C0119616: mov     rdx, rsi
 * 00000001C0119619: mov     rcx, rdi
 * 00000001C011961C: call    NtfsDeleteObjectId
 * 00000001C0119621: jmp     loc_1C011921F
 * 00000001C0119626: mov     rdx, rsi
 * 00000001C0119629: mov     rcx, rdi
 * 00000001C011962C: call    NtfsGetVolumeBitmap
 * 00000001C0119631: jmp     loc_1C011921F
 * 00000001C0119636: mov     rdx, rsi; Irp
 * 00000001C0119639: mov     rcx, rdi; Context
 * 00000001C011963C: call    NtfsMarkHandle
 * 00000001C0119641: jmp     loc_1C011921F
 * 00000001C0119646: mov     rdx, rsi
 * 00000001C0119649: mov     rcx, rdi
 * 00000001C011964C: call    NtfsGetObjectId
 * 00000001C0119651: jmp     loc_1C011921F
 * 00000001C0119656: sub     ebx, 9416Ch
 * 00000001C011965C: jnz     loc_1C011972F
 * 00000001C0119662: mov     rdx, rsi
 * 00000001C0119665: mov     rcx, rdi
 * 00000001C0119668: call    TxfFsctl
 * 00000001C011966D: jmp     loc_1C011921F
 * 00000001C0119672: mov     rdx, rsi
 * 00000001C0119675: mov     rcx, rdi
 * 00000001C0119678: call    NtfsIsVolumeMounted
 * 00000001C011967D: jmp     loc_1C011921F
 * 00000001C0119682: mov     rdx, rsi
 * 00000001C0119685: mov     rcx, rdi
 * 00000001C0119688: call    NtfsQueryFileLayout
 * 00000001C011968D: jmp     loc_1C011921F
 * 00000001C0119692: sub     ebx, ebp
 * 00000001C0119694: jnz     loc_1C01D0A74
 * 00000001C011969A: mov     rdx, rsi
 * 00000001C011969D: mov     rcx, rdi; int
 * 00000001C01196A0: call    NtfsSetSparse
 * 00000001C01196A5: jmp     loc_1C011921F
 * 00000001C01196AA: sub     ebx, 901B4h
 * 00000001C01196B0: jz      loc_1C01D0BCB
 * 00000001C01196B6: sub     ebx, 38h ; '8'
 * 00000001C01196B9: jz      loc_1C01D0BBA
 * 00000001C01196BF: sub     ebx, 8
 * 00000001C01196C2: jz      loc_1C01D0BA9
 * 00000001C01196C8: sub     ebx, ebp
 * 00000001C01196CA: jz      short loc_1C0119662
 * 00000001C01196CC: sub     ebx, ebp
 * 00000001C01196CE: jz      loc_1C01D0B8D
 * 00000001C01196D4: cmp     ebx, ebp
 * 00000001C01196D6: jnz     loc_1C0119442
 * 00000001C01196DC: jmp     short loc_1C0119662
 * 00000001C01196DE: cmp     ebx, 90260h
 * 00000001C01196E4: jz      loc_1C01D0ED5
 * 00000001C01196EA: cmp     ebx, 90404h
 * 00000001C01196F0: jz      loc_1C01D0EC4
 * 00000001C01196F6: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01196FC: mov     ebp, 0C0000010h
 * 00000001C0119701: test    al, al
 * 00000001C0119703: jz      short loc_1C0119714
 * 00000001C0119705: mov     r8d, 120872h
 * 00000001C011970B: mov     edx, ebp
 * 00000001C011970D: xor     ecx, ecx
 * 00000001C011970F: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0119714: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C011971A: mov     ebx, ebp
 * 00000001C011971C: test    al, al
 * 00000001C011971E: jz      loc_1C011947C
 * 00000001C0119724: mov     r8d, 120873h
 * 00000001C011972A: jmp     loc_1C0119472
 * 00000001C011972F: sub     ebx, ebp
 * 00000001C0119731: jz      loc_1C0119662
 * 00000001C0119737: sub     ebx, 1Ch
 * 00000001C011973A: jz      loc_1C0119662
 * 00000001C0119740: sub     ebx, 54h ; 'T'
 * 00000001C0119743: jz      loc_1C0119662
 * 00000001C0119749: sub     ebx, ebp
 * 00000001C011974B: jz      loc_1C0119662
 * 00000001C0119751: sub     ebx, 80h
 * 00000001C0119757: jnz     loc_1C01D0DBC
 * 00000001C011975D: mov     rdx, rsi
 * 00000001C0119760: mov     rcx, rdi
 * 00000001C0119763: call    NtfsOffloadRead
 * 00000001C0119768: jmp     loc_1C011921F
 * 00000001C011976D: mov     rdx, rsi
 * 00000001C0119770: mov     rcx, rdi
 * 00000001C0119773: call    NtfsGetStatistics
 * 00000001C0119778: jmp     loc_1C011921F
 * 00000001C011977D: jz      loc_1C011988E
 * 00000001C0119783: sub     ebx, 90000h
 * 00000001C0119789: jz      loc_1C0119214
 * 00000001C011978F: sub     ebx, ebp
 * 00000001C0119791: jz      loc_1C0119214
 * 00000001C0119797: sub     ebx, ebp
 * 00000001C0119799: jz      loc_1C0119214
 * 00000001C011979F: sub     ebx, ebp
 * 00000001C01197A1: jz      loc_1C0119214
 * 00000001C01197A7: sub     ebx, ebp
 * 00000001C01197A9: jz      loc_1C0119214
 * 00000001C01197AF: sub     ebx, ebp
 * 00000001C01197B1: jz      loc_1C0119214
 * 00000001C01197B7: cmp     ebx, ebp
 * 00000001C01197B9: jnz     loc_1C0119442
 * 00000001C01197BF: mov     rdx, rsi
 * 00000001C01197C2: mov     rcx, rdi
 * 00000001C01197C5: call    NtfsLockVolume
 * 00000001C01197CA: jmp     loc_1C011921F
 * 00000001C01197CF: mov     rdx, rsi
 * 00000001C01197D2: mov     rcx, rdi
 * 00000001C01197D5: call    NtfsSetExtendedDasdIo
 * 00000001C01197DA: jmp     loc_1C011921F
 * 00000001C01197DF: mov     rdx, rsi
 * 00000001C01197E2: mov     rcx, rdi
 * 00000001C01197E5: call    NtfsIsVolumeDirty
 * 00000001C01197EA: jmp     loc_1C011921F
 * 00000001C01197EF: cmp     ebx, 13h
 * 00000001C01197F2: jnz     loc_1C0119442
 * 00000001C01197F8: mov     rdx, rsi
 * 00000001C01197FB: mov     rcx, rdi
 * 00000001C01197FE: call    NtfsSetBootloaderAccessed
 * 00000001C0119803: jmp     loc_1C011921F
 * 00000001C0119808: mov     rdx, rsi
 * 00000001C011980B: mov     rcx, rdi
 * 00000001C011980E: call    NtfsQueryRetrievalPointers
 * 00000001C0119813: jmp     loc_1C011921F
 * 00000001C0119818: mov     rdx, rsi
 * 00000001C011981B: mov     rcx, rdi
 * 00000001C011981E: call    NtfsSendFileTypeNotification
 * 00000001C0119823: jmp     loc_1C011921F
 * 00000001C0119828: sub     ebx, 903F0h
 * 00000001C011982E: jz      loc_1C01D0D68
 * 00000001C0119834: sub     ebx, 1Ch
 * 00000001C0119837: jz      loc_1C01D0D57
 * 00000001C011983D: sub     ebx, ebp
 * 00000001C011983F: jz      loc_1C01198E7
 * 00000001C0119845: sub     ebx, ebp
 * 00000001C0119847: jnz     loc_1C01D0D29
 * 00000001C011984D: mov     rdx, rsi
 * 00000001C0119850: mov     rcx, rdi
 * 00000001C0119853: call    NtfsQueryStorageReserve
 * 00000001C0119858: jmp     loc_1C011921F
 * 00000001C011985D: mov     rdx, rsi
 * 00000001C0119860: mov     rcx, rdi
 * 00000001C0119863: call    NtfsFileLevelTrim
 * 00000001C0119868: jmp     loc_1C011921F
 * 00000001C011986D: mov     rdx, rsi
 * 00000001C0119870: mov     rcx, rdi
 * 00000001C0119873: call    NtfsGetVolumeData
 * 00000001C0119878: jmp     loc_1C011921F
 * 00000001C011987D: sub     ebx, 4Fh ; 'O'
 * 00000001C0119880: jz      loc_1C01D0D81
 * 00000001C0119886: cmp     ebx, 2Ah ; '*'
 * 00000001C0119889: jmp     loc_1C01196D6
 * 00000001C011988E: mov     rdx, rsi
 * 00000001C0119891: mov     rcx, rdi
 * 00000001C0119894: call    NtfsUnlockVolume
 * 00000001C0119899: jmp     loc_1C011921F
 * 00000001C011989E: mov     eax, [rdi+0Ch]
 * 00000001C01198A1: test    al, 1
 * 00000001C01198A3: jz      loc_1C01D09FD
 * 00000001C01198A9: lea     rdx, [rsp+78h+var_38+8]
 * 00000001C01198AE: mov     rcx, rsi
 * 00000001C01198B1: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C01198B8: nop     dword ptr [rax+rax+00h]
 * 00000001C01198BD: lea     rcx, [rsp+78h+var_38+8]
 * 00000001C01198C2: mov     rdx, rsi
 * 00000001C01198C5: test    eax, eax
 * 00000001C01198C7: cmovs   rcx, r14
 * 00000001C01198CB: mov     qword ptr [rsp+78h+var_38], rcx
 * 00000001C01198D0: mov     rcx, rdi
 * 00000001C01198D3: call    NtfsDismountVolume
 * 00000001C01198D8: mov     ebx, eax
 * 00000001C01198DA: test    eax, eax
 * 00000001C01198DC: jns     loc_1C0119221
 * 00000001C01198E2: jmp     loc_1C01D0A08
 * 00000001C01198E7: mov     rdx, rsi
 * 00000001C01198EA: mov     rcx, rdi
 * 00000001C01198ED: call    NtfsDefineStorageReserve
 * 00000001C01198F2: jmp     loc_1C011921F
 * 00000001C01198F7: mov     rdx, rsi
 * 00000001C01198FA: mov     rcx, rdi; int
 * 00000001C01198FD: call    NtfsDeleteUsnJournal
 * 00000001C0119902: jmp     loc_1C011921F
 * 00000001C0119907: mov     rdx, rsi
 * 00000001C011990A: mov     rcx, rdi
 * 00000001C011990D: call    NtfsQueryStorageClasses
 * 00000001C0119912: jmp     loc_1C011921F
 * 00000001C01D0978: cmp     [rcx+29h], bpl
 * 00000001C01D097C: jb      loc_1C0119138
 * 00000001C01D0982: test    rdi, rdi
 * 00000001C01D0985: jz      short loc_1C01D0994
 * 00000001C01D0987: test    dword ptr [rdi+10h], 100000h
 * 00000001C01D098E: jnz     loc_1C0119138
 * 00000001C01D0994: movzx   eax, byte ptr [rdx+1]
 * 00000001C01D0998: lea     r8, WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids
 * 00000001C01D099F: mov     rcx, [rcx+18h]
 * 00000001C01D09A3: mov     edx, 0Ah
 * 00000001C01D09A8: mov     [rsp+78h+var_40], ebx
 * 00000001C01D09AC: mov     r9, rsi
 * 00000001C01D09AF: mov     [rsp+78h+var_48], eax
 * 00000001C01D09B3: mov     rax, [rdi+60h]
 * 00000001C01D09B7: mov     [rsp+78h+var_50], rax
 * 00000001C01D09BC: mov     [rsp+78h+var_58], rdi
 * 00000001C01D09C1: call    WPP_SF_qqqDD
 * 00000001C01D09C6: nop
 * 00000001C01D09C7: jmp     loc_1C0119138
 * 00000001C01D09CC: mov     rdx, rsi
 * 00000001C01D09CF: mov     rcx, rdi
 * 00000001C01D09D2: call    NtfsMarkVolumeDirty
 * 00000001C01D09D7: nop
 * 00000001C01D09D8: jmp     loc_1C011921F
 * 00000001C01D09DD: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01D09E3: test    rsi, rsi
 * 00000001C01D09E6: mov     ebx, r14d
 * 00000001C01D09E9: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01D09F1: setnz   r9b
 * 00000001C01D09F5: xor     r8d, r8d
 * 00000001C01D09F8: jmp     loc_1C011948B
 * 00000001C01D09FD: mov     rdx, rsi
 * 00000001C01D0A00: mov     rcx, rdi
 * 00000001C01D0A03: jmp     loc_1C011949B
 * 00000001C01D0A08: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 20h
 * 00000001C01D0A0F: jz      loc_1C0119221
 * 00000001C01D0A15: mov     r8, qword ptr [rsp+78h+var_38]
 * 00000001C01D0A1A: mov     r9d, eax
 * 00000001C01D0A1D: call    McTemplateK0d_EtwWriteTransfer
 * 00000001C01D0A22: nop
 * 00000001C01D0A23: jmp     loc_1C0119221
 * 00000001C01D0A28: mov     rdx, rsi
 * 00000001C01D0A2B: mov     rcx, rdi
 * 00000001C01D0A2E: call    NtfsGetMftRecord
 * 00000001C01D0A33: nop
 * 00000001C01D0A34: jmp     loc_1C011921F
 * 00000001C01D0A39: cmp     ebx, ebp
 * 00000001C01D0A3B: jnz     loc_1C0119442
 * 00000001C01D0A41: mov     rdx, rsi
 * 00000001C01D0A44: mov     rcx, rdi
 * 00000001C01D0A47: call    NtfsSetReparsePoint
 * 00000001C01D0A4C: nop
 * 00000001C01D0A4D: jmp     loc_1C011921F
 * 00000001C01D0A52: mov     rdx, rsi
 * 00000001C01D0A55: mov     rcx, rdi
 * 00000001C01D0A58: call    NtfsSetObjectId
 * 00000001C01D0A5D: nop
 * 00000001C01D0A5E: jmp     loc_1C011921F
 * 00000001C01D0A63: mov     rdx, rsi
 * 00000001C01D0A66: mov     rcx, rdi; int
 * 00000001C01D0A69: call    NtfsFindFilesOwnedBySid
 * 00000001C01D0A6E: nop
 * 00000001C01D0A6F: jmp     loc_1C011921F
 * 00000001C01D0A74: cmp     ebx, 13h
 * 00000001C01D0A77: jnz     loc_1C0119442
 * 00000001C01D0A7D: mov     rdx, rsi
 * 00000001C01D0A80: mov     rcx, rdi; int
 * 00000001C01D0A83: call    NtfsSetEncryption
 * 00000001C01D0A88: nop
 * 00000001C01D0A89: jmp     loc_1C011921F
 * 00000001C01D0A8E: mov     rdx, rsi
 * 00000001C01D0A91: mov     rcx, rdi
 * 00000001C01D0A94: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01D0A99: nop
 * 00000001C01D0A9A: jmp     loc_1C011921F
 * 00000001C01D0A9F: mov     rdx, rsi
 * 00000001C01D0AA2: mov     rcx, rdi
 * 00000001C01D0AA5: call    NtfsEnumerateUsnData
 * 00000001C01D0AAA: nop
 * 00000001C01D0AAB: jmp     loc_1C011921F
 * 00000001C01D0AB0: mov     rdx, rsi
 * 00000001C01D0AB3: mov     rcx, rdi; int
 * 00000001C01D0AB6: call    NtfsDeleteReparsePoint
 * 00000001C01D0ABB: nop
 * 00000001C01D0ABC: jmp     loc_1C011921F
 * 00000001C01D0AC1: mov     rdx, rsi
 * 00000001C01D0AC4: mov     rcx, rdi
 * 00000001C01D0AC7: call    NtfsEncryptionFsctl
 * 00000001C01D0ACC: nop
 * 00000001C01D0ACD: jmp     loc_1C011921F
 * 00000001C01D0AD2: xor     r8d, r8d
 * 00000001C01D0AD5: jmp     short loc_1C01D0ADA
 * 00000001C01D0AD7: mov     r8b, 1
 * 00000001C01D0ADA: mov     rdx, rsi
 * 00000001C01D0ADD: mov     rcx, rdi; int
 * 00000001C01D0AE0: call    NtfsChangeVolumeSize
 * 00000001C01D0AE5: nop
 * 00000001C01D0AE6: jmp     loc_1C011921F
 * 00000001C01D0AEB: mov     rdx, rsi
 * 00000001C01D0AEE: mov     rcx, rdi; int
 * 00000001C01D0AF1: call    NtfsCreateUsnJournal
 * 00000001C01D0AF6: nop
 * 00000001C01D0AF7: jmp     loc_1C011921F
 * 00000001C01D0AFC: mov     rdx, rsi
 * 00000001C01D0AFF: mov     rcx, rdi; int
 * 00000001C01D0B02: call    NtfsReadRawEncrypted
 * 00000001C01D0B07: nop
 * 00000001C01D0B08: jmp     loc_1C011921F
 * 00000001C01D0B0D: mov     rdx, rsi
 * 00000001C01D0B10: mov     rcx, rdi; int
 * 00000001C01D0B13: call    NtfsWriteRawEncrypted
 * 00000001C01D0B18: nop
 * 00000001C01D0B19: jmp     loc_1C011921F
 * 00000001C01D0B1E: sub     ebx, 74h ; 't'
 * 00000001C01D0B21: jz      short loc_1C01D0B7C
 * 00000001C01D0B23: sub     ebx, ebp
 * 00000001C01D0B25: jz      short loc_1C01D0B6B
 * 00000001C01D0B27: sub     ebx, ebp
 * 00000001C01D0B29: jz      short loc_1C01D0B5A
 * 00000001C01D0B2B: sub     ebx, ebp
 * 00000001C01D0B2D: jz      short loc_1C01D0B49
 * 00000001C01D0B2F: cmp     ebx, 8
 * 00000001C01D0B32: jnz     loc_1C0119442
 * 00000001C01D0B38: mov     rdx, rsi
 * 00000001C01D0B3B: mov     rcx, rdi
 * 00000001C01D0B3E: call    NtfsInitiateRepair
 * 00000001C01D0B43: nop
 * 00000001C01D0B44: jmp     loc_1C011921F
 * 00000001C01D0B49: mov     rdx, rsi
 * 00000001C01D0B4C: mov     rcx, rdi
 * 00000001C01D0B4F: call    NtfsWaitForRepair
 * 00000001C01D0B54: nop
 * 00000001C01D0B55: jmp     loc_1C011921F
 * 00000001C01D0B5A: mov     rdx, rsi
 * 00000001C01D0B5D: mov     rcx, rdi
 * 00000001C01D0B60: call    NtfsGetRepairState
 * 00000001C01D0B65: nop
 * 00000001C01D0B66: jmp     loc_1C011921F
 * 00000001C01D0B6B: mov     rdx, rsi
 * 00000001C01D0B6E: mov     rcx, rdi
 * 00000001C01D0B71: call    NtfsSetRepairState
 * 00000001C01D0B76: nop
 * 00000001C01D0B77: jmp     loc_1C011921F
 * 00000001C01D0B7C: mov     rdx, rsi
 * 00000001C01D0B7F: mov     rcx, rdi; int
 * 00000001C01D0B82: call    NtfsSetZeroOnDeallocate
 * 00000001C01D0B87: nop
 * 00000001C01D0B88: jmp     loc_1C011921F
 * 00000001C01D0B8D: mov     eax, [rdi+0Ch]
 * 00000001C01D0B90: mov     rdx, rsi
 * 00000001C01D0B93: mov     rcx, rdi
 * 00000001C01D0B96: test    al, 1
 * 00000001C01D0B98: jz      loc_1C011949B
 * 00000001C01D0B9E: call    NtfsLookupStreamFromCluster
 * 00000001C01D0BA3: nop
 * 00000001C01D0BA4: jmp     loc_1C011921F
 * 00000001C01D0BA9: mov     rdx, rsi
 * 00000001C01D0BAC: mov     rcx, rdi
 * 00000001C01D0BAF: call    NtfsGlobalSdUpdate
 * 00000001C01D0BB4: nop
 * 00000001C01D0BB5: jmp     loc_1C011921F
 * 00000001C01D0BBA: mov     rdx, rsi
 * 00000001C01D0BBD: mov     rcx, rdi
 * 00000001C01D0BC0: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01D0BC5: nop
 * 00000001C01D0BC6: jmp     loc_1C011921F
 * 00000001C01D0BCB: mov     rdx, rsi
 * 00000001C01D0BCE: mov     rcx, rdi
 * 00000001C01D0BD1: call    NtfsSetShortNameBehavior
 * 00000001C01D0BD6: nop
 * 00000001C01D0BD7: jmp     loc_1C011921F
 * 00000001C01D0BDC: mov     rdx, rsi
 * 00000001C01D0BDF: mov     rcx, rdi
 * 00000001C01D0BE2: call    NtfsQueryPersistentVolumeState
 * 00000001C01D0BE7: nop
 * 00000001C01D0BE8: jmp     loc_1C011921F
 * 00000001C01D0BED: mov     rdx, rsi
 * 00000001C01D0BF0: mov     rcx, rdi
 * 00000001C01D0BF3: call    NtfsSetPersistentVolumeState
 * 00000001C01D0BF8: nop
 * 00000001C01D0BF9: jmp     loc_1C011921F
 * 00000001C01D0BFE: mov     rdx, rsi
 * 00000001C01D0C01: mov     rcx, rdi
 * 00000001C01D0C04: call    NtfsGetRetrievalPointerBase
 * 00000001C01D0C09: nop
 * 00000001C01D0C0A: jmp     loc_1C011921F
 * 00000001C01D0C0F: mov     rdx, rsi
 * 00000001C01D0C12: mov     rcx, rdi
 * 00000001C01D0C15: call    NtfsGetBootAreaInfo
 * 00000001C01D0C1A: nop
 * 00000001C01D0C1B: jmp     loc_1C011921F
 * 00000001C01D0C20: mov     rdx, rsi
 * 00000001C01D0C23: mov     rcx, rdi
 * 00000001C01D0C26: call    NtfsCheckForSection
 * 00000001C01D0C2B: nop
 * 00000001C01D0C2C: jmp     loc_1C011921F
 * 00000001C01D0C31: mov     rdx, rsi
 * 00000001C01D0C34: mov     rcx, rdi; int
 * 00000001C01D0C37: call    NtfsUsnTrackModifiedRanges
 * 00000001C01D0C3C: nop
 * 00000001C01D0C3D: jmp     loc_1C011921F
 * 00000001C01D0C42: mov     rdx, rsi
 * 00000001C01D0C45: mov     rcx, rdi
 * 00000001C01D0C48: call    NtfsQueryRegionInfo
 * 00000001C01D0C4D: nop
 * 00000001C01D0C4E: jmp     loc_1C011921F
 * 00000001C01D0C53: mov     rdx, rsi
 * 00000001C01D0C56: mov     rcx, rdi
 * 00000001C01D0C59: call    NtfsWriteUsnReason
 * 00000001C01D0C5E: nop
 * 00000001C01D0C5F: jmp     loc_1C011921F
 * 00000001C01D0C64: mov     eax, [rdi+0Ch]
 * 00000001C01D0C67: mov     rdx, rsi
 * 00000001C01D0C6A: mov     rcx, rdi
 * 00000001C01D0C6D: test    al, 1
 * 00000001C01D0C6F: jz      loc_1C011949B
 * 00000001C01D0C75: call    NtfsScrubData
 * 00000001C01D0C7A: nop
 * 00000001C01D0C7B: jmp     loc_1C011921F
 * 00000001C01D0C80: mov     rdx, rsi
 * 00000001C01D0C83: mov     rcx, rdi
 * 00000001C01D0C86: call    NtfsSparseOverAllocate
 * 00000001C01D0C8B: nop
 * 00000001C01D0C8C: jmp     loc_1C011921F
 * 00000001C01D0C91: mov     rdx, rsi
 * 00000001C01D0C94: mov     rcx, rdi; int
 * 00000001C01D0C97: call    NtfsQueryVolumeNumaInfo
 * 00000001C01D0C9C: nop
 * 00000001C01D0C9D: jmp     loc_1C011921F
 * 00000001C01D0CA2: mov     r9b, 1
 * 00000001C01D0CA5: mov     r8b, r9b
 * 00000001C01D0CA8: jmp     loc_1C011931A
 * 00000001C01D0CAD: mov     rdx, rsi
 * 00000001C01D0CB0: mov     rcx, rdi
 * 00000001C01D0CB3: call    NtfsQueryDirectAccessExtents
 * 00000001C01D0CB8: nop
 * 00000001C01D0CB9: jmp     loc_1C011921F
 * 00000001C01D0CBE: mov     rdx, rsi
 * 00000001C01D0CC1: mov     rcx, rdi
 * 00000001C01D0CC4: call    NtfsGetStatisticsEx
 * 00000001C01D0CC9: nop
 * 00000001C01D0CCA: jmp     loc_1C011921F
 * 00000001C01D0CCF: mov     rdx, rsi
 * 00000001C01D0CD2: mov     rcx, rdi
 * 00000001C01D0CD5: call    NtfsCleanVolumeMetadata
 * 00000001C01D0CDA: nop
 * 00000001C01D0CDB: jmp     loc_1C011921F
 * 00000001C01D0CE0: mov     eax, [rdi+0Ch]
 * 00000001C01D0CE3: mov     rdx, rsi
 * 00000001C01D0CE6: mov     rcx, rdi
 * 00000001C01D0CE9: test    al, 1
 * 00000001C01D0CEB: jz      loc_1C011949B
 * 00000001C01D0CF1: call    NtfsQueryFileMetadataOptimization
 * 00000001C01D0CF6: nop
 * 00000001C01D0CF7: jmp     loc_1C011921F
 * 00000001C01D0CFC: mov     eax, [rdi+0Ch]
 * 00000001C01D0CFF: mov     rdx, rsi
 * 00000001C01D0D02: mov     rcx, rdi; int
 * 00000001C01D0D05: test    al, 1
 * 00000001C01D0D07: jz      loc_1C011949B
 * 00000001C01D0D0D: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01D0D12: nop
 * 00000001C01D0D13: jmp     loc_1C011921F
 * 00000001C01D0D18: mov     rdx, rsi
 * 00000001C01D0D1B: mov     rcx, rdi
 * 00000001C01D0D1E: call    NtfsQueryBadRanges
 * 00000001C01D0D23: nop
 * 00000001C01D0D24: jmp     loc_1C011921F
 * 00000001C01D0D29: sub     ebx, ebp
 * 00000001C01D0D2B: jz      short loc_1C01D0D46
 * 00000001C01D0D2D: cmp     ebx, ebp
 * 00000001C01D0D2F: jnz     loc_1C0119442
 * 00000001C01D0D35: mov     rdx, rsi
 * 00000001C01D0D38: mov     rcx, rdi
 * 00000001C01D0D3B: call    NtfsRepairStorageReserve
 * 00000001C01D0D40: nop
 * 00000001C01D0D41: jmp     loc_1C011921F
 * 00000001C01D0D46: mov     rdx, rsi
 * 00000001C01D0D49: mov     rcx, rdi
 * 00000001C01D0D4C: call    NtfsDeleteStorageReserve
 * 00000001C01D0D51: nop
 * 00000001C01D0D52: jmp     loc_1C011921F
 * 00000001C01D0D57: mov     rdx, rsi
 * 00000001C01D0D5A: mov     rcx, rdi
 * 00000001C01D0D5D: call    NtfsSetReparsePointEx
 * 00000001C01D0D62: nop
 * 00000001C01D0D63: jmp     loc_1C011921F
 * 00000001C01D0D68: mov     rdx, rsi
 * 00000001C01D0D6B: mov     rcx, rdi; int
 * 00000001C01D0D6E: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01D0D73: nop
 * 00000001C01D0D74: jmp     loc_1C011921F
 * 00000001C01D0D79: mov     r8b, 1
 * 00000001C01D0D7C: jmp     loc_1C01192BE
 * 00000001C01D0D81: mov     rdx, rsi
 * 00000001C01D0D84: mov     rcx, rdi; int
 * 00000001C01D0D87: call    NtfsReadFromPlex
 * 00000001C01D0D8C: nop
 * 00000001C01D0D8D: jmp     loc_1C011921F
 * 00000001C01D0D92: mov     rdx, rsi
 * 00000001C01D0D95: mov     rcx, rdi
 * 00000001C01D0D98: call    NtfsToggleTraceVolume
 * 00000001C01D0D9D: nop
 * 00000001C01D0D9E: jmp     loc_1C011921F
 * 00000001C01D0DA3: xor     r8d, r8d
 * 00000001C01D0DA6: jmp     short loc_1C01D0DAB
 * 00000001C01D0DA8: mov     r8b, 1
 * 00000001C01D0DAB: mov     rdx, rsi
 * 00000001C01D0DAE: mov     rcx, rdi
 * 00000001C01D0DB1: call    NtfsSetBreakOnCorrupt
 * 00000001C01D0DB6: nop
 * 00000001C01D0DB7: jmp     loc_1C011921F
 * 00000001C01D0DBC: cmp     ebx, 3E64h
 * 00000001C01D0DC2: jnz     loc_1C0119442
 * 00000001C01D0DC8: mov     rdx, rsi
 * 00000001C01D0DCB: mov     rcx, rdi; int
 * 00000001C01D0DCE: call    NtfsZeroRange
 * 00000001C01D0DD3: nop
 * 00000001C01D0DD4: jmp     loc_1C011921F
 * 00000001C01D0DD9: jz      short loc_1C01D0E09
 * 00000001C01D0DDB: sub     ebx, 98150h
 * 00000001C01D0DE1: jz      short loc_1C01D0E09
 * 00000001C01D0DE3: sub     ebx, ebp
 * 00000001C01D0DE5: jz      short loc_1C01D0E09
 * 00000001C01D0DE7: sub     ebx, ebp
 * 00000001C01D0DE9: jz      short loc_1C01D0E09
 * 00000001C01D0DEB: sub     ebx, ebp
 * 00000001C01D0DED: jz      loc_1C0119662
 * 00000001C01D0DF3: sub     ebx, 8
 * 00000001C01D0DF6: jz      loc_1C0119662
 * 00000001C01D0DFC: sub     ebx, ebp
 * 00000001C01D0DFE: jz      short loc_1C01D0E09
 * 00000001C01D0E00: cmp     ebx, 10h
 * 00000001C01D0E03: jnz     loc_1C0119442
 * 00000001C01D0E09: test    cs:dword_1C0096350, 800000h
 * 00000001C01D0E13: jnz     loc_1C0119662
 * 00000001C01D0E19: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01D0E1F: mov     ebx, 0C00000BBh
 * 00000001C01D0E24: test    al, al
 * 00000001C01D0E26: jz      short loc_1C01D0E37
 * 00000001C01D0E28: mov     r8d, 1207A6h
 * 00000001C01D0E2E: mov     edx, ebx
 * 00000001C01D0E30: xor     ecx, ecx
 * 00000001C01D0E32: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01D0E37: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01D0E3D: test    al, al
 * 00000001C01D0E3F: jz      short loc_1C01D0E51
 * 00000001C01D0E41: mov     r8d, 1207A7h
 * 00000001C01D0E47: mov     edx, ebx
 * 00000001C01D0E49: mov     rcx, rdi
 * 00000001C01D0E4C: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01D0E51: mov     r8d, ebx
 * 00000001C01D0E54: jmp     loc_1C011947F
 * 00000001C01D0E59: sub     ebx, 274h
 * 00000001C01D0E5F: jz      short loc_1C01D0E97
 * 00000001C01D0E61: sub     ebx, 8Ch
 * 00000001C01D0E67: jz      short loc_1C01D0E86
 * 00000001C01D0E69: cmp     ebx, 0E0h
 * 00000001C01D0E6F: jnz     loc_1C0119442
 * 00000001C01D0E75: mov     rdx, rsi; Irp
 * 00000001C01D0E78: mov     rcx, rdi; int
 * 00000001C01D0E7B: call    NtfsRearrangeFile
 * 00000001C01D0E80: nop
 * 00000001C01D0E81: jmp     loc_1C011921F
 * 00000001C01D0E86: mov     rdx, rsi
 * 00000001C01D0E89: mov     rcx, rdi; int
 * 00000001C01D0E8C: call    NtfsShuffleFile
 * 00000001C01D0E91: nop
 * 00000001C01D0E92: jmp     loc_1C011921F
 * 00000001C01D0E97: mov     eax, [rdi+0Ch]
 * 00000001C01D0E9A: mov     rdx, rsi
 * 00000001C01D0E9D: mov     rcx, rdi
 * 00000001C01D0EA0: test    al, 1
 * 00000001C01D0EA2: jz      loc_1C011949B
 * 00000001C01D0EA8: call    NtfsRepairCopies
 * 00000001C01D0EAD: nop
 * 00000001C01D0EAE: jmp     loc_1C011921F
 * 00000001C01D0EB3: mov     rdx, rsi
 * 00000001C01D0EB6: mov     rcx, rdi
 * 00000001C01D0EB9: call    NtfsOffloadWrite
 * 00000001C01D0EBE: nop
 * 00000001C01D0EBF: jmp     loc_1C011921F
 * 00000001C01D0EC4: mov     rdx, rsi
 * 00000001C01D0EC7: mov     rcx, rdi
 * 00000001C01D0ECA: call    NtfsEncryptionKeyCtl
 * 00000001C01D0ECF: nop
 * 00000001C01D0ED0: jmp     loc_1C011921F
 * 00000001C01D0ED5: mov     rdx, rsi
 * 00000001C01D0ED8: mov     rcx, rdi
 * 00000001C01D0EDB: call    NtfsGlobalCorruptionHandling
 * 00000001C01D0EE0: nop
 * 00000001C01D0EE1: jmp     loc_1C011921F
 */
