/*
 * XREFs of NtfsUserFsRequest @ 0x1C01323B0
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C0106B34 (NtfsCommonFileSystemControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C0049354 (McTemplateK0d_EtwWriteTransfer.c)
 *     WPP_SF_qqqDD @ 0x1C004A8B0 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C0050090 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005034C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0051E9C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0053090 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CC2C4 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D192C (NtfsQueryStorageClasses.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsIsVolumeMounted @ 0x1C0107E60 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C010D024 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0111554 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C01120BC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C0112938 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C0112ABC (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C0113624 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C0113BC4 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0113E68 (NtfsGetVolumeData.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011B130 (NtfsCreateOrGetObjectId.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsOplockRequest @ 0x1C0132C00 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C0133608 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01343B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0134A50 (NtfsSetPurgeFailureMode.c)
 *     NtfsSendFileTypeNotification @ 0x1C015F9A8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0160530 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0160850 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C0168720 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168A58 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0171460 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0172584 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C017390C (TxfFsctl.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C017BE84 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsReadFromPlex @ 0x1C020BDF4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0214690 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0214954 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C0215700 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0215FB8 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C02167D4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0217548 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C02177D8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0217F04 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021819C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C02188B0 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0218AB0 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C02191C0 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C02197D8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021C48C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021C988 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021D7D8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021DC14 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021E128 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C022084C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C02220B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0222434 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0224B50 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0224C68 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02285C0 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0228BD0 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0228F50 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022AF60 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022B414 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022DE70 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022E3BC (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C0234430 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023472C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023C1C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023C5B0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C023FA74 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C01323B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C01323B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01323B0: mov     [rsp+arg_10], rbx
 * 00000001C01323B5: mov     [rsp+arg_18], rbp
 * 00000001C01323BA: push    rsi
 * 00000001C01323BB: push    rdi
 * 00000001C01323BC: push    r14
 * 00000001C01323BE: sub     rsp, 60h
 * 00000001C01323C2: mov     rax, cs:__security_cookie
 * 00000001C01323C9: xor     rax, rsp
 * 00000001C01323CC: mov     [rsp+78h+var_20], rax
 * 00000001C01323D1: mov     rsi, rdx
 * 00000001C01323D4: xorps   xmm0, xmm0
 * 00000001C01323D7: mov     rdx, [rdx+0B8h]
 * 00000001C01323DE: xor     eax, eax
 * 00000001C01323E0: movups  [rsp+78h+var_38], xmm0
 * 00000001C01323E5: mov     [rsp+78h+var_28], rax
 * 00000001C01323EA: mov     rdi, rcx
 * 00000001C01323ED: mov     ebx, [rdx+18h]
 * 00000001C01323F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C01323F7: lea     rax, WPP_GLOBAL_Control
 * 00000001C01323FE: xor     r14d, r14d
 * 00000001C0132401: mov     ebp, 4
 * 00000001C0132406: cmp     rcx, rax
 * 00000001C0132409: jz      short loc_1C0132418
 * 00000001C013240B: test    dword ptr [rcx+2Ch], 8000000h
 * 00000001C0132412: jnz     loc_1C01DFA92
 * 00000001C0132418: cmp     [rdi+60h], r14
 * 00000001C013241C: jz      loc_1C01329BE
 * 00000001C0132422: mov     eax, 90204h
 * 00000001C0132427: cmp     ebx, eax
 * 00000001C0132429: ja      short loc_1C013248F
 * 00000001C013242B: jz      loc_1C0132AF8
 * 00000001C0132431: mov     eax, 900A8h
 * 00000001C0132436: cmp     ebx, eax
 * 00000001C0132438: jbe     loc_1C0132526
 * 00000001C013243E: mov     eax, 900F8h
 * 00000001C0132443: cmp     ebx, eax
 * 00000001C0132445: ja      loc_1C013260A
 * 00000001C013244B: jz      loc_1C0132BD7
 * 00000001C0132451: mov     eax, 900DBh
 * 00000001C0132456: cmp     ebx, eax
 * 00000001C0132458: jbe     loc_1C01325D0
 * 00000001C013245E: sub     ebx, 900DFh
 * 00000001C0132464: jz      loc_1C01DFC27
 * 00000001C013246A: sub     ebx, ebp
 * 00000001C013246C: jz      loc_1C01DFC16
 * 00000001C0132472: sub     ebx, ebp
 * 00000001C0132474: jz      loc_1C01DFC05
 * 00000001C013247A: sub     ebx, ebp
 * 00000001C013247C: jnz     loc_1C0132642
 * 00000001C0132482: mov     rdx, rsi
 * 00000001C0132485: mov     rcx, rdi
 * 00000001C0132488: call    NtfsReadFileUsnData
 * 00000001C013248D: jmp     short loc_1C01324FF
 * 00000001C013248F: mov     eax, 9042Bh
 * 00000001C0132494: cmp     ebx, eax
 * 00000001C0132496: ja      loc_1C013266B
 * 00000001C013249C: jz      loc_1C01DFE93
 * 00000001C01324A2: mov     eax, 9034Ch
 * 00000001C01324A7: cmp     ebx, eax
 * 00000001C01324A9: ja      loc_1C013278B
 * 00000001C01324AF: jz      loc_1C01DFD9A
 * 00000001C01324B5: mov     eax, 90277h
 * 00000001C01324BA: cmp     ebx, eax
 * 00000001C01324BC: ja      loc_1C01326E2
 * 00000001C01324C2: jz      loc_1C0132962
 * 00000001C01324C8: sub     ebx, 90230h
 * 00000001C01324CE: jz      loc_1C01DFD29
 * 00000001C01324D4: sub     ebx, ebp
 * 00000001C01324D6: jz      loc_1C01DFD18
 * 00000001C01324DC: sub     ebx, ebp
 * 00000001C01324DE: jz      loc_1C01DFD07
 * 00000001C01324E4: sub     ebx, ebp
 * 00000001C01324E6: jz      loc_1C01DFCF6
 * 00000001C01324EC: sub     ebx, ebp
 * 00000001C01324EE: jnz     loc_1C01325AE
 * 00000001C01324F4: mov     rdx, rsi
 * 00000001C01324F7: mov     rcx, rdi
 * 00000001C01324FA: call    NtfsOplockRequest
 * 00000001C01324FF: mov     ebx, eax
 * 00000001C0132501: mov     eax, ebx
 * 00000001C0132503: mov     rcx, [rsp+78h+var_20]
 * 00000001C0132508: xor     rcx, rsp; StackCookie
 * 00000001C013250B: call    __security_check_cookie
 * 00000001C0132510: lea     r11, [rsp+78h+var_18]
 * 00000001C0132515: mov     rbx, [r11+30h]
 * 00000001C0132519: mov     rbp, [r11+38h]
 * 00000001C013251D: mov     rsp, r11
 * 00000001C0132520: pop     r14
 * 00000001C0132522: pop     rdi
 * 00000001C0132523: pop     rsi
 * 00000001C0132524: retn
 * 00000001C0132526: jnz     short loc_1C0132535
 * 00000001C0132528: mov     rdx, rsi
 * 00000001C013252B: mov     rcx, rdi
 * 00000001C013252E: call    NtfsGetReparsePoint
 * 00000001C0132533: jmp     short loc_1C01324FF
 * 00000001C0132535: mov     eax, 90050h
 * 00000001C013253A: cmp     ebx, eax
 * 00000001C013253C: jbe     loc_1C0132814
 * 00000001C0132542: mov     eax, 90078h
 * 00000001C0132547: cmp     ebx, eax
 * 00000001C0132549: ja      loc_1C01328CC
 * 00000001C013254F: jz      loc_1C0132ABF
 * 00000001C0132555: sub     ebx, 9005Ch
 * 00000001C013255B: jz      short loc_1C01324F4
 * 00000001C013255D: sub     ebx, ebp
 * 00000001C013255F: jz      loc_1C0132A4D
 * 00000001C0132565: sub     ebx, ebp
 * 00000001C0132567: jz      loc_1C0132B4D
 * 00000001C013256D: sub     ebx, ebp
 * 00000001C013256F: jz      loc_1C01DFB42
 * 00000001C0132575: sub     ebx, 7
 * 00000001C0132578: jz      loc_1C0132906
 * 00000001C013257E: sub     ebx, ebp
 * 00000001C0132580: jz      short loc_1C013259B
 * 00000001C0132582: cmp     ebx, 1
 * 00000001C0132585: jnz     loc_1C0132722
 * 00000001C013258B: mov     rdx, rsi
 * 00000001C013258E: mov     rcx, rdi
 * 00000001C0132591: call    NtfsDefragFile
 * 00000001C0132596: jmp     loc_1C01324FF
 * 00000001C013259B: xor     r8d, r8d
 * 00000001C013259E: mov     rdx, rsi
 * 00000001C01325A1: mov     rcx, rdi
 * 00000001C01325A4: call    NtfsGetRetrievalPointers
 * 00000001C01325A9: jmp     loc_1C01324FF
 * 00000001C01325AE: sub     ebx, 20h ; ' '
 * 00000001C01325B1: jz      loc_1C01327E4
 * 00000001C01325B7: cmp     ebx, 10h
 * 00000001C01325BA: jnz     loc_1C0132722
 * 00000001C01325C0: mov     rdx, rsi
 * 00000001C01325C3: mov     rcx, rdi
 * 00000001C01325C6: call    NtfsSetPurgeFailureMode
 * 00000001C01325CB: jmp     loc_1C01324FF
 * 00000001C01325D0: jz      loc_1C01DFBDB
 * 00000001C01325D6: sub     ebx, 900ACh
 * 00000001C01325DC: jz      loc_1C01DFBCA
 * 00000001C01325E2: sub     ebx, 7
 * 00000001C01325E5: jz      loc_1C01DFBB9
 * 00000001C01325EB: sub     ebx, 8
 * 00000001C01325EE: jnz     loc_1C01326C1
 * 00000001C01325F4: xor     r9d, r9d
 * 00000001C01325F7: mov     r8b, 1
 * 00000001C01325FA: mov     rdx, rsi
 * 00000001C01325FD: mov     rcx, rdi
 * 00000001C0132600: call    NtfsReadUsnJournal
 * 00000001C0132605: jmp     loc_1C01324FF
 * 00000001C013260A: mov     eax, 901B0h
 * 00000001C013260F: cmp     ebx, eax
 * 00000001C0132611: ja      loc_1C013298A
 * 00000001C0132617: jz      loc_1C01DFBF1
 * 00000001C013261D: sub     ebx, 900FCh
 * 00000001C0132623: jz      loc_1C0132916
 * 00000001C0132629: sub     ebx, 24h ; '$'
 * 00000001C013262C: jnz     loc_1C01DFC38
 * 00000001C0132632: mov     rdx, rsi
 * 00000001C0132635: mov     rcx, rdi; int
 * 00000001C0132638: call    NtfsPrefetchFile
 * 00000001C013263D: jmp     loc_1C01324FF
 * 00000001C0132642: sub     ebx, ebp
 * 00000001C0132644: jz      loc_1C0132804
 * 00000001C013264A: sub     ebx, 1
 * 00000001C013264D: jz      loc_1C01DFBEC
 * 00000001C0132653: cmp     ebx, ebp
 * 00000001C0132655: jnz     loc_1C0132722
 * 00000001C013265B: mov     rdx, rsi
 * 00000001C013265E: mov     rcx, rdi
 * 00000001C0132661: call    NtfsQueryUsnJournal
 * 00000001C0132666: jmp     loc_1C01324FF
 * 00000001C013266B: mov     eax, 98144h
 * 00000001C0132670: cmp     ebx, eax
 * 00000001C0132672: jbe     loc_1C013286E
 * 00000001C0132678: mov     eax, 9817Ch
 * 00000001C013267D: cmp     ebx, eax
 * 00000001C013267F: jbe     loc_1C01DFEF3
 * 00000001C0132685: sub     ebx, 98208h
 * 00000001C013268B: jz      loc_1C0132B3D
 * 00000001C0132691: sub     ebx, 60h ; '`'
 * 00000001C0132694: jz      loc_1C01DFFCD
 * 00000001C013269A: sub     ebx, 3DD8h
 * 00000001C01326A0: jnz     loc_1C01DFF73
 * 00000001C01326A6: mov     eax, [rdi+0Ch]
 * 00000001C01326A9: mov     rdx, rsi
 * 00000001C01326AC: mov     rcx, rdi
 * 00000001C01326AF: test    al, 1
 * 00000001C01326B1: jz      loc_1C013277B
 * 00000001C01326B7: call    NtfsSetCompression
 * 00000001C01326BC: jmp     loc_1C01324FF
 * 00000001C01326C1: sub     ebx, 1
 * 00000001C01326C4: jz      loc_1C01DFBA8
 * 00000001C01326CA: sub     ebx, ebp
 * 00000001C01326CC: jnz     loc_1C0132972
 * 00000001C01326D2: mov     rdx, rsi
 * 00000001C01326D5: mov     rcx, rdi
 * 00000001C01326D8: call    NtfsCreateOrGetObjectId
 * 00000001C01326DD: jmp     loc_1C01324FF
 * 00000001C01326E2: sub     ebx, 90284h
 * 00000001C01326E8: jz      loc_1C01327F4
 * 00000001C01326EE: sub     ebx, 2Ch ; ','
 * 00000001C01326F1: jz      loc_1C01DFD7E
 * 00000001C01326F7: sub     ebx, 20h ; ' '
 * 00000001C01326FA: jz      loc_1C01DFD6D
 * 00000001C0132700: sub     ebx, 1Ch
 * 00000001C0132703: jz      loc_1C0132BE7
 * 00000001C0132709: sub     ebx, ebp
 * 00000001C013270B: jz      loc_1C01DFD5C
 * 00000001C0132711: sub     ebx, ebp
 * 00000001C0132713: jz      loc_1C01DFD4B
 * 00000001C0132719: cmp     ebx, 54h ; 'T'
 * 00000001C013271C: jz      loc_1C01DFD3A
 * 00000001C0132722: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0132728: mov     ebp, 0C0000010h
 * 00000001C013272D: test    al, al
 * 00000001C013272F: jz      short loc_1C0132740
 * 00000001C0132731: mov     r8d, 120860h
 * 00000001C0132737: mov     edx, ebp
 * 00000001C0132739: xor     ecx, ecx
 * 00000001C013273B: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0132740: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0132746: mov     ebx, ebp
 * 00000001C0132748: test    al, al
 * 00000001C013274A: jz      short loc_1C013275C
 * 00000001C013274C: mov     r8d, 120861h
 * 00000001C0132752: mov     edx, ebp
 * 00000001C0132754: mov     rcx, rdi
 * 00000001C0132757: call    NtfsStatusTraceAndDebugInternal
 * 00000001C013275C: mov     r8d, ebp
 * 00000001C013275F: test    rsi, rsi
 * 00000001C0132762: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C0132767: setnz   r9b
 * 00000001C013276B: mov     rdx, rsi
 * 00000001C013276E: mov     rcx, rdi
 * 00000001C0132771: call    NtfsExtendedCompleteRequestInternal
 * 00000001C0132776: jmp     loc_1C0132501
 * 00000001C013277B: mov     r8b, 1
 * 00000001C013277E: xor     r9d, r9d
 * 00000001C0132781: call    NtfsPostRequest
 * 00000001C0132786: jmp     loc_1C01324FF
 * 00000001C013278B: mov     eax, 903ECh
 * 00000001C0132790: cmp     ebx, eax
 * 00000001C0132792: ja      loc_1C0132B08
 * 00000001C0132798: jz      loc_1C01DFE32
 * 00000001C013279E: sub     ebx, 9035Ch
 * 00000001C01327A4: jz      loc_1C01DFE16
 * 00000001C01327AA: sub     ebx, ebp
 * 00000001C01327AC: jz      loc_1C01DFDFA
 * 00000001C01327B2: sub     ebx, 1Ch
 * 00000001C01327B5: jz      loc_1C01DFDE9
 * 00000001C01327BB: sub     ebx, 10h
 * 00000001C01327BE: jz      loc_1C01DFDD8
 * 00000001C01327C4: sub     ebx, 0Fh
 * 00000001C01327C7: jz      loc_1C01DFDC7
 * 00000001C01327CD: sub     ebx, 10h
 * 00000001C01327D0: jz      loc_1C01DFDBC
 * 00000001C01327D6: cmp     ebx, 29h ; ')'
 * 00000001C01327D9: jnz     loc_1C0132722
 * 00000001C01327DF: jmp     loc_1C01DFDAB
 * 00000001C01327E4: mov     rdx, rsi
 * 00000001C01327E7: mov     rcx, rdi
 * 00000001C01327EA: call    NtfsCorruptionHandling
 * 00000001C01327EF: jmp     loc_1C01324FF
 * 00000001C01327F4: mov     rdx, rsi
 * 00000001C01327F7: mov     rcx, rdi
 * 00000001C01327FA: call    NtfsQueryFileRegions
 * 00000001C01327FF: jmp     loc_1C01324FF
 * 00000001C0132804: mov     rdx, rsi
 * 00000001C0132807: mov     rcx, rdi
 * 00000001C013280A: call    NtfsWriteUsnCloseRecord
 * 00000001C013280F: jmp     loc_1C01324FF
 * 00000001C0132814: jz      loc_1C01324F4
 * 00000001C013281A: mov     eax, 9001Ch
 * 00000001C013281F: cmp     ebx, eax
 * 00000001C0132821: jbe     loc_1C0132A5D
 * 00000001C0132827: sub     ebx, 90020h
 * 00000001C013282D: jz      loc_1C0132B7E
 * 00000001C0132833: sub     ebx, 8
 * 00000001C0132836: jz      loc_1C0132952
 * 00000001C013283C: sub     ebx, ebp
 * 00000001C013283E: jz      loc_1C01DFAF7
 * 00000001C0132844: sub     ebx, ebp
 * 00000001C0132846: jz      loc_1C01DFAE6
 * 00000001C013284C: sub     ebx, 0Bh
 * 00000001C013284F: jz      loc_1C0132AE8
 * 00000001C0132855: sub     ebx, 1
 * 00000001C0132858: jnz     loc_1C0132ACF
 * 00000001C013285E: mov     rdx, rsi
 * 00000001C0132861: mov     rcx, rdi; int
 * 00000001C0132864: call    NtfsGetCompression
 * 00000001C0132869: jmp     loc_1C01324FF
 * 00000001C013286E: jz      loc_1C0132942
 * 00000001C0132874: mov     eax, 94160h
 * 00000001C0132879: cmp     ebx, eax
 * 00000001C013287B: ja      loc_1C0132936
 * 00000001C0132881: jz      loc_1C0132942
 * 00000001C0132887: sub     ebx, 9042Ch
 * 00000001C013288D: jz      loc_1C01DFAF7
 * 00000001C0132893: sub     ebx, 1BCCh
 * 00000001C0132899: jz      loc_1C01DFEC2
 * 00000001C013289F: sub     ebx, ebp
 * 00000001C01328A1: jz      loc_1C01DFEBD
 * 00000001C01328A7: sub     ebx, 8
 * 00000001C01328AA: jz      loc_1C01DFEAC
 * 00000001C01328B0: sub     ebx, 20CBh
 * 00000001C01328B6: jnz     loc_1C0132B5D
 * 00000001C01328BC: mov     rdx, rsi
 * 00000001C01328BF: mov     rcx, rdi
 * 00000001C01328C2: call    NtfsQueryAllocatedRanges
 * 00000001C01328C7: jmp     loc_1C01324FF
 * 00000001C01328CC: sub     ebx, 90083h
 * 00000001C01328D2: jz      loc_1C0132AAF
 * 00000001C01328D8: sub     ebx, 0Ch
 * 00000001C01328DB: jz      loc_1C01DFB7D
 * 00000001C01328E1: sub     ebx, 9
 * 00000001C01328E4: jz      loc_1C01DFB6C
 * 00000001C01328EA: sub     ebx, ebp
 * 00000001C01328EC: jz      short loc_1C0132926
 * 00000001C01328EE: sub     ebx, ebp
 * 00000001C01328F0: jnz     loc_1C01DFB53
 * 00000001C01328F6: mov     rdx, rsi
 * 00000001C01328F9: mov     rcx, rdi
 * 00000001C01328FC: call    NtfsDeleteObjectId
 * 00000001C0132901: jmp     loc_1C01324FF
 * 00000001C0132906: mov     rdx, rsi
 * 00000001C0132909: mov     rcx, rdi
 * 00000001C013290C: call    NtfsGetVolumeBitmap
 * 00000001C0132911: jmp     loc_1C01324FF
 * 00000001C0132916: mov     rdx, rsi; Irp
 * 00000001C0132919: mov     rcx, rdi; Context
 * 00000001C013291C: call    NtfsMarkHandle
 * 00000001C0132921: jmp     loc_1C01324FF
 * 00000001C0132926: mov     rdx, rsi
 * 00000001C0132929: mov     rcx, rdi
 * 00000001C013292C: call    NtfsGetObjectId
 * 00000001C0132931: jmp     loc_1C01324FF
 * 00000001C0132936: sub     ebx, 9416Ch
 * 00000001C013293C: jnz     loc_1C0132A0F
 * 00000001C0132942: mov     rdx, rsi
 * 00000001C0132945: mov     rcx, rdi
 * 00000001C0132948: call    TxfFsctl
 * 00000001C013294D: jmp     loc_1C01324FF
 * 00000001C0132952: mov     rdx, rsi
 * 00000001C0132955: mov     rcx, rdi
 * 00000001C0132958: call    NtfsIsVolumeMounted
 * 00000001C013295D: jmp     loc_1C01324FF
 * 00000001C0132962: mov     rdx, rsi
 * 00000001C0132965: mov     rcx, rdi
 * 00000001C0132968: call    NtfsQueryFileLayout
 * 00000001C013296D: jmp     loc_1C01324FF
 * 00000001C0132972: sub     ebx, ebp
 * 00000001C0132974: jnz     loc_1C01DFB8E
 * 00000001C013297A: mov     rdx, rsi
 * 00000001C013297D: mov     rcx, rdi; int
 * 00000001C0132980: call    NtfsSetSparse
 * 00000001C0132985: jmp     loc_1C01324FF
 * 00000001C013298A: sub     ebx, 901B4h
 * 00000001C0132990: jz      loc_1C01DFCE5
 * 00000001C0132996: sub     ebx, 38h ; '8'
 * 00000001C0132999: jz      loc_1C01DFCD4
 * 00000001C013299F: sub     ebx, 8
 * 00000001C01329A2: jz      loc_1C01DFCC3
 * 00000001C01329A8: sub     ebx, ebp
 * 00000001C01329AA: jz      short loc_1C0132942
 * 00000001C01329AC: sub     ebx, ebp
 * 00000001C01329AE: jz      loc_1C01DFCA7
 * 00000001C01329B4: cmp     ebx, ebp
 * 00000001C01329B6: jnz     loc_1C0132722
 * 00000001C01329BC: jmp     short loc_1C0132942
 * 00000001C01329BE: cmp     ebx, 90260h
 * 00000001C01329C4: jz      loc_1C01DFFEF
 * 00000001C01329CA: cmp     ebx, 90404h
 * 00000001C01329D0: jz      loc_1C01DFFDE
 * 00000001C01329D6: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01329DC: mov     ebp, 0C0000010h
 * 00000001C01329E1: test    al, al
 * 00000001C01329E3: jz      short loc_1C01329F4
 * 00000001C01329E5: mov     r8d, 120872h
 * 00000001C01329EB: mov     edx, ebp
 * 00000001C01329ED: xor     ecx, ecx
 * 00000001C01329EF: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01329F4: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01329FA: mov     ebx, ebp
 * 00000001C01329FC: test    al, al
 * 00000001C01329FE: jz      loc_1C013275C
 * 00000001C0132A04: mov     r8d, 120873h
 * 00000001C0132A0A: jmp     loc_1C0132752
 * 00000001C0132A0F: sub     ebx, ebp
 * 00000001C0132A11: jz      loc_1C0132942
 * 00000001C0132A17: sub     ebx, 1Ch
 * 00000001C0132A1A: jz      loc_1C0132942
 * 00000001C0132A20: sub     ebx, 54h ; 'T'
 * 00000001C0132A23: jz      loc_1C0132942
 * 00000001C0132A29: sub     ebx, ebp
 * 00000001C0132A2B: jz      loc_1C0132942
 * 00000001C0132A31: sub     ebx, 80h
 * 00000001C0132A37: jnz     loc_1C01DFED6
 * 00000001C0132A3D: mov     rdx, rsi
 * 00000001C0132A40: mov     rcx, rdi
 * 00000001C0132A43: call    NtfsOffloadRead
 * 00000001C0132A48: jmp     loc_1C01324FF
 * 00000001C0132A4D: mov     rdx, rsi
 * 00000001C0132A50: mov     rcx, rdi
 * 00000001C0132A53: call    NtfsGetStatistics
 * 00000001C0132A58: jmp     loc_1C01324FF
 * 00000001C0132A5D: jz      loc_1C0132B6E
 * 00000001C0132A63: sub     ebx, 90000h
 * 00000001C0132A69: jz      loc_1C01324F4
 * 00000001C0132A6F: sub     ebx, ebp
 * 00000001C0132A71: jz      loc_1C01324F4
 * 00000001C0132A77: sub     ebx, ebp
 * 00000001C0132A79: jz      loc_1C01324F4
 * 00000001C0132A7F: sub     ebx, ebp
 * 00000001C0132A81: jz      loc_1C01324F4
 * 00000001C0132A87: sub     ebx, ebp
 * 00000001C0132A89: jz      loc_1C01324F4
 * 00000001C0132A8F: sub     ebx, ebp
 * 00000001C0132A91: jz      loc_1C01324F4
 * 00000001C0132A97: cmp     ebx, ebp
 * 00000001C0132A99: jnz     loc_1C0132722
 * 00000001C0132A9F: mov     rdx, rsi
 * 00000001C0132AA2: mov     rcx, rdi
 * 00000001C0132AA5: call    NtfsLockVolume
 * 00000001C0132AAA: jmp     loc_1C01324FF
 * 00000001C0132AAF: mov     rdx, rsi
 * 00000001C0132AB2: mov     rcx, rdi
 * 00000001C0132AB5: call    NtfsSetExtendedDasdIo
 * 00000001C0132ABA: jmp     loc_1C01324FF
 * 00000001C0132ABF: mov     rdx, rsi
 * 00000001C0132AC2: mov     rcx, rdi
 * 00000001C0132AC5: call    NtfsIsVolumeDirty
 * 00000001C0132ACA: jmp     loc_1C01324FF
 * 00000001C0132ACF: cmp     ebx, 13h
 * 00000001C0132AD2: jnz     loc_1C0132722
 * 00000001C0132AD8: mov     rdx, rsi
 * 00000001C0132ADB: mov     rcx, rdi
 * 00000001C0132ADE: call    NtfsSetBootloaderAccessed
 * 00000001C0132AE3: jmp     loc_1C01324FF
 * 00000001C0132AE8: mov     rdx, rsi
 * 00000001C0132AEB: mov     rcx, rdi
 * 00000001C0132AEE: call    NtfsQueryRetrievalPointers
 * 00000001C0132AF3: jmp     loc_1C01324FF
 * 00000001C0132AF8: mov     rdx, rsi
 * 00000001C0132AFB: mov     rcx, rdi
 * 00000001C0132AFE: call    NtfsSendFileTypeNotification
 * 00000001C0132B03: jmp     loc_1C01324FF
 * 00000001C0132B08: sub     ebx, 903F0h
 * 00000001C0132B0E: jz      loc_1C01DFE82
 * 00000001C0132B14: sub     ebx, 1Ch
 * 00000001C0132B17: jz      loc_1C01DFE71
 * 00000001C0132B1D: sub     ebx, ebp
 * 00000001C0132B1F: jz      loc_1C0132BC7
 * 00000001C0132B25: sub     ebx, ebp
 * 00000001C0132B27: jnz     loc_1C01DFE43
 * 00000001C0132B2D: mov     rdx, rsi
 * 00000001C0132B30: mov     rcx, rdi
 * 00000001C0132B33: call    NtfsQueryStorageReserve
 * 00000001C0132B38: jmp     loc_1C01324FF
 * 00000001C0132B3D: mov     rdx, rsi
 * 00000001C0132B40: mov     rcx, rdi
 * 00000001C0132B43: call    NtfsFileLevelTrim
 * 00000001C0132B48: jmp     loc_1C01324FF
 * 00000001C0132B4D: mov     rdx, rsi
 * 00000001C0132B50: mov     rcx, rdi
 * 00000001C0132B53: call    NtfsGetVolumeData
 * 00000001C0132B58: jmp     loc_1C01324FF
 * 00000001C0132B5D: sub     ebx, 4Fh ; 'O'
 * 00000001C0132B60: jz      loc_1C01DFE9B
 * 00000001C0132B66: cmp     ebx, 2Ah ; '*'
 * 00000001C0132B69: jmp     loc_1C01329B6
 * 00000001C0132B6E: mov     rdx, rsi
 * 00000001C0132B71: mov     rcx, rdi
 * 00000001C0132B74: call    NtfsUnlockVolume
 * 00000001C0132B79: jmp     loc_1C01324FF
 * 00000001C0132B7E: mov     eax, [rdi+0Ch]
 * 00000001C0132B81: test    al, 1
 * 00000001C0132B83: jz      loc_1C01DFB17
 * 00000001C0132B89: lea     rdx, [rsp+78h+var_38+8]
 * 00000001C0132B8E: mov     rcx, rsi
 * 00000001C0132B91: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C0132B98: nop     dword ptr [rax+rax+00h]
 * 00000001C0132B9D: lea     rcx, [rsp+78h+var_38+8]
 * 00000001C0132BA2: mov     rdx, rsi
 * 00000001C0132BA5: test    eax, eax
 * 00000001C0132BA7: cmovs   rcx, r14
 * 00000001C0132BAB: mov     qword ptr [rsp+78h+var_38], rcx
 * 00000001C0132BB0: mov     rcx, rdi
 * 00000001C0132BB3: call    NtfsDismountVolume
 * 00000001C0132BB8: mov     ebx, eax
 * 00000001C0132BBA: test    eax, eax
 * 00000001C0132BBC: jns     loc_1C0132501
 * 00000001C0132BC2: jmp     loc_1C01DFB22
 * 00000001C0132BC7: mov     rdx, rsi
 * 00000001C0132BCA: mov     rcx, rdi
 * 00000001C0132BCD: call    NtfsDefineStorageReserve
 * 00000001C0132BD2: jmp     loc_1C01324FF
 * 00000001C0132BD7: mov     rdx, rsi
 * 00000001C0132BDA: mov     rcx, rdi; int
 * 00000001C0132BDD: call    NtfsDeleteUsnJournal
 * 00000001C0132BE2: jmp     loc_1C01324FF
 * 00000001C0132BE7: mov     rdx, rsi
 * 00000001C0132BEA: mov     rcx, rdi
 * 00000001C0132BED: call    NtfsQueryStorageClasses
 * 00000001C0132BF2: jmp     loc_1C01324FF
 * 00000001C01DFA92: cmp     [rcx+29h], bpl
 * 00000001C01DFA96: jb      loc_1C0132418
 * 00000001C01DFA9C: test    rdi, rdi
 * 00000001C01DFA9F: jz      short loc_1C01DFAAE
 * 00000001C01DFAA1: test    dword ptr [rdi+10h], 100000h
 * 00000001C01DFAA8: jnz     loc_1C0132418
 * 00000001C01DFAAE: movzx   eax, byte ptr [rdx+1]
 * 00000001C01DFAB2: lea     r8, WPP_85b497e8869a3c1084c84075099eef64_Traceguids
 * 00000001C01DFAB9: mov     rcx, [rcx+18h]
 * 00000001C01DFABD: mov     edx, 0Ah
 * 00000001C01DFAC2: mov     [rsp+78h+var_40], ebx
 * 00000001C01DFAC6: mov     r9, rsi
 * 00000001C01DFAC9: mov     [rsp+78h+var_48], eax
 * 00000001C01DFACD: mov     rax, [rdi+60h]
 * 00000001C01DFAD1: mov     [rsp+78h+var_50], rax
 * 00000001C01DFAD6: mov     [rsp+78h+var_58], rdi
 * 00000001C01DFADB: call    WPP_SF_qqqDD
 * 00000001C01DFAE0: nop
 * 00000001C01DFAE1: jmp     loc_1C0132418
 * 00000001C01DFAE6: mov     rdx, rsi
 * 00000001C01DFAE9: mov     rcx, rdi
 * 00000001C01DFAEC: call    NtfsMarkVolumeDirty
 * 00000001C01DFAF1: nop
 * 00000001C01DFAF2: jmp     loc_1C01324FF
 * 00000001C01DFAF7: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01DFAFD: test    rsi, rsi
 * 00000001C01DFB00: mov     ebx, r14d
 * 00000001C01DFB03: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C01DFB0B: setnz   r9b
 * 00000001C01DFB0F: xor     r8d, r8d
 * 00000001C01DFB12: jmp     loc_1C013276B
 * 00000001C01DFB17: mov     rdx, rsi
 * 00000001C01DFB1A: mov     rcx, rdi
 * 00000001C01DFB1D: jmp     loc_1C013277B
 * 00000001C01DFB22: test    byte ptr cs:Microsoft_Windows_NtfsEnableBits+2, 20h
 * 00000001C01DFB29: jz      loc_1C0132501
 * 00000001C01DFB2F: mov     r8, qword ptr [rsp+78h+var_38]
 * 00000001C01DFB34: mov     r9d, eax
 * 00000001C01DFB37: call    McTemplateK0d_EtwWriteTransfer
 * 00000001C01DFB3C: nop
 * 00000001C01DFB3D: jmp     loc_1C0132501
 * 00000001C01DFB42: mov     rdx, rsi
 * 00000001C01DFB45: mov     rcx, rdi
 * 00000001C01DFB48: call    NtfsGetMftRecord
 * 00000001C01DFB4D: nop
 * 00000001C01DFB4E: jmp     loc_1C01324FF
 * 00000001C01DFB53: cmp     ebx, ebp
 * 00000001C01DFB55: jnz     loc_1C0132722
 * 00000001C01DFB5B: mov     rdx, rsi
 * 00000001C01DFB5E: mov     rcx, rdi
 * 00000001C01DFB61: call    NtfsSetReparsePoint
 * 00000001C01DFB66: nop
 * 00000001C01DFB67: jmp     loc_1C01324FF
 * 00000001C01DFB6C: mov     rdx, rsi
 * 00000001C01DFB6F: mov     rcx, rdi
 * 00000001C01DFB72: call    NtfsSetObjectId
 * 00000001C01DFB77: nop
 * 00000001C01DFB78: jmp     loc_1C01324FF
 * 00000001C01DFB7D: mov     rdx, rsi
 * 00000001C01DFB80: mov     rcx, rdi; int
 * 00000001C01DFB83: call    NtfsFindFilesOwnedBySid
 * 00000001C01DFB88: nop
 * 00000001C01DFB89: jmp     loc_1C01324FF
 * 00000001C01DFB8E: cmp     ebx, 13h
 * 00000001C01DFB91: jnz     loc_1C0132722
 * 00000001C01DFB97: mov     rdx, rsi
 * 00000001C01DFB9A: mov     rcx, rdi; int
 * 00000001C01DFB9D: call    NtfsSetEncryption
 * 00000001C01DFBA2: nop
 * 00000001C01DFBA3: jmp     loc_1C01324FF
 * 00000001C01DFBA8: mov     rdx, rsi
 * 00000001C01DFBAB: mov     rcx, rdi
 * 00000001C01DFBAE: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01DFBB3: nop
 * 00000001C01DFBB4: jmp     loc_1C01324FF
 * 00000001C01DFBB9: mov     rdx, rsi
 * 00000001C01DFBBC: mov     rcx, rdi
 * 00000001C01DFBBF: call    NtfsEnumerateUsnData
 * 00000001C01DFBC4: nop
 * 00000001C01DFBC5: jmp     loc_1C01324FF
 * 00000001C01DFBCA: mov     rdx, rsi
 * 00000001C01DFBCD: mov     rcx, rdi; int
 * 00000001C01DFBD0: call    NtfsDeleteReparsePoint
 * 00000001C01DFBD5: nop
 * 00000001C01DFBD6: jmp     loc_1C01324FF
 * 00000001C01DFBDB: mov     rdx, rsi
 * 00000001C01DFBDE: mov     rcx, rdi
 * 00000001C01DFBE1: call    NtfsEncryptionFsctl
 * 00000001C01DFBE6: nop
 * 00000001C01DFBE7: jmp     loc_1C01324FF
 * 00000001C01DFBEC: xor     r8d, r8d
 * 00000001C01DFBEF: jmp     short loc_1C01DFBF4
 * 00000001C01DFBF1: mov     r8b, 1
 * 00000001C01DFBF4: mov     rdx, rsi
 * 00000001C01DFBF7: mov     rcx, rdi; int
 * 00000001C01DFBFA: call    NtfsChangeVolumeSize
 * 00000001C01DFBFF: nop
 * 00000001C01DFC00: jmp     loc_1C01324FF
 * 00000001C01DFC05: mov     rdx, rsi
 * 00000001C01DFC08: mov     rcx, rdi; int
 * 00000001C01DFC0B: call    NtfsCreateUsnJournal
 * 00000001C01DFC10: nop
 * 00000001C01DFC11: jmp     loc_1C01324FF
 * 00000001C01DFC16: mov     rdx, rsi
 * 00000001C01DFC19: mov     rcx, rdi; int
 * 00000001C01DFC1C: call    NtfsReadRawEncrypted
 * 00000001C01DFC21: nop
 * 00000001C01DFC22: jmp     loc_1C01324FF
 * 00000001C01DFC27: mov     rdx, rsi
 * 00000001C01DFC2A: mov     rcx, rdi; int
 * 00000001C01DFC2D: call    NtfsWriteRawEncrypted
 * 00000001C01DFC32: nop
 * 00000001C01DFC33: jmp     loc_1C01324FF
 * 00000001C01DFC38: sub     ebx, 74h ; 't'
 * 00000001C01DFC3B: jz      short loc_1C01DFC96
 * 00000001C01DFC3D: sub     ebx, ebp
 * 00000001C01DFC3F: jz      short loc_1C01DFC85
 * 00000001C01DFC41: sub     ebx, ebp
 * 00000001C01DFC43: jz      short loc_1C01DFC74
 * 00000001C01DFC45: sub     ebx, ebp
 * 00000001C01DFC47: jz      short loc_1C01DFC63
 * 00000001C01DFC49: cmp     ebx, 8
 * 00000001C01DFC4C: jnz     loc_1C0132722
 * 00000001C01DFC52: mov     rdx, rsi
 * 00000001C01DFC55: mov     rcx, rdi
 * 00000001C01DFC58: call    NtfsInitiateRepair
 * 00000001C01DFC5D: nop
 * 00000001C01DFC5E: jmp     loc_1C01324FF
 * 00000001C01DFC63: mov     rdx, rsi
 * 00000001C01DFC66: mov     rcx, rdi
 * 00000001C01DFC69: call    NtfsWaitForRepair
 * 00000001C01DFC6E: nop
 * 00000001C01DFC6F: jmp     loc_1C01324FF
 * 00000001C01DFC74: mov     rdx, rsi
 * 00000001C01DFC77: mov     rcx, rdi
 * 00000001C01DFC7A: call    NtfsGetRepairState
 * 00000001C01DFC7F: nop
 * 00000001C01DFC80: jmp     loc_1C01324FF
 * 00000001C01DFC85: mov     rdx, rsi
 * 00000001C01DFC88: mov     rcx, rdi
 * 00000001C01DFC8B: call    NtfsSetRepairState
 * 00000001C01DFC90: nop
 * 00000001C01DFC91: jmp     loc_1C01324FF
 * 00000001C01DFC96: mov     rdx, rsi
 * 00000001C01DFC99: mov     rcx, rdi; int
 * 00000001C01DFC9C: call    NtfsSetZeroOnDeallocate
 * 00000001C01DFCA1: nop
 * 00000001C01DFCA2: jmp     loc_1C01324FF
 * 00000001C01DFCA7: mov     eax, [rdi+0Ch]
 * 00000001C01DFCAA: mov     rdx, rsi
 * 00000001C01DFCAD: mov     rcx, rdi
 * 00000001C01DFCB0: test    al, 1
 * 00000001C01DFCB2: jz      loc_1C013277B
 * 00000001C01DFCB8: call    NtfsLookupStreamFromCluster
 * 00000001C01DFCBD: nop
 * 00000001C01DFCBE: jmp     loc_1C01324FF
 * 00000001C01DFCC3: mov     rdx, rsi
 * 00000001C01DFCC6: mov     rcx, rdi
 * 00000001C01DFCC9: call    NtfsGlobalSdUpdate
 * 00000001C01DFCCE: nop
 * 00000001C01DFCCF: jmp     loc_1C01324FF
 * 00000001C01DFCD4: mov     rdx, rsi
 * 00000001C01DFCD7: mov     rcx, rdi
 * 00000001C01DFCDA: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01DFCDF: nop
 * 00000001C01DFCE0: jmp     loc_1C01324FF
 * 00000001C01DFCE5: mov     rdx, rsi
 * 00000001C01DFCE8: mov     rcx, rdi
 * 00000001C01DFCEB: call    NtfsSetShortNameBehavior
 * 00000001C01DFCF0: nop
 * 00000001C01DFCF1: jmp     loc_1C01324FF
 * 00000001C01DFCF6: mov     rdx, rsi
 * 00000001C01DFCF9: mov     rcx, rdi
 * 00000001C01DFCFC: call    NtfsQueryPersistentVolumeState
 * 00000001C01DFD01: nop
 * 00000001C01DFD02: jmp     loc_1C01324FF
 * 00000001C01DFD07: mov     rdx, rsi
 * 00000001C01DFD0A: mov     rcx, rdi
 * 00000001C01DFD0D: call    NtfsSetPersistentVolumeState
 * 00000001C01DFD12: nop
 * 00000001C01DFD13: jmp     loc_1C01324FF
 * 00000001C01DFD18: mov     rdx, rsi
 * 00000001C01DFD1B: mov     rcx, rdi
 * 00000001C01DFD1E: call    NtfsGetRetrievalPointerBase
 * 00000001C01DFD23: nop
 * 00000001C01DFD24: jmp     loc_1C01324FF
 * 00000001C01DFD29: mov     rdx, rsi
 * 00000001C01DFD2C: mov     rcx, rdi
 * 00000001C01DFD2F: call    NtfsGetBootAreaInfo
 * 00000001C01DFD34: nop
 * 00000001C01DFD35: jmp     loc_1C01324FF
 * 00000001C01DFD3A: mov     rdx, rsi
 * 00000001C01DFD3D: mov     rcx, rdi
 * 00000001C01DFD40: call    NtfsCheckForSection
 * 00000001C01DFD45: nop
 * 00000001C01DFD46: jmp     loc_1C01324FF
 * 00000001C01DFD4B: mov     rdx, rsi
 * 00000001C01DFD4E: mov     rcx, rdi; int
 * 00000001C01DFD51: call    NtfsUsnTrackModifiedRanges
 * 00000001C01DFD56: nop
 * 00000001C01DFD57: jmp     loc_1C01324FF
 * 00000001C01DFD5C: mov     rdx, rsi
 * 00000001C01DFD5F: mov     rcx, rdi
 * 00000001C01DFD62: call    NtfsQueryRegionInfo
 * 00000001C01DFD67: nop
 * 00000001C01DFD68: jmp     loc_1C01324FF
 * 00000001C01DFD6D: mov     rdx, rsi
 * 00000001C01DFD70: mov     rcx, rdi
 * 00000001C01DFD73: call    NtfsWriteUsnReason
 * 00000001C01DFD78: nop
 * 00000001C01DFD79: jmp     loc_1C01324FF
 * 00000001C01DFD7E: mov     eax, [rdi+0Ch]
 * 00000001C01DFD81: mov     rdx, rsi
 * 00000001C01DFD84: mov     rcx, rdi
 * 00000001C01DFD87: test    al, 1
 * 00000001C01DFD89: jz      loc_1C013277B
 * 00000001C01DFD8F: call    NtfsScrubData
 * 00000001C01DFD94: nop
 * 00000001C01DFD95: jmp     loc_1C01324FF
 * 00000001C01DFD9A: mov     rdx, rsi
 * 00000001C01DFD9D: mov     rcx, rdi
 * 00000001C01DFDA0: call    NtfsSparseOverAllocate
 * 00000001C01DFDA5: nop
 * 00000001C01DFDA6: jmp     loc_1C01324FF
 * 00000001C01DFDAB: mov     rdx, rsi
 * 00000001C01DFDAE: mov     rcx, rdi; int
 * 00000001C01DFDB1: call    NtfsQueryVolumeNumaInfo
 * 00000001C01DFDB6: nop
 * 00000001C01DFDB7: jmp     loc_1C01324FF
 * 00000001C01DFDBC: mov     r9b, 1
 * 00000001C01DFDBF: mov     r8b, r9b
 * 00000001C01DFDC2: jmp     loc_1C01325FA
 * 00000001C01DFDC7: mov     rdx, rsi
 * 00000001C01DFDCA: mov     rcx, rdi
 * 00000001C01DFDCD: call    NtfsQueryDirectAccessExtents
 * 00000001C01DFDD2: nop
 * 00000001C01DFDD3: jmp     loc_1C01324FF
 * 00000001C01DFDD8: mov     rdx, rsi
 * 00000001C01DFDDB: mov     rcx, rdi
 * 00000001C01DFDDE: call    NtfsGetStatisticsEx
 * 00000001C01DFDE3: nop
 * 00000001C01DFDE4: jmp     loc_1C01324FF
 * 00000001C01DFDE9: mov     rdx, rsi
 * 00000001C01DFDEC: mov     rcx, rdi
 * 00000001C01DFDEF: call    NtfsCleanVolumeMetadata
 * 00000001C01DFDF4: nop
 * 00000001C01DFDF5: jmp     loc_1C01324FF
 * 00000001C01DFDFA: mov     eax, [rdi+0Ch]
 * 00000001C01DFDFD: mov     rdx, rsi
 * 00000001C01DFE00: mov     rcx, rdi
 * 00000001C01DFE03: test    al, 1
 * 00000001C01DFE05: jz      loc_1C013277B
 * 00000001C01DFE0B: call    NtfsQueryFileMetadataOptimization
 * 00000001C01DFE10: nop
 * 00000001C01DFE11: jmp     loc_1C01324FF
 * 00000001C01DFE16: mov     eax, [rdi+0Ch]
 * 00000001C01DFE19: mov     rdx, rsi
 * 00000001C01DFE1C: mov     rcx, rdi; int
 * 00000001C01DFE1F: test    al, 1
 * 00000001C01DFE21: jz      loc_1C013277B
 * 00000001C01DFE27: call    NtfsInitiateFileMetadataOptimization
 * 00000001C01DFE2C: nop
 * 00000001C01DFE2D: jmp     loc_1C01324FF
 * 00000001C01DFE32: mov     rdx, rsi
 * 00000001C01DFE35: mov     rcx, rdi
 * 00000001C01DFE38: call    NtfsQueryBadRanges
 * 00000001C01DFE3D: nop
 * 00000001C01DFE3E: jmp     loc_1C01324FF
 * 00000001C01DFE43: sub     ebx, ebp
 * 00000001C01DFE45: jz      short loc_1C01DFE60
 * 00000001C01DFE47: cmp     ebx, ebp
 * 00000001C01DFE49: jnz     loc_1C0132722
 * 00000001C01DFE4F: mov     rdx, rsi
 * 00000001C01DFE52: mov     rcx, rdi
 * 00000001C01DFE55: call    NtfsRepairStorageReserve
 * 00000001C01DFE5A: nop
 * 00000001C01DFE5B: jmp     loc_1C01324FF
 * 00000001C01DFE60: mov     rdx, rsi
 * 00000001C01DFE63: mov     rcx, rdi
 * 00000001C01DFE66: call    NtfsDeleteStorageReserve
 * 00000001C01DFE6B: nop
 * 00000001C01DFE6C: jmp     loc_1C01324FF
 * 00000001C01DFE71: mov     rdx, rsi
 * 00000001C01DFE74: mov     rcx, rdi
 * 00000001C01DFE77: call    NtfsSetReparsePointEx
 * 00000001C01DFE7C: nop
 * 00000001C01DFE7D: jmp     loc_1C01324FF
 * 00000001C01DFE82: mov     rdx, rsi
 * 00000001C01DFE85: mov     rcx, rdi; int
 * 00000001C01DFE88: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C01DFE8D: nop
 * 00000001C01DFE8E: jmp     loc_1C01324FF
 * 00000001C01DFE93: mov     r8b, 1
 * 00000001C01DFE96: jmp     loc_1C013259E
 * 00000001C01DFE9B: mov     rdx, rsi
 * 00000001C01DFE9E: mov     rcx, rdi; int
 * 00000001C01DFEA1: call    NtfsReadFromPlex
 * 00000001C01DFEA6: nop
 * 00000001C01DFEA7: jmp     loc_1C01324FF
 * 00000001C01DFEAC: mov     rdx, rsi
 * 00000001C01DFEAF: mov     rcx, rdi
 * 00000001C01DFEB2: call    NtfsToggleTraceVolume
 * 00000001C01DFEB7: nop
 * 00000001C01DFEB8: jmp     loc_1C01324FF
 * 00000001C01DFEBD: xor     r8d, r8d
 * 00000001C01DFEC0: jmp     short loc_1C01DFEC5
 * 00000001C01DFEC2: mov     r8b, 1
 * 00000001C01DFEC5: mov     rdx, rsi
 * 00000001C01DFEC8: mov     rcx, rdi
 * 00000001C01DFECB: call    NtfsSetBreakOnCorrupt
 * 00000001C01DFED0: nop
 * 00000001C01DFED1: jmp     loc_1C01324FF
 * 00000001C01DFED6: cmp     ebx, 3E64h
 * 00000001C01DFEDC: jnz     loc_1C0132722
 * 00000001C01DFEE2: mov     rdx, rsi
 * 00000001C01DFEE5: mov     rcx, rdi; int
 * 00000001C01DFEE8: call    NtfsZeroRange
 * 00000001C01DFEED: nop
 * 00000001C01DFEEE: jmp     loc_1C01324FF
 * 00000001C01DFEF3: jz      short loc_1C01DFF23
 * 00000001C01DFEF5: sub     ebx, 98150h
 * 00000001C01DFEFB: jz      short loc_1C01DFF23
 * 00000001C01DFEFD: sub     ebx, ebp
 * 00000001C01DFEFF: jz      short loc_1C01DFF23
 * 00000001C01DFF01: sub     ebx, ebp
 * 00000001C01DFF03: jz      short loc_1C01DFF23
 * 00000001C01DFF05: sub     ebx, ebp
 * 00000001C01DFF07: jz      loc_1C0132942
 * 00000001C01DFF0D: sub     ebx, 8
 * 00000001C01DFF10: jz      loc_1C0132942
 * 00000001C01DFF16: sub     ebx, ebp
 * 00000001C01DFF18: jz      short loc_1C01DFF23
 * 00000001C01DFF1A: cmp     ebx, 10h
 * 00000001C01DFF1D: jnz     loc_1C0132722
 * 00000001C01DFF23: test    cs:dword_1C0095350, 800000h
 * 00000001C01DFF2D: jnz     loc_1C0132942
 * 00000001C01DFF33: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01DFF39: mov     ebx, 0C00000BBh
 * 00000001C01DFF3E: test    al, al
 * 00000001C01DFF40: jz      short loc_1C01DFF51
 * 00000001C01DFF42: mov     r8d, 1207A6h
 * 00000001C01DFF48: mov     edx, ebx
 * 00000001C01DFF4A: xor     ecx, ecx
 * 00000001C01DFF4C: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01DFF51: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01DFF57: test    al, al
 * 00000001C01DFF59: jz      short loc_1C01DFF6B
 * 00000001C01DFF5B: mov     r8d, 1207A7h
 * 00000001C01DFF61: mov     edx, ebx
 * 00000001C01DFF63: mov     rcx, rdi
 * 00000001C01DFF66: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01DFF6B: mov     r8d, ebx
 * 00000001C01DFF6E: jmp     loc_1C013275F
 * 00000001C01DFF73: sub     ebx, 274h
 * 00000001C01DFF79: jz      short loc_1C01DFFB1
 * 00000001C01DFF7B: sub     ebx, 8Ch
 * 00000001C01DFF81: jz      short loc_1C01DFFA0
 * 00000001C01DFF83: cmp     ebx, 0E0h
 * 00000001C01DFF89: jnz     loc_1C0132722
 * 00000001C01DFF8F: mov     rdx, rsi; Irp
 * 00000001C01DFF92: mov     rcx, rdi; int
 * 00000001C01DFF95: call    NtfsRearrangeFile
 * 00000001C01DFF9A: nop
 * 00000001C01DFF9B: jmp     loc_1C01324FF
 * 00000001C01DFFA0: mov     rdx, rsi
 * 00000001C01DFFA3: mov     rcx, rdi; int
 * 00000001C01DFFA6: call    NtfsShuffleFile
 * 00000001C01DFFAB: nop
 * 00000001C01DFFAC: jmp     loc_1C01324FF
 * 00000001C01DFFB1: mov     eax, [rdi+0Ch]
 * 00000001C01DFFB4: mov     rdx, rsi
 * 00000001C01DFFB7: mov     rcx, rdi
 * 00000001C01DFFBA: test    al, 1
 * 00000001C01DFFBC: jz      loc_1C013277B
 * 00000001C01DFFC2: call    NtfsRepairCopies
 * 00000001C01DFFC7: nop
 * 00000001C01DFFC8: jmp     loc_1C01324FF
 * 00000001C01DFFCD: mov     rdx, rsi
 * 00000001C01DFFD0: mov     rcx, rdi
 * 00000001C01DFFD3: call    NtfsOffloadWrite
 * 00000001C01DFFD8: nop
 * 00000001C01DFFD9: jmp     loc_1C01324FF
 * 00000001C01DFFDE: mov     rdx, rsi
 * 00000001C01DFFE1: mov     rcx, rdi
 * 00000001C01DFFE4: call    NtfsEncryptionKeyCtl
 * 00000001C01DFFE9: nop
 * 00000001C01DFFEA: jmp     loc_1C01324FF
 * 00000001C01DFFEF: mov     rdx, rsi
 * 00000001C01DFFF2: mov     rcx, rdi
 * 00000001C01DFFF5: call    NtfsGlobalCorruptionHandling
 * 00000001C01DFFFA: nop
 * 00000001C01DFFFB: jmp     loc_1C01324FF
 */
