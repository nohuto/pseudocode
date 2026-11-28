/*
 * XREFs of NtfsUserFsRequest @ 0x1C00CD990
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0114E78 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0q @ 0x1C0041420 (McTemplateK0q.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     WPP_SF_qqqDD @ 0x1C0043A48 (WPP_SF_qqqDD.c)
 *     NtfsGetRepairState @ 0x1C0048438 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0049F6C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004B20C (NtfsWaitForRepair.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsReadFileUsnData @ 0x1C00CE130 (NtfsReadFileUsnData.c)
 *     NtfsOplockRequest @ 0x1C00CE7EC (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00CF3D0 (NtfsReadUsnJournal.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsIsVolumeMounted @ 0x1C010EAE8 (NtfsIsVolumeMounted.c)
 *     NtfsSetPurgeFailureMode @ 0x1C011582C (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x1C0115E18 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     NtfsGetCompression @ 0x1C0119B28 (NtfsGetCompression.c)
 *     NtfsDeleteObjectId @ 0x1C011AA34 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C011AEA4 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsSendFileTypeNotification @ 0x1C011E194 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C011FC80 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C011FF54 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsIsVolumeDirty @ 0x1C0120D18 (NtfsIsVolumeDirty.c)
 *     NtfsLockVolume @ 0x1C0125FCC (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0126308 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C012EE64 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C012FED4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 *     NtfsSetExtendedDasdIo @ 0x1C013B1DC (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     NtfsDefragFile @ 0x1C01B0D88 (NtfsDefragFile.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01BEB0C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01BEDCC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01BF79C (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01BFEB8 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C01BFF18 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01C0BAC (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01C0E48 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01C1528 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsGetStatisticsEx @ 0x1C01C1FD8 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01C2E28 (NtfsGetVolumeData.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01C3458 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C3614 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C3CC4 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01C4298 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01C6C1C (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01C7F04 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C8C90 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01C9094 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01C9504 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01C978C (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01CAEE0 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01CC5E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01CEE20 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01CEF28 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D257C (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D2B14 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01D3484 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01D38E0 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01D6178 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01D66A8 (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C01D9CF8 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01D9F9C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01E09F0 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E6354 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 */

/*
 * Hex-Rays decompilation failed for NtfsUserFsRequest @ 0x1C00CD990
 * Reason: Hex-Rays returned no pseudocode for 0x1C00CD990
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00CD990: mov     [rsp+arg_10], rbx
 * 00000001C00CD995: mov     [rsp+arg_18], rbp
 * 00000001C00CD99A: push    rsi
 * 00000001C00CD99B: push    rdi
 * 00000001C00CD99C: push    r14
 * 00000001C00CD99E: sub     rsp, 60h
 * 00000001C00CD9A2: mov     rax, cs:__security_cookie
 * 00000001C00CD9A9: xor     rax, rsp
 * 00000001C00CD9AC: mov     [rsp+78h+var_20], rax
 * 00000001C00CD9B1: mov     rsi, rdx
 * 00000001C00CD9B4: mov     rdi, rcx
 * 00000001C00CD9B7: mov     rdx, [rdx+0B8h]
 * 00000001C00CD9BE: mov     ebx, [rdx+18h]
 * 00000001C00CD9C1: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00CD9C8: lea     rax, WPP_GLOBAL_Control
 * 00000001C00CD9CF: xor     r14d, r14d
 * 00000001C00CD9D2: mov     ebp, 900D7h
 * 00000001C00CD9D7: cmp     r10, rax
 * 00000001C00CD9DA: jz      short loc_1C00CD9EA
 * 00000001C00CD9DC: test    dword ptr [r10+2Ch], 8000000h
 * 00000001C00CD9E4: jnz     loc_1C018169A
 * 00000001C00CD9EA: cmp     [rdi+40h], r14
 * 00000001C00CD9EE: jz      loc_1C00CDF5C
 * 00000001C00CD9F4: mov     eax, 901F4h
 * 00000001C00CD9F9: cmp     ebx, eax
 * 00000001C00CD9FB: ja      loc_1C00CDA9A
 * 00000001C00CDA01: jz      loc_1C0181928
 * 00000001C00CDA07: mov     eax, 900A0h
 * 00000001C00CDA0C: cmp     ebx, eax
 * 00000001C00CDA0E: jbe     loc_1C00CDD06
 * 00000001C00CDA14: mov     eax, 900EFh
 * 00000001C00CDA19: cmp     ebx, eax
 * 00000001C00CDA1B: ja      loc_1C00CDB0D
 * 00000001C00CDA21: jz      loc_1C00CDCE6
 * 00000001C00CDA27: mov     eax, 900C4h
 * 00000001C00CDA2C: cmp     ebx, eax
 * 00000001C00CDA2E: jbe     loc_1C00CDAE6
 * 00000001C00CDA34: sub     ebx, ebp
 * 00000001C00CDA36: jz      loc_1C018186D
 * 00000001C00CDA3C: sub     ebx, 4
 * 00000001C00CDA3F: jz      loc_1C018185C
 * 00000001C00CDA45: sub     ebx, 4
 * 00000001C00CDA48: jz      loc_1C018184B
 * 00000001C00CDA4E: sub     ebx, 4
 * 00000001C00CDA51: jz      loc_1C018183A
 * 00000001C00CDA57: sub     ebx, 4
 * 00000001C00CDA5A: jz      loc_1C0181829
 * 00000001C00CDA60: cmp     ebx, 4
 * 00000001C00CDA63: jnz     loc_1C00CDC76
 * 00000001C00CDA69: mov     rdx, rsi
 * 00000001C00CDA6C: mov     rcx, rdi
 * 00000001C00CDA6F: call    NtfsReadFileUsnData
 * 00000001C00CDA74: mov     ebx, eax
 * 00000001C00CDA76: mov     eax, ebx
 * 00000001C00CDA78: mov     rcx, [rsp+78h+var_20]
 * 00000001C00CDA7D: xor     rcx, rsp; StackCookie
 * 00000001C00CDA80: call    __security_check_cookie
 * 00000001C00CDA85: lea     r11, [rsp+78h+var_18]
 * 00000001C00CDA8A: mov     rbx, [r11+30h]
 * 00000001C00CDA8E: mov     rbp, [r11+38h]
 * 00000001C00CDA92: mov     rsp, r11
 * 00000001C00CDA95: pop     r14
 * 00000001C00CDA97: pop     rdi
 * 00000001C00CDA98: pop     rsi
 * 00000001C00CDA99: retn
 * 00000001C00CDA9A: mov     eax, 903F0h
 * 00000001C00CDA9F: cmp     ebx, eax
 * 00000001C00CDAA1: ja      loc_1C00CDBBF
 * 00000001C00CDAA7: jz      loc_1C0181AE0
 * 00000001C00CDAAD: mov     eax, 902D0h
 * 00000001C00CDAB2: cmp     ebx, eax
 * 00000001C00CDAB4: ja      loc_1C00CDC2A
 * 00000001C00CDABA: jz      loc_1C01819E2
 * 00000001C00CDAC0: mov     eax, 9023Ch
 * 00000001C00CDAC5: cmp     ebx, eax
 * 00000001C00CDAC7: jbe     loc_1C00CE04C
 * 00000001C00CDACD: sub     ebx, 90240h
 * 00000001C00CDAD3: jnz     loc_1C00CDB72
 * 00000001C00CDAD9: mov     rdx, rsi
 * 00000001C00CDADC: mov     rcx, rdi
 * 00000001C00CDADF: call    NtfsOplockRequest
 * 00000001C00CDAE4: jmp     short loc_1C00CDA74
 * 00000001C00CDAE6: jz      loc_1C00CDEBE
 * 00000001C00CDAEC: sub     ebx, 900A4h
 * 00000001C00CDAF2: jz      loc_1C0181818
 * 00000001C00CDAF8: sub     ebx, 4
 * 00000001C00CDAFB: jnz     short loc_1C00CDB41
 * 00000001C00CDAFD: mov     rdx, rsi
 * 00000001C00CDB00: mov     rcx, rdi
 * 00000001C00CDB03: call    NtfsGetReparsePoint
 * 00000001C00CDB08: jmp     loc_1C00CDA74
 * 00000001C00CDB0D: mov     eax, 90198h
 * 00000001C00CDB12: cmp     ebx, eax
 * 00000001C00CDB14: ja      loc_1C00CDF1E
 * 00000001C00CDB1A: jz      loc_1C01818C2
 * 00000001C00CDB20: sub     ebx, 900F0h
 * 00000001C00CDB26: jz      loc_1C01818A9
 * 00000001C00CDB2C: sub     ebx, 4
 * 00000001C00CDB2F: jnz     short loc_1C00CDB94
 * 00000001C00CDB31: mov     rdx, rsi
 * 00000001C00CDB34: mov     rcx, rdi
 * 00000001C00CDB37: call    NtfsQueryUsnJournal
 * 00000001C00CDB3C: jmp     loc_1C00CDA74
 * 00000001C00CDB41: sub     ebx, 4
 * 00000001C00CDB44: jz      loc_1C0181807
 * 00000001C00CDB4A: sub     ebx, 7
 * 00000001C00CDB4D: jz      loc_1C01817F6
 * 00000001C00CDB53: sub     ebx, 8
 * 00000001C00CDB56: jnz     loc_1C00CDCB8
 * 00000001C00CDB5C: xor     r9d, r9d
 * 00000001C00CDB5F: mov     r8b, 1
 * 00000001C00CDB62: mov     rdx, rsi
 * 00000001C00CDB65: mov     rcx, rdi
 * 00000001C00CDB68: call    NtfsReadUsnJournal
 * 00000001C00CDB6D: jmp     loc_1C00CDA74
 * 00000001C00CDB72: sub     ebx, 20h ; ' '
 * 00000001C00CDB75: jz      loc_1C00CDCF6
 * 00000001C00CDB7B: sub     ebx, 10h
 * 00000001C00CDB7E: jnz     loc_1C00CDD7C
 * 00000001C00CDB84: mov     rdx, rsi
 * 00000001C00CDB87: mov     rcx, rdi
 * 00000001C00CDB8A: call    NtfsSetPurgeFailureMode
 * 00000001C00CDB8F: jmp     loc_1C00CDA74
 * 00000001C00CDB94: sub     ebx, 4
 * 00000001C00CDB97: jz      loc_1C0181898
 * 00000001C00CDB9D: sub     ebx, 4
 * 00000001C00CDBA0: jz      loc_1C00CDE24
 * 00000001C00CDBA6: sub     ebx, 24h ; '$'
 * 00000001C00CDBA9: jnz     loc_1C018187E
 * 00000001C00CDBAF: mov     rdx, rsi
 * 00000001C00CDBB2: mov     rcx, rdi; int
 * 00000001C00CDBB5: call    NtfsPrefetchFile
 * 00000001C00CDBBA: jmp     loc_1C00CDA74
 * 00000001C00CDBBF: mov     eax, 980C8h
 * 00000001C00CDBC4: cmp     ebx, eax
 * 00000001C00CDBC6: jbe     loc_1C00CDD51
 * 00000001C00CDBCC: mov     eax, 98168h
 * 00000001C00CDBD1: cmp     ebx, eax
 * 00000001C00CDBD3: jbe     loc_1C00CE0B0
 * 00000001C00CDBD9: sub     ebx, 98178h
 * 00000001C00CDBDF: jz      loc_1C0181BEC
 * 00000001C00CDBE5: sub     ebx, 4
 * 00000001C00CDBE8: jz      loc_1C0181BEC
 * 00000001C00CDBEE: sub     ebx, 8Ch
 * 00000001C00CDBF4: jz      loc_1C00CE0C7
 * 00000001C00CDBFA: sub     ebx, 60h ; '`'
 * 00000001C00CDBFD: jz      loc_1C0181BDB
 * 00000001C00CDC03: sub     ebx, 3DD8h
 * 00000001C00CDC09: jnz     loc_1C0181B80
 * 00000001C00CDC0F: mov     eax, [rdi+8]
 * 00000001C00CDC12: mov     rdx, rsi
 * 00000001C00CDC15: mov     rcx, rdi; int
 * 00000001C00CDC18: test    al, 1
 * 00000001C00CDC1A: jz      loc_1C00CDCD6
 * 00000001C00CDC20: call    NtfsSetCompression
 * 00000001C00CDC25: jmp     loc_1C00CDA74
 * 00000001C00CDC2A: mov     eax, 90360h
 * 00000001C00CDC2F: cmp     ebx, eax
 * 00000001C00CDC31: ja      loc_1C00CDD9E
 * 00000001C00CDC37: jz      loc_1C0181A64
 * 00000001C00CDC3D: sub     ebx, 902ECh
 * 00000001C00CDC43: jz      loc_1C0181A53
 * 00000001C00CDC49: sub     ebx, 4
 * 00000001C00CDC4C: jz      loc_1C0181A42
 * 00000001C00CDC52: sub     ebx, 4
 * 00000001C00CDC55: jz      loc_1C0181A31
 * 00000001C00CDC5B: sub     ebx, 54h ; 'T'
 * 00000001C00CDC5E: jz      loc_1C0181A20
 * 00000001C00CDC64: sub     ebx, 4
 * 00000001C00CDC67: jz      loc_1C0181A0F
 * 00000001C00CDC6D: cmp     ebx, 10h
 * 00000001C00CDC70: jz      loc_1C01819F3
 * 00000001C00CDC76: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00CDC7C: mov     ebp, 0C0000010h
 * 00000001C00CDC81: test    al, al
 * 00000001C00CDC83: jnz     loc_1C0181BA8
 * 00000001C00CDC89: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00CDC8F: mov     ebx, ebp
 * 00000001C00CDC91: test    al, al
 * 00000001C00CDC93: jnz     loc_1C0181BBD
 * 00000001C00CDC99: mov     r8d, ebp
 * 00000001C00CDC9C: test    rsi, rsi
 * 00000001C00CDC9F: mov     dword ptr [rsp+78h+var_58], r14d
 * 00000001C00CDCA4: setnz   r9b
 * 00000001C00CDCA8: mov     rdx, rsi
 * 00000001C00CDCAB: mov     rcx, rdi
 * 00000001C00CDCAE: call    NtfsExtendedCompleteRequestInternal
 * 00000001C00CDCB3: jmp     loc_1C00CDA76
 * 00000001C00CDCB8: sub     ebx, 1
 * 00000001C00CDCBB: jz      loc_1C01817E5
 * 00000001C00CDCC1: cmp     ebx, 4
 * 00000001C00CDCC4: jnz     short loc_1C00CDC76
 * 00000001C00CDCC6: mov     rdx, rsi
 * 00000001C00CDCC9: mov     rcx, rdi
 * 00000001C00CDCCC: call    NtfsCreateOrGetObjectId
 * 00000001C00CDCD1: jmp     loc_1C00CDA74
 * 00000001C00CDCD6: mov     r8b, 1
 * 00000001C00CDCD9: xor     r9d, r9d
 * 00000001C00CDCDC: call    NtfsPostRequest
 * 00000001C00CDCE1: jmp     loc_1C00CDA74
 * 00000001C00CDCE6: mov     rdx, rsi
 * 00000001C00CDCE9: mov     rcx, rdi
 * 00000001C00CDCEC: call    NtfsWriteUsnCloseRecord
 * 00000001C00CDCF1: jmp     loc_1C00CDA74
 * 00000001C00CDCF6: mov     rdx, rsi
 * 00000001C00CDCF9: mov     rcx, rdi
 * 00000001C00CDCFC: call    NtfsCorruptionHandling
 * 00000001C00CDD01: jmp     loc_1C00CDA74
 * 00000001C00CDD06: jz      loc_1C00CDECE
 * 00000001C00CDD0C: mov     eax, 9004Fh
 * 00000001C00CDD11: cmp     ebx, eax
 * 00000001C00CDD13: ja      loc_1C00CDE34
 * 00000001C00CDD19: jz      loc_1C00CE02C
 * 00000001C00CDD1F: mov     eax, 9001Ch
 * 00000001C00CDD24: cmp     ebx, eax
 * 00000001C00CDD26: jbe     loc_1C00CDFC4
 * 00000001C00CDD2C: sub     ebx, 90020h
 * 00000001C00CDD32: jz      loc_1C00CE0E7
 * 00000001C00CDD38: sub     ebx, 8
 * 00000001C00CDD3B: jnz     loc_1C00CDE8A
 * 00000001C00CDD41: mov     rdx, rsi
 * 00000001C00CDD44: mov     rcx, rdi
 * 00000001C00CDD47: call    NtfsIsVolumeMounted
 * 00000001C00CDD4C: jmp     loc_1C00CDA74
 * 00000001C00CDD51: jz      loc_1C0181B3D
 * 00000001C00CDD57: mov     eax, 94160h
 * 00000001C00CDD5C: cmp     ebx, eax
 * 00000001C00CDD5E: jbe     short loc_1C00CDDDC
 * 00000001C00CDD60: sub     ebx, 9416Ch
 * 00000001C00CDD66: jnz     loc_1C00CDEDE
 * 00000001C00CDD6C: mov     rdx, rsi
 * 00000001C00CDD6F: mov     rcx, rdi
 * 00000001C00CDD72: call    TxfFsctl
 * 00000001C00CDD77: jmp     loc_1C00CDA74
 * 00000001C00CDD7C: sub     ebx, 7
 * 00000001C00CDD7F: jz      loc_1C01819D1
 * 00000001C00CDD85: sub     ebx, 0Dh
 * 00000001C00CDD88: jnz     loc_1C01819AC
 * 00000001C00CDD8E: mov     rdx, rsi
 * 00000001C00CDD91: mov     rcx, rdi
 * 00000001C00CDD94: call    NtfsQueryFileRegions
 * 00000001C00CDD99: jmp     loc_1C00CDA74
 * 00000001C00CDD9E: sub     ebx, 9037Ch
 * 00000001C00CDDA4: jz      loc_1C0181ACF
 * 00000001C00CDDAA: sub     ebx, 10h
 * 00000001C00CDDAD: jz      loc_1C0181ABE
 * 00000001C00CDDB3: sub     ebx, 0Fh
 * 00000001C00CDDB6: jz      loc_1C0181AAD
 * 00000001C00CDDBC: sub     ebx, 10h
 * 00000001C00CDDBF: jz      loc_1C0181AA2
 * 00000001C00CDDC5: sub     ebx, 29h ; ')'
 * 00000001C00CDDC8: jz      loc_1C0181A91
 * 00000001C00CDDCE: cmp     ebx, 18h
 * 00000001C00CDDD1: jnz     loc_1C00CDC76
 * 00000001C00CDDD7: jmp     loc_1C0181A80
 * 00000001C00CDDDC: jz      short loc_1C00CDD6C
 * 00000001C00CDDDE: sub     ebx, 90404h
 * 00000001C00CDDE4: jz      loc_1C0181B2C
 * 00000001C00CDDEA: sub     ebx, 1BF4h
 * 00000001C00CDDF0: jz      loc_1C0181B18
 * 00000001C00CDDF6: sub     ebx, 4
 * 00000001C00CDDF9: jz      loc_1C0181B13
 * 00000001C00CDDFF: sub     ebx, 8
 * 00000001C00CDE02: jz      loc_1C0181B02
 * 00000001C00CDE08: sub     ebx, 20CBh
 * 00000001C00CDE0E: jnz     loc_1C00CE099
 * 00000001C00CDE14: mov     rdx, rsi
 * 00000001C00CDE17: mov     rcx, rdi
 * 00000001C00CDE1A: call    NtfsQueryAllocatedRanges
 * 00000001C00CDE1F: jmp     loc_1C00CDA74
 * 00000001C00CDE24: mov     rdx, rsi; Irp
 * 00000001C00CDE27: mov     rcx, rdi; Context
 * 00000001C00CDE2A: call    NtfsMarkHandle
 * 00000001C00CDE2F: jmp     loc_1C00CDA74
 * 00000001C00CDE34: mov     eax, 90073h
 * 00000001C00CDE39: cmp     ebx, eax
 * 00000001C00CDE3B: jbe     loc_1C00CDF90
 * 00000001C00CDE41: sub     ebx, 90074h
 * 00000001C00CDE47: jz      loc_1C01817D4
 * 00000001C00CDE4D: sub     ebx, 4
 * 00000001C00CDE50: jz      loc_1C00CE03C
 * 00000001C00CDE56: sub     ebx, 0Bh
 * 00000001C00CDE59: jz      loc_1C00CE01C
 * 00000001C00CDE5F: sub     ebx, 0Ch
 * 00000001C00CDE62: jz      loc_1C01817C3
 * 00000001C00CDE68: sub     ebx, 9
 * 00000001C00CDE6B: jz      loc_1C01817B2
 * 00000001C00CDE71: cmp     ebx, 4
 * 00000001C00CDE74: jnz     loc_1C00CDC76
 * 00000001C00CDE7A: mov     rdx, rsi
 * 00000001C00CDE7D: mov     rcx, rdi
 * 00000001C00CDE80: call    NtfsGetObjectId
 * 00000001C00CDE85: jmp     loc_1C00CDA74
 * 00000001C00CDE8A: sub     ebx, 4
 * 00000001C00CDE8D: jz      loc_1C018170D
 * 00000001C00CDE93: sub     ebx, 4
 * 00000001C00CDE96: jz      loc_1C01816FC
 * 00000001C00CDE9C: sub     ebx, 0Bh
 * 00000001C00CDE9F: jz      loc_1C00CE089
 * 00000001C00CDEA5: cmp     ebx, 1
 * 00000001C00CDEA8: jnz     loc_1C00CDC76
 * 00000001C00CDEAE: mov     rdx, rsi
 * 00000001C00CDEB1: mov     rcx, rdi; int
 * 00000001C00CDEB4: call    NtfsGetCompression
 * 00000001C00CDEB9: jmp     loc_1C00CDA74
 * 00000001C00CDEBE: mov     rdx, rsi
 * 00000001C00CDEC1: mov     rcx, rdi; int
 * 00000001C00CDEC4: call    NtfsSetSparse
 * 00000001C00CDEC9: jmp     loc_1C00CDA74
 * 00000001C00CDECE: mov     rdx, rsi
 * 00000001C00CDED1: mov     rcx, rdi
 * 00000001C00CDED4: call    NtfsDeleteObjectId
 * 00000001C00CDED9: jmp     loc_1C00CDA74
 * 00000001C00CDEDE: sub     ebx, 4
 * 00000001C00CDEE1: jz      loc_1C00CDD6C
 * 00000001C00CDEE7: sub     ebx, 1Ch
 * 00000001C00CDEEA: jz      loc_1C00CDD6C
 * 00000001C00CDEF0: sub     ebx, 54h ; 'T'
 * 00000001C00CDEF3: jz      loc_1C00CDD6C
 * 00000001C00CDEF9: sub     ebx, 4
 * 00000001C00CDEFC: jz      loc_1C00CDD6C
 * 00000001C00CDF02: cmp     ebx, 80h
 * 00000001C00CDF08: jnz     loc_1C00CDC76
 * 00000001C00CDF0E: mov     rdx, rsi
 * 00000001C00CDF11: mov     rcx, rdi
 * 00000001C00CDF14: call    NtfsOffloadRead
 * 00000001C00CDF19: jmp     loc_1C00CDA74
 * 00000001C00CDF1E: sub     ebx, 9019Ch
 * 00000001C00CDF24: jz      loc_1C0181917
 * 00000001C00CDF2A: sub     ebx, 4
 * 00000001C00CDF2D: jz      loc_1C0181906
 * 00000001C00CDF33: sub     ebx, 8
 * 00000001C00CDF36: jz      loc_1C01818F5
 * 00000001C00CDF3C: sub     ebx, 8
 * 00000001C00CDF3F: jz      loc_1C01818AE
 * 00000001C00CDF45: sub     ebx, 4
 * 00000001C00CDF48: jz      loc_1C01818E4
 * 00000001C00CDF4E: cmp     ebx, 38h ; '8'
 * 00000001C00CDF51: jnz     loc_1C00CDC76
 * 00000001C00CDF57: jmp     loc_1C01818D3
 * 00000001C00CDF5C: cmp     ebx, 90260h
 * 00000001C00CDF62: jz      loc_1C0181C51
 * 00000001C00CDF68: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00CDF6E: mov     ebp, 0C0000010h
 * 00000001C00CDF73: test    al, al
 * 00000001C00CDF75: jnz     loc_1C0181C3C
 * 00000001C00CDF7B: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00CDF81: mov     ebx, ebp
 * 00000001C00CDF83: test    al, al
 * 00000001C00CDF85: jz      loc_1C00CDC99
 * 00000001C00CDF8B: jmp     loc_1C0181BC5
 * 00000001C00CDF90: jz      loc_1C01817A1
 * 00000001C00CDF96: sub     ebx, 90050h
 * 00000001C00CDF9C: jz      loc_1C00CDAD9
 * 00000001C00CDFA2: sub     ebx, 0Ch
 * 00000001C00CDFA5: jz      loc_1C00CDAD9
 * 00000001C00CDFAB: sub     ebx, 4
 * 00000001C00CDFAE: jnz     loc_1C018175B
 * 00000001C00CDFB4: mov     rdx, rsi
 * 00000001C00CDFB7: mov     rcx, rdi
 * 00000001C00CDFBA: call    NtfsGetStatistics
 * 00000001C00CDFBF: jmp     loc_1C00CDA74
 * 00000001C00CDFC4: jz      loc_1C00CE0D7
 * 00000001C00CDFCA: sub     ebx, 90000h
 * 00000001C00CDFD0: jz      loc_1C00CDAD9
 * 00000001C00CDFD6: sub     ebx, 4
 * 00000001C00CDFD9: jz      loc_1C00CDAD9
 * 00000001C00CDFDF: sub     ebx, 4
 * 00000001C00CDFE2: jz      loc_1C00CDAD9
 * 00000001C00CDFE8: sub     ebx, 4
 * 00000001C00CDFEB: jz      loc_1C00CDAD9
 * 00000001C00CDFF1: sub     ebx, 4
 * 00000001C00CDFF4: jz      loc_1C00CDAD9
 * 00000001C00CDFFA: sub     ebx, 4
 * 00000001C00CDFFD: jz      loc_1C00CDAD9
 * 00000001C00CE003: cmp     ebx, 4
 * 00000001C00CE006: jnz     loc_1C00CDC76
 * 00000001C00CE00C: mov     rdx, rsi
 * 00000001C00CE00F: mov     rcx, rdi
 * 00000001C00CE012: call    NtfsLockVolume
 * 00000001C00CE017: jmp     loc_1C00CDA74
 * 00000001C00CE01C: mov     rdx, rsi
 * 00000001C00CE01F: mov     rcx, rdi
 * 00000001C00CE022: call    NtfsSetExtendedDasdIo
 * 00000001C00CE027: jmp     loc_1C00CDA74
 * 00000001C00CE02C: mov     rdx, rsi
 * 00000001C00CE02F: mov     rcx, rdi
 * 00000001C00CE032: call    NtfsSetBootloaderAccessed
 * 00000001C00CE037: jmp     loc_1C00CDA74
 * 00000001C00CE03C: mov     rdx, rsi
 * 00000001C00CE03F: mov     rcx, rdi
 * 00000001C00CE042: call    NtfsIsVolumeDirty
 * 00000001C00CE047: jmp     loc_1C00CDA74
 * 00000001C00CE04C: jz      loc_1C018199B
 * 00000001C00CE052: sub     ebx, 901F8h
 * 00000001C00CE058: jz      loc_1C00CDD6C
 * 00000001C00CE05E: sub     ebx, 4
 * 00000001C00CE061: jz      loc_1C018197F
 * 00000001C00CE067: sub     ebx, 4
 * 00000001C00CE06A: jz      loc_1C00CDD6C
 * 00000001C00CE070: sub     ebx, 4
 * 00000001C00CE073: jnz     loc_1C0181939
 * 00000001C00CE079: mov     rdx, rsi
 * 00000001C00CE07C: mov     rcx, rdi
 * 00000001C00CE07F: call    NtfsSendFileTypeNotification
 * 00000001C00CE084: jmp     loc_1C00CDA74
 * 00000001C00CE089: mov     rdx, rsi
 * 00000001C00CE08C: mov     rcx, rdi
 * 00000001C00CE08F: call    NtfsQueryRetrievalPointers
 * 00000001C00CE094: jmp     loc_1C00CDA74
 * 00000001C00CE099: sub     ebx, 4Fh ; 'O'
 * 00000001C00CE09C: jz      loc_1C0181AF1
 * 00000001C00CE0A2: cmp     ebx, 2Ah ; '*'
 * 00000001C00CE0A5: jz      loc_1C00CDD6C
 * 00000001C00CE0AB: jmp     loc_1C00CDC76
 * 00000001C00CE0B0: jz      loc_1C0181BEC
 * 00000001C00CE0B6: sub     ebx, 98144h
 * 00000001C00CE0BC: jz      loc_1C00CDD6C
 * 00000001C00CE0C2: jmp     loc_1C0181B4E
 * 00000001C00CE0C7: mov     rdx, rsi
 * 00000001C00CE0CA: mov     rcx, rdi
 * 00000001C00CE0CD: call    NtfsFileLevelTrim
 * 00000001C00CE0D2: jmp     loc_1C00CDA74
 * 00000001C00CE0D7: mov     rdx, rsi
 * 00000001C00CE0DA: mov     rcx, rdi
 * 00000001C00CE0DD: call    NtfsUnlockVolume
 * 00000001C00CE0E2: jmp     loc_1C00CDA74
 * 00000001C00CE0E7: mov     eax, [rdi+8]
 * 00000001C00CE0EA: test    al, 1
 * 00000001C00CE0EC: jz      loc_1C018172D
 * 00000001C00CE0F2: lea     rdx, [rsp+78h+var_30]
 * 00000001C00CE0F7: mov     rcx, rsi
 * 00000001C00CE0FA: call    cs:__imp_IoGetActivityIdIrp
 * 00000001C00CE100: lea     rcx, [rsp+78h+var_30]
 * 00000001C00CE105: mov     rdx, rsi
 * 00000001C00CE108: test    eax, eax
 * 00000001C00CE10A: cmovs   rcx, r14
 * 00000001C00CE10E: mov     [rsp+78h+var_38], rcx
 * 00000001C00CE113: mov     rcx, rdi
 * 00000001C00CE116: call    NtfsDismountVolume
 * 00000001C00CE11B: mov     ebx, eax
 * 00000001C00CE11D: test    eax, eax
 * 00000001C00CE11F: jns     loc_1C00CDA76
 * 00000001C00CE125: jmp     loc_1C0181738
 * 00000001C018169A: movzx   ecx, byte ptr [r10+29h]
 * 00000001C018169F: cmp     ebx, ebp
 * 00000001C01816A1: mov     eax, r14d
 * 00000001C01816A4: setnz   al
 * 00000001C01816A7: add     eax, 3
 * 00000001C01816AA: cmp     ecx, eax
 * 00000001C01816AC: jb      loc_1C00CD9EA
 * 00000001C01816B2: test    rdi, rdi
 * 00000001C01816B5: jz      short loc_1C01816C4
 * 00000001C01816B7: test    dword ptr [rdi+0Ch], 100000h
 * 00000001C01816BE: jnz     loc_1C00CD9EA
 * 00000001C01816C4: movzx   eax, byte ptr [rdx+1]
 * 00000001C01816C8: lea     r8, WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids
 * 00000001C01816CF: mov     rcx, [r10+18h]
 * 00000001C01816D3: mov     edx, 0Bh
 * 00000001C01816D8: mov     [rsp+78h+var_40], ebx
 * 00000001C01816DC: mov     r9, rsi
 * 00000001C01816DF: mov     [rsp+78h+var_48], eax
 * 00000001C01816E3: mov     rax, [rdi+40h]
 * 00000001C01816E7: mov     [rsp+78h+var_50], rax
 * 00000001C01816EC: mov     [rsp+78h+var_58], rdi
 * 00000001C01816F1: call    WPP_SF_qqqDD
 * 00000001C01816F6: nop
 * 00000001C01816F7: jmp     loc_1C00CD9EA
 * 00000001C01816FC: mov     rdx, rsi
 * 00000001C01816FF: mov     rcx, rdi
 * 00000001C0181702: call    NtfsMarkVolumeDirty
 * 00000001C0181707: nop
 * 00000001C0181708: jmp     loc_1C00CDA74
 * 00000001C018170D: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0181713: test    rsi, rsi
 * 00000001C0181716: mov     ebx, r14d
 * 00000001C0181719: mov     dword ptr [rsp+78h+var_58], 1
 * 00000001C0181721: setnz   r9b
 * 00000001C0181725: xor     r8d, r8d
 * 00000001C0181728: jmp     loc_1C00CDCA8
 * 00000001C018172D: mov     rdx, rsi
 * 00000001C0181730: mov     rcx, rdi
 * 00000001C0181733: jmp     loc_1C00CDCD6
 * 00000001C0181738: test    cs:Microsoft_Windows_NtfsEnableBits, 80000h
 * 00000001C0181742: jz      loc_1C00CDA76
 * 00000001C0181748: mov     r8, [rsp+78h+var_38]
 * 00000001C018174D: mov     r9d, eax
 * 00000001C0181750: call    McTemplateK0q
 * 00000001C0181755: nop
 * 00000001C0181756: jmp     loc_1C00CDA76
 * 00000001C018175B: sub     ebx, 4
 * 00000001C018175E: jz      short loc_1C0181790
 * 00000001C0181760: sub     ebx, 4
 * 00000001C0181763: jz      short loc_1C018177F
 * 00000001C0181765: cmp     ebx, 7
 * 00000001C0181768: jnz     loc_1C00CDC76
 * 00000001C018176E: mov     rdx, rsi
 * 00000001C0181771: mov     rcx, rdi; int
 * 00000001C0181774: call    NtfsGetVolumeBitmap
 * 00000001C0181779: nop
 * 00000001C018177A: jmp     loc_1C00CDA74
 * 00000001C018177F: mov     rdx, rsi
 * 00000001C0181782: mov     rcx, rdi
 * 00000001C0181785: call    NtfsGetMftRecord
 * 00000001C018178A: nop
 * 00000001C018178B: jmp     loc_1C00CDA74
 * 00000001C0181790: mov     rdx, rsi
 * 00000001C0181793: mov     rcx, rdi
 * 00000001C0181796: call    NtfsGetVolumeData
 * 00000001C018179B: nop
 * 00000001C018179C: jmp     loc_1C00CDA74
 * 00000001C01817A1: mov     rdx, rsi
 * 00000001C01817A4: mov     rcx, rdi
 * 00000001C01817A7: call    NtfsGetRetrievalPointers
 * 00000001C01817AC: nop
 * 00000001C01817AD: jmp     loc_1C00CDA74
 * 00000001C01817B2: mov     rdx, rsi
 * 00000001C01817B5: mov     rcx, rdi
 * 00000001C01817B8: call    NtfsSetObjectId
 * 00000001C01817BD: nop
 * 00000001C01817BE: jmp     loc_1C00CDA74
 * 00000001C01817C3: mov     rdx, rsi
 * 00000001C01817C6: mov     rcx, rdi; int
 * 00000001C01817C9: call    NtfsFindFilesOwnedBySid
 * 00000001C01817CE: nop
 * 00000001C01817CF: jmp     loc_1C00CDA74
 * 00000001C01817D4: mov     rdx, rsi
 * 00000001C01817D7: mov     rcx, rdi
 * 00000001C01817DA: call    NtfsDefragFile
 * 00000001C01817DF: nop
 * 00000001C01817E0: jmp     loc_1C00CDA74
 * 00000001C01817E5: mov     rdx, rsi
 * 00000001C01817E8: mov     rcx, rdi
 * 00000001C01817EB: call    NtfsSetObjectIdExtendedInfo
 * 00000001C01817F0: nop
 * 00000001C01817F1: jmp     loc_1C00CDA74
 * 00000001C01817F6: mov     rdx, rsi
 * 00000001C01817F9: mov     rcx, rdi
 * 00000001C01817FC: call    NtfsEnumerateUsnData
 * 00000001C0181801: nop
 * 00000001C0181802: jmp     loc_1C00CDA74
 * 00000001C0181807: mov     rdx, rsi
 * 00000001C018180A: mov     rcx, rdi; int
 * 00000001C018180D: call    NtfsDeleteReparsePoint
 * 00000001C0181812: nop
 * 00000001C0181813: jmp     loc_1C00CDA74
 * 00000001C0181818: mov     rdx, rsi; int
 * 00000001C018181B: mov     rcx, rdi; int
 * 00000001C018181E: call    NtfsSetReparsePoint
 * 00000001C0181823: nop
 * 00000001C0181824: jmp     loc_1C00CDA74
 * 00000001C0181829: mov     rdx, rsi
 * 00000001C018182C: mov     rcx, rdi
 * 00000001C018182F: call    NtfsCreateUsnJournal
 * 00000001C0181834: nop
 * 00000001C0181835: jmp     loc_1C00CDA74
 * 00000001C018183A: mov     rdx, rsi
 * 00000001C018183D: mov     rcx, rdi
 * 00000001C0181840: call    NtfsReadRawEncrypted
 * 00000001C0181845: nop
 * 00000001C0181846: jmp     loc_1C00CDA74
 * 00000001C018184B: mov     rdx, rsi
 * 00000001C018184E: mov     rcx, rdi; int
 * 00000001C0181851: call    NtfsWriteRawEncrypted
 * 00000001C0181856: nop
 * 00000001C0181857: jmp     loc_1C00CDA74
 * 00000001C018185C: mov     rdx, rsi
 * 00000001C018185F: mov     rcx, rdi
 * 00000001C0181862: call    NtfsEncryptionFsctl
 * 00000001C0181867: nop
 * 00000001C0181868: jmp     loc_1C00CDA74
 * 00000001C018186D: mov     rdx, rsi
 * 00000001C0181870: mov     rcx, rdi; int
 * 00000001C0181873: call    NtfsSetEncryption
 * 00000001C0181878: nop
 * 00000001C0181879: jmp     loc_1C00CDA74
 * 00000001C018187E: cmp     ebx, 74h ; 't'
 * 00000001C0181881: jnz     loc_1C00CDC76
 * 00000001C0181887: mov     rdx, rsi
 * 00000001C018188A: mov     rcx, rdi
 * 00000001C018188D: call    NtfsSetZeroOnDeallocate
 * 00000001C0181892: nop
 * 00000001C0181893: jmp     loc_1C00CDA74
 * 00000001C0181898: mov     rdx, rsi
 * 00000001C018189B: mov     rcx, rdi
 * 00000001C018189E: call    NtfsDeleteUsnJournal
 * 00000001C01818A3: nop
 * 00000001C01818A4: jmp     loc_1C00CDA74
 * 00000001C01818A9: xor     r8d, r8d
 * 00000001C01818AC: jmp     short loc_1C01818B1
 * 00000001C01818AE: mov     r8b, 1
 * 00000001C01818B1: mov     rdx, rsi
 * 00000001C01818B4: mov     rcx, rdi; int
 * 00000001C01818B7: call    NtfsChangeVolumeSize
 * 00000001C01818BC: nop
 * 00000001C01818BD: jmp     loc_1C00CDA74
 * 00000001C01818C2: mov     rdx, rsi
 * 00000001C01818C5: mov     rcx, rdi
 * 00000001C01818C8: call    NtfsSetRepairState
 * 00000001C01818CD: nop
 * 00000001C01818CE: jmp     loc_1C00CDA74
 * 00000001C01818D3: mov     rdx, rsi
 * 00000001C01818D6: mov     rcx, rdi
 * 00000001C01818D9: call    NtfsResetVolsnapBehaviorForVolume
 * 00000001C01818DE: nop
 * 00000001C01818DF: jmp     loc_1C00CDA74
 * 00000001C01818E4: mov     rdx, rsi
 * 00000001C01818E7: mov     rcx, rdi
 * 00000001C01818EA: call    NtfsSetShortNameBehavior
 * 00000001C01818EF: nop
 * 00000001C01818F0: jmp     loc_1C00CDA74
 * 00000001C01818F5: mov     rdx, rsi
 * 00000001C01818F8: mov     rcx, rdi
 * 00000001C01818FB: call    NtfsInitiateRepair
 * 00000001C0181900: nop
 * 00000001C0181901: jmp     loc_1C00CDA74
 * 00000001C0181906: mov     rdx, rsi
 * 00000001C0181909: mov     rcx, rdi
 * 00000001C018190C: call    NtfsWaitForRepair
 * 00000001C0181911: nop
 * 00000001C0181912: jmp     loc_1C00CDA74
 * 00000001C0181917: mov     rdx, rsi
 * 00000001C018191A: mov     rcx, rdi
 * 00000001C018191D: call    NtfsGetRepairState
 * 00000001C0181922: nop
 * 00000001C0181923: jmp     loc_1C00CDA74
 * 00000001C0181928: mov     rdx, rsi
 * 00000001C018192B: mov     rcx, rdi
 * 00000001C018192E: call    NtfsGlobalSdUpdate
 * 00000001C0181933: nop
 * 00000001C0181934: jmp     loc_1C00CDA74
 * 00000001C0181939: sub     ebx, 2Ch ; ','
 * 00000001C018193C: jz      short loc_1C018196E
 * 00000001C018193E: sub     ebx, 4
 * 00000001C0181941: jz      short loc_1C018195D
 * 00000001C0181943: cmp     ebx, 4
 * 00000001C0181946: jnz     loc_1C00CDC76
 * 00000001C018194C: mov     rdx, rsi
 * 00000001C018194F: mov     rcx, rdi
 * 00000001C0181952: call    NtfsSetPersistentVolumeState
 * 00000001C0181957: nop
 * 00000001C0181958: jmp     loc_1C00CDA74
 * 00000001C018195D: mov     rdx, rsi
 * 00000001C0181960: mov     rcx, rdi
 * 00000001C0181963: call    NtfsGetRetrievalPointerBase
 * 00000001C0181968: nop
 * 00000001C0181969: jmp     loc_1C00CDA74
 * 00000001C018196E: mov     rdx, rsi
 * 00000001C0181971: mov     rcx, rdi
 * 00000001C0181974: call    NtfsGetBootAreaInfo
 * 00000001C0181979: nop
 * 00000001C018197A: jmp     loc_1C00CDA74
 * 00000001C018197F: mov     eax, [rdi+8]
 * 00000001C0181982: mov     rdx, rsi
 * 00000001C0181985: mov     rcx, rdi
 * 00000001C0181988: test    al, 1
 * 00000001C018198A: jz      loc_1C00CDCD6
 * 00000001C0181990: call    NtfsLookupStreamFromCluster
 * 00000001C0181995: nop
 * 00000001C0181996: jmp     loc_1C00CDA74
 * 00000001C018199B: mov     rdx, rsi
 * 00000001C018199E: mov     rcx, rdi
 * 00000001C01819A1: call    NtfsQueryPersistentVolumeState
 * 00000001C01819A6: nop
 * 00000001C01819A7: jmp     loc_1C00CDA74
 * 00000001C01819AC: cmp     ebx, 2Ch ; ','
 * 00000001C01819AF: jnz     loc_1C00CDC76
 * 00000001C01819B5: mov     eax, [rdi+8]
 * 00000001C01819B8: mov     rdx, rsi
 * 00000001C01819BB: mov     rcx, rdi
 * 00000001C01819BE: test    al, 1
 * 00000001C01819C0: jz      loc_1C00CDCD6
 * 00000001C01819C6: call    NtfsScrubData
 * 00000001C01819CB: nop
 * 00000001C01819CC: jmp     loc_1C00CDA74
 * 00000001C01819D1: mov     rdx, rsi
 * 00000001C01819D4: mov     rcx, rdi
 * 00000001C01819D7: call    NtfsQueryFileLayout
 * 00000001C01819DC: nop
 * 00000001C01819DD: jmp     loc_1C00CDA74
 * 00000001C01819E2: mov     rdx, rsi
 * 00000001C01819E5: mov     rcx, rdi
 * 00000001C01819E8: call    NtfsWriteUsnReason
 * 00000001C01819ED: nop
 * 00000001C01819EE: jmp     loc_1C00CDA74
 * 00000001C01819F3: mov     eax, [rdi+8]
 * 00000001C01819F6: mov     rdx, rsi
 * 00000001C01819F9: mov     rcx, rdi; int
 * 00000001C01819FC: test    al, 1
 * 00000001C01819FE: jz      loc_1C00CDCD6
 * 00000001C0181A04: call    NtfsInitiateFileMetadataOptimization
 * 00000001C0181A09: nop
 * 00000001C0181A0A: jmp     loc_1C00CDA74
 * 00000001C0181A0F: mov     rdx, rsi
 * 00000001C0181A12: mov     rcx, rdi
 * 00000001C0181A15: call    NtfsSparseOverAllocate
 * 00000001C0181A1A: nop
 * 00000001C0181A1B: jmp     loc_1C00CDA74
 * 00000001C0181A20: mov     rdx, rsi
 * 00000001C0181A23: mov     rcx, rdi
 * 00000001C0181A26: call    NtfsCheckForSection
 * 00000001C0181A2B: nop
 * 00000001C0181A2C: jmp     loc_1C00CDA74
 * 00000001C0181A31: mov     rdx, rsi
 * 00000001C0181A34: mov     rcx, rdi; int
 * 00000001C0181A37: call    NtfsUsnTrackModifiedRanges
 * 00000001C0181A3C: nop
 * 00000001C0181A3D: jmp     loc_1C00CDA74
 * 00000001C0181A42: mov     rdx, rsi
 * 00000001C0181A45: mov     rcx, rdi
 * 00000001C0181A48: call    NtfsQueryRegionInfo
 * 00000001C0181A4D: nop
 * 00000001C0181A4E: jmp     loc_1C00CDA74
 * 00000001C0181A53: mov     rdx, rsi
 * 00000001C0181A56: mov     rcx, rdi
 * 00000001C0181A59: call    NtfsQueryStorageClasses
 * 00000001C0181A5E: nop
 * 00000001C0181A5F: jmp     loc_1C00CDA74
 * 00000001C0181A64: mov     eax, [rdi+8]
 * 00000001C0181A67: mov     rdx, rsi
 * 00000001C0181A6A: mov     rcx, rdi
 * 00000001C0181A6D: test    al, 1
 * 00000001C0181A6F: jz      loc_1C00CDCD6
 * 00000001C0181A75: call    NtfsQueryFileMetadataOptimization
 * 00000001C0181A7A: nop
 * 00000001C0181A7B: jmp     loc_1C00CDA74
 * 00000001C0181A80: mov     rdx, rsi
 * 00000001C0181A83: mov     rcx, rdi
 * 00000001C0181A86: call    NtfsQueryBadRanges
 * 00000001C0181A8B: nop
 * 00000001C0181A8C: jmp     loc_1C00CDA74
 * 00000001C0181A91: mov     rdx, rsi
 * 00000001C0181A94: mov     rcx, rdi
 * 00000001C0181A97: call    NtfsQueryVolumeNumaInfo
 * 00000001C0181A9C: nop
 * 00000001C0181A9D: jmp     loc_1C00CDA74
 * 00000001C0181AA2: mov     r9b, 1
 * 00000001C0181AA5: mov     r8b, r9b
 * 00000001C0181AA8: jmp     loc_1C00CDB62
 * 00000001C0181AAD: mov     rdx, rsi
 * 00000001C0181AB0: mov     rcx, rdi
 * 00000001C0181AB3: call    NtfsQueryDirectAccessExtents
 * 00000001C0181AB8: nop
 * 00000001C0181AB9: jmp     loc_1C00CDA74
 * 00000001C0181ABE: mov     rdx, rsi
 * 00000001C0181AC1: mov     rcx, rdi
 * 00000001C0181AC4: call    NtfsGetStatisticsEx
 * 00000001C0181AC9: nop
 * 00000001C0181ACA: jmp     loc_1C00CDA74
 * 00000001C0181ACF: mov     rdx, rsi
 * 00000001C0181AD2: mov     rcx, rdi
 * 00000001C0181AD5: call    NtfsCleanVolumeMetadata
 * 00000001C0181ADA: nop
 * 00000001C0181ADB: jmp     loc_1C00CDA74
 * 00000001C0181AE0: mov     rdx, rsi
 * 00000001C0181AE3: mov     rcx, rdi
 * 00000001C0181AE6: call    NtfsSetDaxAllocAlignmentHint
 * 00000001C0181AEB: nop
 * 00000001C0181AEC: jmp     loc_1C00CDA74
 * 00000001C0181AF1: mov     rdx, rsi
 * 00000001C0181AF4: mov     rcx, rdi
 * 00000001C0181AF7: call    NtfsReadFromPlex
 * 00000001C0181AFC: nop
 * 00000001C0181AFD: jmp     loc_1C00CDA74
 * 00000001C0181B02: mov     rdx, rsi
 * 00000001C0181B05: mov     rcx, rdi
 * 00000001C0181B08: call    NtfsToggleTraceVolume
 * 00000001C0181B0D: nop
 * 00000001C0181B0E: jmp     loc_1C00CDA74
 * 00000001C0181B13: xor     r8d, r8d
 * 00000001C0181B16: jmp     short loc_1C0181B1B
 * 00000001C0181B18: mov     r8b, 1
 * 00000001C0181B1B: mov     rdx, rsi
 * 00000001C0181B1E: mov     rcx, rdi
 * 00000001C0181B21: call    NtfsSetBreakOnCorrupt
 * 00000001C0181B26: nop
 * 00000001C0181B27: jmp     loc_1C00CDA74
 * 00000001C0181B2C: mov     rdx, rsi
 * 00000001C0181B2F: mov     rcx, rdi
 * 00000001C0181B32: call    NtfsEncryptionKeyCtl
 * 00000001C0181B37: nop
 * 00000001C0181B38: jmp     loc_1C00CDA74
 * 00000001C0181B3D: mov     rdx, rsi
 * 00000001C0181B40: mov     rcx, rdi; Context
 * 00000001C0181B43: call    NtfsZeroRange
 * 00000001C0181B48: nop
 * 00000001C0181B49: jmp     loc_1C00CDA74
 * 00000001C0181B4E: sub     ebx, 0Ch
 * 00000001C0181B51: jz      loc_1C0181BEC
 * 00000001C0181B57: sub     ebx, 4
 * 00000001C0181B5A: jz      loc_1C0181BEC
 * 00000001C0181B60: sub     ebx, 4
 * 00000001C0181B63: jz      loc_1C0181BEC
 * 00000001C0181B69: sub     ebx, 4
 * 00000001C0181B6C: jz      loc_1C00CDD6C
 * 00000001C0181B72: cmp     ebx, 8
 * 00000001C0181B75: jnz     loc_1C00CDC76
 * 00000001C0181B7B: jmp     loc_1C00CDD6C
 * 00000001C0181B80: cmp     ebx, 274h
 * 00000001C0181B86: jnz     loc_1C00CDC76
 * 00000001C0181B8C: mov     eax, [rdi+8]
 * 00000001C0181B8F: mov     rdx, rsi
 * 00000001C0181B92: mov     rcx, rdi
 * 00000001C0181B95: test    al, 1
 * 00000001C0181B97: jz      loc_1C00CDCD6
 * 00000001C0181B9D: call    NtfsRepairCopies
 * 00000001C0181BA2: nop
 * 00000001C0181BA3: jmp     loc_1C00CDA74
 * 00000001C0181BA8: mov     r8d, 121D43h
 * 00000001C0181BAE: mov     edx, ebp
 * 00000001C0181BB0: xor     ecx, ecx
 * 00000001C0181BB2: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0181BB7: nop
 * 00000001C0181BB8: jmp     loc_1C00CDC89
 * 00000001C0181BBD: mov     r8d, 121D44h
 * 00000001C0181BC3: jmp     short loc_1C0181BCB
 * 00000001C0181BC5: mov     r8d, 121D52h
 * 00000001C0181BCB: mov     edx, ebp
 * 00000001C0181BCD: mov     rcx, rdi
 * 00000001C0181BD0: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0181BD5: nop
 * 00000001C0181BD6: jmp     loc_1C00CDC99
 * 00000001C0181BDB: mov     rdx, rsi
 * 00000001C0181BDE: mov     rcx, rdi
 * 00000001C0181BE1: call    NtfsOffloadWrite
 * 00000001C0181BE6: nop
 * 00000001C0181BE7: jmp     loc_1C00CDA74
 * 00000001C0181BEC: test    cs:dword_1C0087210, 800000h
 * 00000001C0181BF6: jnz     loc_1C00CDD6C
 * 00000001C0181BFC: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0181C02: mov     ebx, 0C00000BBh
 * 00000001C0181C07: test    al, al
 * 00000001C0181C09: jz      short loc_1C0181C1A
 * 00000001C0181C0B: mov     r8d, 121C9Dh
 * 00000001C0181C11: mov     edx, ebx
 * 00000001C0181C13: xor     ecx, ecx
 * 00000001C0181C15: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0181C1A: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C0181C20: test    al, al
 * 00000001C0181C22: jz      short loc_1C0181C34
 * 00000001C0181C24: mov     r8d, 121C9Eh
 * 00000001C0181C2A: mov     edx, ebx
 * 00000001C0181C2C: mov     rcx, rdi
 * 00000001C0181C2F: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0181C34: mov     r8d, ebx
 * 00000001C0181C37: jmp     loc_1C00CDC9C
 * 00000001C0181C3C: mov     r8d, 121D51h
 * 00000001C0181C42: mov     edx, ebp
 * 00000001C0181C44: xor     ecx, ecx
 * 00000001C0181C46: call    NtfsStatusTraceAndDebugInternal
 * 00000001C0181C4B: nop
 * 00000001C0181C4C: jmp     loc_1C00CDF7B
 * 00000001C0181C51: mov     rdx, rsi
 * 00000001C0181C54: mov     rcx, rdi
 * 00000001C0181C57: call    NtfsGlobalCorruptionHandling
 * 00000001C0181C5C: nop
 * 00000001C0181C5D: jmp     loc_1C00CDA74
 */
