/*
 * XREFs of NtfsMountVolume @ 0x1C0163AC0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0125BF4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00276EC (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002DEF4 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsInitializeMftViewCounts @ 0x1C002EC60 (NtfsInitializeMftViewCounts.c)
 *     NtfsAreClustersDangling @ 0x1C002EE60 (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C002EEA4 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C002EF0C (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReleaseVolumeCorruption @ 0x1C004079C (NtfsReleaseVolumeCorruption.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C004362C (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0043958 (NtfsReallocateReservedUsaBuffer.c)
 *     McTemplateK0djhzr2 @ 0x1C00452A0 (McTemplateK0djhzr2.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C004533C (McTemplateK0phzr1jhzr4.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0045564 (NtfsCatchCorruptionExceptionFilter.c)
 *     WPP_SF_qqL @ 0x1C0047C68 (WPP_SF_qqL.c)
 *     WPP_SF_qqZZ @ 0x1C0047CD0 (WPP_SF_qqZZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C3760 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsInitializeMftRecord @ 0x1C0117A7C (NtfsInitializeMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C014A0A8 (NtfsTelemetryMount.c)
 *     NtfsUpdateAttributeTable @ 0x1C014A69C (NtfsUpdateAttributeTable.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeUsnJournal @ 0x1C0151C74 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C015689C (NtfsInitializeCorruptLog.c)
 *     NtfsStartLogFile @ 0x1C015DCC0 (NtfsStartLogFile.c)
 *     NtfsSynchronizeBootSectors @ 0x1C015FF4C (NtfsSynchronizeBootSectors.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C016024C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C0160898 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsOpenSystemFile @ 0x1C0160A54 (NtfsOpenSystemFile.c)
 *     NtfsReadBootSector @ 0x1C01613F8 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01616D8 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeName @ 0x1C01619EC (NtfsFillVcbVolumeName.c)
 *     NtfsInitializeDevice @ 0x1C0162520 (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0168CB8 (NtfsInitializeClusterAllocation.c)
 *     NtfsInitializeQuotaFile @ 0x1C016BA8C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016BB24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C016BBC4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C016BC64 (NtfsInitializeSecurityFile.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C017146C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsRestartVolume @ 0x1C0171810 (NtfsRestartVolume.c)
 *     NtfsOpenRootDirectory @ 0x1C0173AA0 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01745B0 (NtfsUpdateVolumeInfo.c)
 *     NtfsScanMftBitmap @ 0x1C0174B24 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C0175478 (NtfsGetVolumeInformation.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01756C8 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01758E8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01760AC (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01762C4 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01767F8 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C0177BEC (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C0177CF4 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C0177D64 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C0177DA4 (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01C0D00 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01C7828 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01C78BC (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01C8E2C (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01CA418 (NtfsTriggerSpotVerify.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C021FED0 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _IRP *a2, char **a3, _QWORD *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  int ActivityIdIrp; // eax
  __int64 v9; // r9
  __int128 *v10; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v16; // ebx
  char *v17; // r14
  __int64 v18; // r8
  PVOID PoolWithTag; // r13
  int BootSector; // r12d
  __int64 v21; // r8
  _QWORD *v22; // r13
  int v23; // ebx
  unsigned __int8 v24; // cl
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  int v28; // ecx
  unsigned int v29; // eax
  char *v30; // rdx
  char v31; // al
  unsigned int v32; // r8d
  unsigned int v33; // ecx
  int v34; // eax
  unsigned int v35; // eax
  int v36; // ecx
  char v37; // cl
  unsigned int v38; // r8d
  unsigned int v39; // ecx
  __int64 v40; // rax
  _DWORD *v41; // rcx
  __int64 v42; // r13
  unsigned int v43; // ecx
  signed __int64 v44; // rdx
  unsigned __int16 *v45; // rbx
  PVOID v46; // rax
  __int64 v47; // rax
  const void **v48; // rbx
  __int16 v49; // ax
  PVOID v50; // rax
  unsigned int v51; // r10d
  int v52; // ecx
  unsigned __int64 v53; // rbx
  unsigned int v54; // r11d
  __int64 v55; // rdx
  __int64 v56; // r9
  __int64 v57; // r9
  __int64 v58; // r13
  __int64 v59; // r8
  int *v60; // rcx
  char *v61; // rbx
  __int64 v62; // rax
  __int64 v63; // rcx
  int v64; // r12d
  unsigned int v65; // eax
  int v66; // r13d
  __int64 v67; // rbx
  char v68; // bl
  __int64 v69; // rcx
  char *v70; // rcx
  char *v71; // rdx
  char v72; // cl
  unsigned int v73; // eax
  int v74; // ebx
  PVOID v75; // rcx
  volatile signed __int32 *v76; // r12
  __int64 v77; // r9
  char *v78; // r13
  __int64 v79; // r8
  NTSTATUS Status; // edx
  _DWORD *v81; // r13
  __int64 v82; // rbx
  __int64 *v83; // r12
  _QWORD *v84; // rdx
  int v85; // r8d
  signed __int64 v86; // rbx
  _QWORD *v87; // rax
  int v88; // ecx
  signed __int64 v89; // rdx
  bool v90; // zf
  signed __int64 v91; // r13
  __int64 v92; // rbx
  __int64 v93; // rax
  int v94; // r9d
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rcx
  bool v98; // zf
  signed __int64 v99; // rdx
  unsigned __int64 v100; // rdx
  unsigned int v101; // ebx
  unsigned int v102; // eax
  unsigned int i; // ecx
  __int64 v104; // r13
  struct _MDL *Mdl; // rax
  _DWORD *v106; // r13
  struct _MDL *v107; // rax
  __int64 v108; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  int v110; // r9d
  struct _CC_FILE_SIZES *v111; // rbx
  _FILE_OBJECT *QuadPart; // rcx
  int v113; // ecx
  _QWORD *v114; // rbx
  LONGLONG v115; // r8
  __int64 v116; // rax
  int v117; // r9d
  int v118; // r9d
  __int64 v119; // rax
  unsigned int v120; // eax
  int v121; // r13d
  PVOID v122; // rcx
  struct _MDL *v123; // rbx
  PVOID v124; // r14
  char *v125; // r13
  __int64 v126; // rbx
  int v127; // eax
  PVOID v128; // rax
  __int64 v129; // r9
  char *v130; // r14
  unsigned int v131; // edx
  PVOID v132; // rax
  __int64 *v133; // rbx
  __int64 v134; // rdx
  _QWORD *v135; // r13
  _QWORD *v136; // r8
  int v137; // r9d
  __int64 v138; // rcx
  __int64 v139; // r14
  _QWORD *v140; // rax
  int v141; // ecx
  signed __int64 v142; // rdx
  bool v143; // zf
  signed __int64 v144; // r12
  _QWORD *v145; // rax
  int v146; // edx
  signed __int64 v147; // r8
  signed __int64 v148; // rcx
  bool v149; // zf
  signed __int64 v150; // rcx
  unsigned __int64 v151; // rcx
  int *v152; // r12
  char *v153; // r13
  signed __int64 v154; // rax
  __int64 v155; // rcx
  signed __int64 v156; // rdx
  int v157; // r8d
  signed __int64 v158; // r14
  _QWORD *v159; // rax
  int v160; // ecx
  signed __int64 v161; // r8
  bool v162; // zf
  signed __int64 v163; // r12
  __int64 v164; // rdx
  ULONG v165; // ecx
  int v166; // r9d
  _DWORD *v167; // r14
  unsigned int v168; // eax
  int v169; // ecx
  _BYTE *v170; // r14
  char v171; // cl
  char v172; // al
  char v173; // al
  _DWORD *v174; // rbx
  PVOID v175; // r14
  __int64 v176; // r8
  __int64 v177; // r8
  char *v178; // r14
  volatile signed __int32 *v179; // rbx
  PVOID v180; // r14
  __int64 v181; // r8
  __int64 v182; // r9
  _BYTE *v183; // r14
  __int64 *v184; // rbx
  __int64 v185; // r9
  _DWORD *v186; // r12
  int v187; // eax
  bool v188; // bl
  int v189; // ecx
  unsigned __int8 v190; // cf
  __int64 *v191; // r13
  __int64 v192; // rdx
  __int64 v193; // rdx
  char *v194; // r13
  int v195; // eax
  unsigned int v196; // eax
  unsigned int v197; // eax
  int v198; // ecx
  int v199; // edx
  unsigned int v200; // eax
  _DWORD *v201; // r14
  unsigned int v202; // ecx
  _DWORD *v203; // r14
  char *v204; // r14
  volatile signed __int32 *v205; // rbx
  PVOID v206; // r14
  volatile signed __int32 v207; // eax
  _DWORD *v208; // r14
  void *v209; // rcx
  char v210; // cl
  __int64 v211; // rax
  char v212; // dl
  char v213; // cl
  char v214; // r13
  __int64 v215; // rbx
  __int64 v216; // rax
  PVOID v217; // rcx
  PMDL v218; // r12
  __int64 v219; // rax
  __int64 v220; // rax
  __int64 v221; // rax
  __int64 v222; // rax
  __int64 v223; // rax
  __int64 v224; // rax
  __int64 v225; // rax
  __int64 v226; // rax
  __int64 v227; // rax
  __int64 v228; // rax
  __int64 v229; // rax
  __int64 v230; // rax
  __int64 v231; // rax
  int v232; // r12d
  int v233; // r12d
  ULONGLONG v234; // rbx
  int v235; // ecx
  _QWORD *v236; // rcx
  __int64 v237; // r9
  char *v238; // rbx
  unsigned __int16 v239; // cx
  unsigned __int16 v240; // dx
  __int64 v241; // rax
  unsigned __int16 v242; // cx
  ULONGLONG v243; // r14
  unsigned __int16 v244; // r12
  __int64 v245; // r9
  __int64 v246; // r8
  char v247; // r14
  unsigned int v248; // r8d
  unsigned int v249; // r8d
  _QWORD *v250; // rax
  _QWORD *v251; // rdx
  PIRP Irp; // [rsp+20h] [rbp-508h]
  int Context; // [rsp+28h] [rbp-500h]
  unsigned __int16 v254[2]; // [rsp+60h] [rbp-4C8h] BYREF
  char v255; // [rsp+64h] [rbp-4C4h]
  __int64 v256; // [rsp+68h] [rbp-4C0h]
  PVOID v257; // [rsp+70h] [rbp-4B8h]
  char v258; // [rsp+78h] [rbp-4B0h]
  char v259; // [rsp+79h] [rbp-4AFh]
  _BYTE v260[2]; // [rsp+7Ah] [rbp-4AEh] BYREF
  int v261; // [rsp+7Ch] [rbp-4ACh]
  unsigned __int16 v262; // [rsp+80h] [rbp-4A8h]
  char v263; // [rsp+84h] [rbp-4A4h]
  char v264; // [rsp+85h] [rbp-4A3h]
  char v265; // [rsp+86h] [rbp-4A2h] BYREF
  char v266; // [rsp+87h] [rbp-4A1h]
  _BYTE v267[2]; // [rsp+88h] [rbp-4A0h] BYREF
  char v268; // [rsp+8Ah] [rbp-49Eh]
  char v269; // [rsp+8Bh] [rbp-49Dh]
  char v270; // [rsp+8Ch] [rbp-49Ch] BYREF
  char v271; // [rsp+8Dh] [rbp-49Bh]
  char updated; // [rsp+8Eh] [rbp-49Ah]
  char v273; // [rsp+8Fh] [rbp-499h]
  char v274; // [rsp+90h] [rbp-498h]
  unsigned int v275; // [rsp+94h] [rbp-494h]
  char v276; // [rsp+98h] [rbp-490h]
  __int64 v277; // [rsp+A0h] [rbp-488h]
  char *v278; // [rsp+A8h] [rbp-480h]
  char restarted; // [rsp+B0h] [rbp-478h]
  char v280; // [rsp+B1h] [rbp-477h]
  bool v281; // [rsp+B2h] [rbp-476h]
  char v282; // [rsp+B3h] [rbp-475h] BYREF
  char v283; // [rsp+B4h] [rbp-474h]
  _IRP *v284; // [rsp+B8h] [rbp-470h]
  _DWORD *v285; // [rsp+C0h] [rbp-468h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-460h] BYREF
  __int64 v287; // [rsp+D0h] [rbp-458h]
  _IRP *v288; // [rsp+D8h] [rbp-450h]
  int v289; // [rsp+E0h] [rbp-448h] BYREF
  __int16 v290; // [rsp+E4h] [rbp-444h]
  __int16 v291; // [rsp+E6h] [rbp-442h]
  ULONG ReturnLength; // [rsp+ECh] [rbp-43Ch] BYREF
  int v293; // [rsp+F0h] [rbp-438h]
  int v294; // [rsp+F4h] [rbp-434h]
  char v295; // [rsp+F9h] [rbp-42Fh]
  __int64 v296; // [rsp+100h] [rbp-428h]
  PVOID v297; // [rsp+110h] [rbp-418h]
  unsigned int v298; // [rsp+118h] [rbp-410h] BYREF
  __int16 v299; // [rsp+11Ch] [rbp-40Ch]
  __int16 v300; // [rsp+11Eh] [rbp-40Ah]
  void *Src; // [rsp+120h] [rbp-408h] BYREF
  unsigned __int16 v302; // [rsp+128h] [rbp-400h]
  _DWORD *v303; // [rsp+130h] [rbp-3F8h] BYREF
  int v304; // [rsp+138h] [rbp-3F0h]
  PVOID v305; // [rsp+140h] [rbp-3E8h]
  unsigned __int16 v306; // [rsp+148h] [rbp-3E0h] BYREF
  PVOID v307; // [rsp+150h] [rbp-3D8h]
  LARGE_INTEGER Lsn; // [rsp+158h] [rbp-3D0h] BYREF
  __int64 v309; // [rsp+160h] [rbp-3C8h] BYREF
  __int64 v310; // [rsp+168h] [rbp-3C0h]
  PVOID v311; // [rsp+170h] [rbp-3B8h]
  __int64 v312; // [rsp+178h] [rbp-3B0h] BYREF
  __int64 v313; // [rsp+180h] [rbp-3A8h] BYREF
  __int64 v314; // [rsp+188h] [rbp-3A0h] BYREF
  unsigned int Data; // [rsp+190h] [rbp-398h] BYREF
  PVOID v316; // [rsp+198h] [rbp-390h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+1A0h] [rbp-388h]
  __int64 v318; // [rsp+1A8h] [rbp-380h] BYREF
  char **v319; // [rsp+1B0h] [rbp-378h]
  unsigned int v320; // [rsp+1B8h] [rbp-370h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1C0h] [rbp-368h] BYREF
  unsigned __int16 v322; // [rsp+1D0h] [rbp-358h]
  unsigned __int8 v323; // [rsp+1D2h] [rbp-356h]
  __int16 v324; // [rsp+1D4h] [rbp-354h]
  char v325; // [rsp+1D6h] [rbp-352h]
  __int16 v326; // [rsp+1D8h] [rbp-350h]
  __int16 v327; // [rsp+1DAh] [rbp-34Eh]
  char v328; // [rsp+1DCh] [rbp-34Ch]
  __int16 v329; // [rsp+1DEh] [rbp-34Ah]
  __int16 v330; // [rsp+1E0h] [rbp-348h]
  __int16 v331; // [rsp+1E2h] [rbp-346h]
  int v332; // [rsp+1E4h] [rbp-344h]
  int v333; // [rsp+1E8h] [rbp-340h]
  PDEVICE_OBJECT TargetDevice; // [rsp+1F0h] [rbp-338h]
  HANDLE KeyHandle; // [rsp+1F8h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+200h] [rbp-328h] BYREF
  ULONGLONG v337; // [rsp+208h] [rbp-320h]
  __int64 v338; // [rsp+210h] [rbp-318h]
  _WORD v339[4]; // [rsp+218h] [rbp-310h] BYREF
  __int64 v340; // [rsp+220h] [rbp-308h]
  int v341; // [rsp+238h] [rbp-2F0h]
  char *v342; // [rsp+240h] [rbp-2E8h]
  LARGE_INTEGER FileOffset; // [rsp+248h] [rbp-2E0h] BYREF
  __int64 v344; // [rsp+250h] [rbp-2D8h]
  struct _CC_FILE_SIZES *v345; // [rsp+258h] [rbp-2D0h]
  __int64 v346; // [rsp+260h] [rbp-2C8h] BYREF
  __int64 v347; // [rsp+268h] [rbp-2C0h] BYREF
  _QWORD *v348; // [rsp+270h] [rbp-2B8h]
  _IRP *v349; // [rsp+278h] [rbp-2B0h]
  signed __int64 v350; // [rsp+288h] [rbp-2A0h]
  unsigned __int16 v351; // [rsp+290h] [rbp-298h] BYREF
  PVOID P; // [rsp+298h] [rbp-290h]
  int v353; // [rsp+2A0h] [rbp-288h] BYREF
  const wchar_t *v354; // [rsp+2A8h] [rbp-280h]
  _UNICODE_STRING ValueName; // [rsp+2B0h] [rbp-278h] BYREF
  int v356; // [rsp+2C0h] [rbp-268h] BYREF
  const wchar_t *v357; // [rsp+2C8h] [rbp-260h]
  _UNICODE_STRING v358; // [rsp+2D0h] [rbp-258h] BYREF
  char v359[64]; // [rsp+2F0h] [rbp-238h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+330h] [rbp-1F8h] BYREF
  _OBJECT_ATTRIBUTES v361; // [rsp+360h] [rbp-1C8h] BYREF
  __int64 v362[12]; // [rsp+390h] [rbp-198h] BYREF
  const GUID *v363; // [rsp+3F0h] [rbp-138h] BYREF
  __int128 v364; // [rsp+3F8h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+410h] [rbp-118h] BYREF
  __int128 v366; // [rsp+420h] [rbp-108h]
  __int128 v367; // [rsp+430h] [rbp-F8h]
  __int128 v368; // [rsp+440h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+450h] [rbp-D8h]
  __int128 v370; // [rsp+460h] [rbp-C8h]
  __int128 v371; // [rsp+470h] [rbp-B8h]
  __int128 v372; // [rsp+480h] [rbp-A8h]
  _QWORD v373[6]; // [rsp+490h] [rbp-98h] BYREF
  ULONGLONG v374; // [rsp+4C0h] [rbp-68h]
  ULONGLONG v375; // [rsp+4C8h] [rbp-60h]

  v284 = a2;
  v287 = a1;
  v296 = a1;
  v277 = a1;
  v288 = a2;
  v349 = a2;
  v319 = a3;
  v348 = a4;
  v261 = 0;
  v293 = 0;
  v294 = 0;
  v303 = 0LL;
  v316 = 0LL;
  v297 = 0LL;
  v311 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v366 = 0LL;
  v367 = 0LL;
  v368 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v370 = 0LL;
  v371 = 0LL;
  v372 = 0LL;
  v270 = 0;
  v255 = 0;
  v264 = 0;
  v273 = 0;
  v258 = 1;
  v266 = 0;
  v259 = 0;
  updated = 0;
  v268 = 0;
  v254[0] = 0;
  v305 = 0LL;
  v260[0] = 0;
  v276 = 0;
  v269 = 0;
  v256 = 1182427LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = MEMORY[0xFFFFF78000000014];
  v285 = (_DWORD *)MEMORY[0xFFFFF78000000014];
  v373[0] = UnbiasedInterruptTime;
  v262 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v364);
    v10 = &v364;
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    v363 = (const GUID *)v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      v364 = *ActivityIdThread;
      v363 = (const GUID *)&v364;
    }
    else
    {
      v363 = 0LL;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182464LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v12 = 1182465LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v12);
    return 3221225807LL;
  }
  v13 = *((_QWORD *)a2 + 23);
  v338 = v13;
  TargetDevice = *(PDEVICE_OBJECT *)(v13 + 16);
  v310 = *(_QWORD *)(v13 + 8);
  v14 = *(_QWORD *)(v310 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182485LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v12 = 1182486LL;
    goto LABEL_23;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice == *(_QWORD *)(v13 + 16) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182501LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v12 = 1182502LL;
    goto LABEL_23;
  }
  if ( (dword_1C0090350 & 0x1000) == 0 )
  {
    v17 = 0LL;
    v257 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v261 = NtfsInitializeDevice(a1, v310, (__int64)TargetDevice, &v270, (PDEVICE_OBJECT *)&v303);
    if ( v261 < 0 )
      goto LABEL_515;
    v17 = *(char **)(a1 + 64);
    v257 = v17;
    v278 = v17;
    *((_DWORD *)v17 + 2129) = HIDWORD(v285);
    *((_DWORD *)v17 + 2128) = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v17 + 89), 0x6646744Eu);
    v297 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, (__int64)v284, (__int64)v17, PoolWithTag, 3);
    v341 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, (__int64)v17) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1182560LL;
LABEL_512:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v21);
        goto LABEL_513;
      }
      goto LABEL_513;
    }
    v256 = 0x1B300120B77LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v17, 0);
    NtfsTelemetryFillVcbMountGuid((UUID *)v17);
    v269 = 1;
    v22 = v297;
    v322 = *(_WORD *)((char *)v297 + 11);
    v23 = v322;
    v323 = *((_BYTE *)v297 + 13);
    v24 = v323;
    v324 = *((_WORD *)v297 + 7);
    v325 = *((_BYTE *)v297 + 16);
    v326 = *(_WORD *)((char *)v297 + 17);
    v327 = *(_WORD *)((char *)v297 + 19);
    v328 = *((_BYTE *)v297 + 21);
    v329 = *((_WORD *)v297 + 11);
    v330 = *((_WORD *)v297 + 12);
    v331 = *((_WORD *)v297 + 13);
    v332 = *((_DWORD *)v297 + 7);
    v333 = *((_DWORD *)v297 + 8);
    *((_DWORD *)v17 + 89) = v322;
    v25 = v23 * NtfsGetTrueSectorsPerCluster(v24);
    *((_DWORD *)v17 + 87) = v25;
    if ( (unsigned int)(v25 - 512) > 0x1FFE00 || ((v25 - 1) & v25) != 0 )
    {
      v256 = 0x1B400120BC0LL;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 1182657LL;
        goto LABEL_512;
      }
      goto LABEL_513;
    }
    NtfsComputeTrimLimitsForVolume(v17);
    *((_QWORD *)v17 + 52) = v22[5];
    *((_QWORD *)v17 + 50) = v22[6];
    *((_QWORD *)v17 + 51) = v22[7];
    v256 = 0x1B500120BDCLL;
    if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, (__int64)v284, (__int64)v17, v22, BootSector);
    if ( (dword_1C0090350 & 0x20) != 0 )
      *((_DWORD *)v17 + 1649) |= 1u;
    if ( (dword_1C0090350 & 0x800) != 0 )
      *((_DWORD *)v17 + 1649) |= 2u;
    v26 = *((_DWORD *)v17 + 87) - 1;
    *((_DWORD *)v17 + 118) = v26;
    *((_DWORD *)v17 + 119) = ~v26;
    *((_DWORD *)v17 + 120) = 0;
    v27 = *((_DWORD *)v17 + 87);
    v28 = 0;
    while ( 1 )
    {
      v275 = v27;
      if ( v27 <= 1 )
        break;
      *((_DWORD *)v17 + 120) = ++v28;
      v27 >>= 1;
    }
    *((_DWORD *)v17 + 99) = 4096 >> v28;
    if ( !(4096 >> v28) )
      *((_DWORD *)v17 + 99) = 1;
    v29 = (unsigned int)(*((_DWORD *)v17 + 78) + *((_DWORD *)v17 + 118)) >> *((_DWORD *)v17 + 120);
    *((_DWORD *)v17 + 78) = v29;
    if ( !v29 )
      *((_DWORD *)v17 + 78) = 1;
    *((_QWORD *)v17 + 68) = (__int64)(*((unsigned int *)v17 + 118) + *((_QWORD *)v17 + 67)) >> v17[480];
    v30 = (char *)v297;
    v31 = *((_BYTE *)v297 + 64);
    if ( v31 >= 0 )
    {
      *((_DWORD *)v17 + 88) = v31 << *((_DWORD *)v17 + 120);
      v34 = v30[64];
    }
    else
    {
      v32 = 1 << -v31;
      *((_DWORD *)v17 + 88) = v32;
      v33 = *((_DWORD *)v17 + 87);
      if ( v32 < v33 )
      {
        *((_DWORD *)v17 + 97) = v33 / v32;
LABEL_56:
        *((_DWORD *)v17 + 121) = 0;
        v35 = *((_DWORD *)v17 + 88);
        v36 = 0;
        while ( 1 )
        {
          v275 = v35;
          if ( v35 <= 1 )
            break;
          *((_DWORD *)v17 + 121) = ++v36;
          v35 >>= 1;
        }
        *((_DWORD *)v17 + 122) = v36 - *((_DWORD *)v17 + 120);
        if ( !*((_DWORD *)v17 + 96) )
          *((_DWORD *)v17 + 122) = *((_DWORD *)v17 + 120) - *((_DWORD *)v17 + 121);
        *((_DWORD *)v17 + 98) = 0x100000000LL >> v17[480];
        v37 = *((_BYTE *)v297 + 68);
        if ( v37 >= 0 )
        {
          *((_DWORD *)v17 + 85) = v37;
          *((_DWORD *)v17 + 86) = v37 << *((_DWORD *)v17 + 120);
        }
        else
        {
          v38 = 1 << -v37;
          *((_DWORD *)v17 + 86) = v38;
          v39 = *((_DWORD *)v17 + 87);
          if ( v38 >= v39 )
            *((_DWORD *)v17 + 85) = v38 / v39;
          else
            *((_DWORD *)v17 + 85) = v38 >> 9;
        }
        v40 = (__int64)(*((_QWORD *)v17 + 52) * *((unsigned int *)v17 + 89)) >> v17[480];
        *((_QWORD *)v17 + 36) = v40;
        *((_QWORD *)v17 + 41) = v40;
        *((_WORD *)v17 + 380) = -1;
        if ( *((_DWORD *)v17 + 87) > 0x1000u )
          *((_WORD *)v17 + 380) = -256;
        *((_DWORD *)v17 + 84) = (unsigned int)(5 * *((_DWORD *)v17 + 88)) >> 4;
        v41 = v297;
        *((_QWORD *)v17 + 54) = *((_QWORD *)v297 + 9);
        v42 = v310;
        *(_DWORD *)(v310 + 24) = v41[18];
        v43 = *((_DWORD *)v17 + 87);
        if ( v43 < 0x10000 )
          v43 = 0x10000;
        *((_DWORD *)v17 + 1182) = v43;
        *((_DWORD *)v17 + 1183) = (v43 + *((_DWORD *)v17 + 118)) >> *((_DWORD *)v17 + 120);
        v44 = ((unsigned __int64)*((unsigned int *)v17 + 87) << 32) - *((unsigned int *)v17 + 1182);
        *((_QWORD *)v17 + 963) = v44;
        *((_QWORD *)v17 + 592) = v44 >> v17[480];
        if ( (*(_DWORD *)(*(_QWORD *)(v42 + 16) + 48LL) & 0x100) != 0 )
        {
          ++*((_DWORD *)v17 + 67);
          dword_1C0090350 |= 0x100000u;
        }
        if ( (dword_1C0090350 & 0x8000) == 0 && (*((_DWORD *)v17 + 6) & 0x40000) == 0 )
          *((_DWORD *)v17 + 1371) |= 1u;
        NtfsInitializeMftViewCounts((__int64)v17);
        v256 = 0x1B600120CE7LL;
        v314 = 0LL;
        v45 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, *((unsigned int *)v17 + 88), 0x6646744Eu);
        v305 = v45;
        memset(v45, 0, *((unsigned int *)v17 + 88));
        NtfsInitializeMftRecord(0LL, (__int64)v17, (__int64)&v314, (__int64)v45, 0LL, 0);
        v46 = ExAllocatePoolWithTag((POOL_TYPE)17, v45[10] + 4LL, 0x6646744Eu);
        *((_QWORD *)v17 + 714) = v46;
        memmove(v46, v45, v45[10] + 4LL);
        ExFreePoolWithTag(v45, 0);
        v305 = 0LL;
        v261 = ObQueryNameString(*(PVOID *)(v42 + 16), 0LL, 0, &ReturnLength);
        if ( v261 == -1073741820 )
        {
          v311 = ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x6646744Eu);
          v261 = ObQueryNameString(*(PVOID *)(v42 + 16), (POBJECT_NAME_INFORMATION)v311, ReturnLength, &ReturnLength);
        }
        if ( v261 < 0 )
        {
          v47 = 0x1B700120D1DLL;
LABEL_79:
          v256 = v47;
          goto LABEL_515;
        }
        v256 = 0x1B800120D21LL;
        v48 = (const void **)v311;
        v49 = *(_WORD *)v311;
        *((_WORD *)v17 + 3888) = *(_WORD *)v311;
        *((_WORD *)v17 + 3889) = v49;
        v50 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v48, 0x6646744Eu);
        *((_QWORD *)v17 + 973) = v50;
        memmove(v50, v48[1], *(unsigned __int16 *)v48);
        v373[v262] = KeQueryUnbiasedInterruptTime();
        v262 = 2;
        v51 = 4 * *((_DWORD *)v17 + 88);
        v52 = *((_DWORD *)v17 + 120);
        v53 = (v51 + *((_DWORD *)v17 + 118)) >> v52;
        HIDWORD(v312) = (v51 + *((_DWORD *)v17 + 118)) >> v52;
        v54 = *((_DWORD *)v17 + 87);
        v18 = *((_QWORD *)v17 + 50);
        v55 = *((_QWORD *)v17 + 51);
        v56 = v18 - v55;
        if ( v18 <= v55 )
          v56 = *((_QWORD *)v17 + 51) - v18;
        v57 = v56 << v52;
        v58 = v54;
        if ( v51 >= v54 )
          v58 = v51;
        if ( v57 < v58 )
        {
          v256 = 0x1B900120D6CLL;
          if ( NtfsStatusDebugFlags )
          {
            v21 = 1183085LL;
            goto LABEL_512;
          }
LABEL_513:
          v261 = -1073741489;
          goto LABEL_514;
        }
        if ( v54 > dword_1C0090620 )
        {
          v261 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v17);
          if ( v261 < 0 )
          {
            v256 = 0x22300120D7CLL;
            if ( NtfsStatusDebugFlags )
            {
              v59 = 1183101LL;
LABEL_91:
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v261, v59);
            }
LABEL_514:
            v17 = (char *)v257;
            goto LABEL_515;
          }
        }
        v60 = (int *)*((_QWORD *)v17 + 684);
        if ( *((_DWORD *)v17 + 87) > (unsigned int)v60[36] && v60 == &dword_1C0090670 )
        {
          v261 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v17);
          if ( v261 < 0 )
          {
            v256 = 0x20F00120D89LL;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_514;
            v59 = 1183114LL;
            goto LABEL_91;
          }
        }
        v256 = 0x1BA00120D8FLL;
        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v17 + 6, (__int64)v17, 0, v58, 128, 1);
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v17 + 6) + 264LL));
        Lsn.QuadPart = v53;
        v256 = 0x1BB00120DAALL;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v17 + 6) + 384LL), 0LL, *((_QWORD *)v17 + 50), v53, 0, 1) )
        {
          v256 = 0x1BC00120DB3LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183156LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183156LL);
        }
        v256 = 0x1BD00120DBBLL;
        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v17 + 7, (__int64)v17, 1, v58, 128, 1);
        CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v17 + 7) + 264LL), 1u, 1u);
        v256 = 0x1BE00120DC7LL;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v17 + 7) + 384LL), 0LL, *((_QWORD *)v17 + 51), v53, 0, 1) )
        {
          v256 = 0x1BF00120DD0LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183185LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183185LL);
        }
        v256 = 0x1C100120DF9LL;
        v61 = v17 + 184;
        NtfsOpenSystemFile(
          (_QWORD *)a1,
          (__int64 *)v17 + 23,
          (__int64)v17,
          3,
          *((_QWORD *)v17 + 36) << v17[480],
          128,
          0);
        v256 = 0x1C200120E03LL;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v17 + 23) + 384LL), 0LL, 0LL, *((_QWORD *)v17 + 36), 0, 1) )
        {
          v256 = 0x1C300120E0CLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183245LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183245LL);
        }
        v62 = *(_QWORD *)v61;
        v63 = *(_QWORD *)(*(_QWORD *)v61 + 168LL);
        if ( !*(_QWORD *)(v63 + 312) )
        {
          TxfSetupTxfRmcbForFcb(v63, &RootIndexFileReference, 0);
          v62 = *((_QWORD *)v17 + 23);
        }
        *(_DWORD *)(*(_QWORD *)(v62 + 168) + 4LL) |= 8u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v61 + 168LL) + 190LL) = 1;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v61 + 168LL) + 188LL) = 1;
        v256 = 0x1C400120E27LL;
        v64 = 0;
        v275 = 0;
        v65 = 0;
        v66 = 0;
        while ( v65 < 4 )
        {
          v290 = 0;
          v289 = v64;
          v291 = v64;
          if ( !v66 )
            v291 = 1;
          v67 = (unsigned int)(2 * v66);
          NtfsReadMftRecord(a1, (__int64)v17, &v289, 0LL, 0, 2, &Bcb[v67], &VirtualAddress);
          NtfsMapStream(
            a1,
            *((_QWORD *)v17 + 7),
            (LARGE_INTEGER)(unsigned int)(v66 * *((_DWORD *)v17 + 88)),
            *((_DWORD *)v17 + 88),
            &Bcb[(unsigned int)(v67 + 1)],
            &Src);
          v68 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&v289, 0LL, 0, &v312);
          v283 = v68;
          if ( v68 && !v66 )
          {
            memset(v362, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL),
                    (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL) + 8LL),
                    32,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v362) )
            {
              if ( NtfsLookupInFileRecord(
                     a1,
                     *(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL),
                     (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL) + 8LL),
                     48,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     0,
                     (__int64)v362) )
              {
                v69 = v362[0] + *(unsigned __int16 *)(v362[0] + 20);
                if ( *(_BYTE *)(v69 + 64) != 3
                  || *(_DWORD *)(v69 + 66) != *(_DWORD *)L"$MFT"
                  || *(_WORD *)(v69 + 70) != aMft[2] )
                {
                  v68 = 0;
                  v283 = 0;
                }
              }
            }
            NtfsCleanupAttributeContext(a1, v362);
          }
          if ( !v68 )
          {
            if ( VirtualAddress == Src
              || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v289, 0LL, 0, &v312)
              || (*((_DWORD *)v17 + 1) & 0x2000000) != 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1183391, 0, (__int64)&v289, 0LL, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120E9FLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1183391LL);
              NtfsRaiseStatusInternal(a1, -1073741774, (int)&v289, 0, 1183391LL);
            }
            Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            NtfsPinMappedData(
              a1,
              *((_QWORD *)v17 + 6),
              (LARGE_INTEGER)(unsigned int)(v64 * *((_DWORD *)v17 + 88)),
              *((_DWORD *)v17 + 88),
              &Bcb[2 * v64]);
            memmove(VirtualAddress, Src, *((unsigned int *)v17 + 88));
            CcSetDirtyPinnedData(Bcb[2 * v64], &Lsn);
          }
          v65 = ++v64;
          v275 = v64;
          v66 = v64;
        }
        v70 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
        v342 = v70;
        v256 = 0x1C500120EAALL;
        while ( 1 )
        {
          v70 += *((unsigned int *)v70 + 1);
          v342 = v70;
          if ( *(_DWORD *)v70 == 112 )
            break;
          if ( *(_DWORD *)v70 == -1 )
          {
            v256 = 0x1C700120F21LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 1183522LL);
            NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183522LL);
          }
        }
        v71 = &v70[*((unsigned __int16 *)v70 + 10)];
        v302 = *((_WORD *)v71 + 5);
        v254[0] = v302;
        v17[762] = v71[8];
        v17[763] = v71[9];
        v72 = v17[762];
        v280 = v72;
        if ( (unsigned __int8)(v72 - 1) > 2u )
        {
          v256 = 0x1C600120EC8LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 1183433LL);
          NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183433LL);
        }
        v281 = (unsigned __int8)v72 > 1u;
        if ( (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
          v303[12] |= 0x10000000u;
        if ( (*((_WORD *)v71 + 5) & 0x400) != 0 || (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
        {
          if ( (*((_DWORD *)v17 + 6) & 0x100000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x100000u);
          if ( (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
            v303[12] &= ~0x40000u;
          v17 = (char *)v257;
        }
        if ( NtfsAreClustersDangling(a1, (__int64)v17, 0) )
        {
          v267[0] = 0;
          NtfsFillVcbVolumeGuid(a1);
          NtfsRepairGetVolumeId(a1, (__int64)v17, 0, (__int64)&v351, v267);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
            McTemplateK0phzr1jhzr4(
              (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
              (__int64)&MOUNT_WITH_DAX_MAPPING,
              v363,
              0LL,
              *((_WORD *)v17 + 3888) >> 1,
              *((_QWORD *)v17 + 973),
              (__int64)(v17 + 7712),
              v351 >> 1,
              (__int64)P);
          if ( v267[0] )
          {
            ExFreePoolWithTag(P, 0);
            v267[0] = 0;
          }
        }
        v373[v262] = KeQueryUnbiasedInterruptTime();
        v262 = 3;
        NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v17 + 816));
        NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v17 + 1048));
        NtfsUpdateOatVersion(v17, 1LL);
        *((_DWORD *)v17 + 200) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v17);
        v256 = 0x1CA00120F79LL;
        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v17 + 8, (__int64)v17, 2, 0LL, 128, 1);
        *((_QWORD *)v17 + 26) = *(_QWORD *)(*((_QWORD *)v17 + 8) + 264LL);
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v278 + 8) + 264LL));
        v256 = 0x1CB00120F9ALL;
        NtfsPreloadAllocationInternal(a1, *((_QWORD *)v17 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v275 = 0;
        v73 = 0;
        v74 = 0;
        while ( v73 < 8 )
        {
          v75 = Bcb[v74];
          if ( v75 )
          {
            CcUnpinData(v75);
            Bcb[v74] = 0LL;
          }
          v73 = v74 + 1;
          v275 = ++v74;
        }
        NtfsPurgeFileRecordCache(a1);
        v285 = v17 + 48;
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 272LL) + 16LL), 0LL, 0, 0);
        v373[3] = KeQueryUnbiasedInterruptTime();
        v262 = 4;
        v76 = (volatile signed __int32 *)(v17 + 4);
        if ( (*((_DWORD *)v17 + 1) & 0x10) == 0 )
          _InterlockedOr(v76, 0x10u);
        v304 = *(_DWORD *)(a1 + 8) & 0x800000;
        if ( v304 )
        {
          if ( (*v76 & 0x20000000) == 0 )
            _InterlockedOr(v76, 0x20000000u);
          v77 = *(unsigned int *)(v287 + 416);
          v17 = (char *)v257;
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v257 + 30) + 16LL) + 48LL) & 0x100) != 0 )
            NtfsForceFullChkdsk(a1, 2LL, 0x700120FE9LL, v77);
          else
            NtfsForceProactiveScan(a1, 2LL, 0x1B000120FF0LL, v77);
        }
        else
        {
          v17 = (char *)v257;
        }
        v256 = 0x1CC00120FF7LL;
        v261 = 0;
        v271 = 0;
        v78 = v17 + 64;
        NtfsStartLogFile(a1, *((_QWORD *)v17 + 8), (__int64)v17);
        if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) <= 1 )
        {
          if ( (*((_DWORD *)v17 + 6) & 0x20) == 0 )
            _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x20u);
          v17 = (char *)v257;
        }
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*(_QWORD *)v285 + 264LL),
          *((_QWORD *)v17 + 28),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *(_QWORD *)(*(_QWORD *)v78 + 264LL));
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*((_QWORD *)v17 + 7) + 264LL),
          *((_QWORD *)v17 + 28),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *(_QWORD *)(*(_QWORD *)v78 + 264LL));
        CcSetLoggedDataThreshold(*((_QWORD *)v17 + 28), *((unsigned int *)v17 + 200));
        v266 = 1;
        v256 = 0x1CD0012101CLL;
        if ( (*v76 & 0x2000000) == 0 )
        {
          restarted = NtfsRestartVolume(a1, (_DWORD)v17);
          if ( restarted )
          {
            if ( (*((_DWORD *)v17 + 6) & 0x40) == 0 )
              _InterlockedOr((volatile signed __int32 *)v17 + 6, 0x40u);
            v17 = (char *)v257;
          }
        }
        if ( !v304 && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
        {
          v256 = 0x1CF0012105BLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1183836LL);
          *(_DWORD *)(a1 + 16) = -1073741608;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1183837LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183837LL);
        }
        if ( v271 )
        {
          LOBYTE(v79) = 1;
          NtfsSetAndGetVolumeTimes(a1, v17, v79);
          *(_DWORD *)(a1 + 16) = 0;
          FileOffset.QuadPart = 3LL << *((_DWORD *)v17 + 121);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 272LL) + 16LL),
            &FileOffset,
            *((_DWORD *)v17 + 88),
            0LL);
          if ( v261 < 0 )
          {
            v47 = 0x1D10012108CLL;
            goto LABEL_79;
          }
        }
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
        Status = IoStatus.Status;
        if ( IoStatus.Status >= 0 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
          Status = IoStatus.Status;
        }
        NtfsCleanupTransaction(a1, Status, 1);
        if ( (*((_DWORD *)v17 + 1) & 0x10) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v17 + 1, 0xFFFFFFEF);
        v81 = v257;
        v285 = v257;
        v82 = HIDWORD(v312);
        v296 = HIDWORD(v312);
        v83 = (__int64 *)((char *)v257 + 48);
        *(_QWORD *)(*((_QWORD *)v257 + 6) + 24LL) = (unsigned __int64)HIDWORD(v312) << *((_DWORD *)v257 + 120);
        v84 = (_QWORD *)*v83;
        v85 = *(_DWORD *)(*v83 + 184);
        if ( (v85 & 0x20000) == 0 )
          goto LABEL_198;
        v86 = v82 << v81[120];
        if ( v84[4] >= v86 )
          goto LABEL_198;
        if ( v86 >= v84[56] )
          v86 = v84[56];
        if ( v86 <= v84[5] )
        {
LABEL_198:
          v92 = v296;
          *(_QWORD *)(*v83 + 32) = v296 << v81[120];
          if ( (*(_DWORD *)(*v83 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1183917LL);
          v93 = *v83;
          v94 = *(_DWORD *)(*v83 + 184);
          if ( (v94 & 0x20000) == 0 )
            goto LABEL_220;
          v95 = v92 << v81[120];
          v96 = *(_QWORD *)(v93 + 448);
          v97 = *((_QWORD *)v278 + 6);
          if ( v96 >= v95 )
          {
            if ( *(_QWORD *)(v97 + 40) <= v95 )
              goto LABEL_220;
            if ( *(_QWORD *)(*(_QWORD *)(v93 + 272) + 16LL) && v95 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v99 = (v95 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v99 >= *(_QWORD *)(v97 + 448) )
                goto LABEL_220;
              if ( (v94 & 0x200) != 0 && v96 != v99 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183917LL);
              v100 = ((v92 << v81[120]) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_219:
              *(_QWORD *)(*v83 + 448) = v100;
LABEL_220:
              *(_QWORD *)(*v83 + 40) = v92 << v81[120];
              v256 = 0x1D2001210B5LL;
              v101 = 0;
              v102 = 0;
              for ( i = 0; ; i = v101 )
              {
                v275 = v101;
                if ( v102 >= 4 )
                  break;
                v299 = 0;
                v298 = v101;
                v300 = v101;
                if ( !i )
                  v300 = 1;
                LODWORD(v296) = 2 * i;
                v285 = v257;
                v104 = i;
                NtfsPinStream(
                  a1,
                  *v83,
                  (LARGE_INTEGER)((unsigned __int64)i << *((_DWORD *)v257 + 121)),
                  *((_DWORD *)v257 + 88),
                  &Bcb[2 * i],
                  &VirtualAddress);
                Mdl = IoAllocateMdl(VirtualAddress, v285[88], 0, 0, 0LL);
                v344 = 2 * v101;
                MemoryDescriptorList[v344] = Mdl;
                if ( !Mdl )
                {
                  v256 = 0x1D3001210D6LL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183959LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183959LL);
                }
                MmProbeAndLockPages(Mdl, 0, IoReadAccess);
                NtfsPinStream(
                  a1,
                  *((_QWORD *)v17 + 7),
                  (LARGE_INTEGER)(v104 << v285[121]),
                  v285[88],
                  &Bcb[(unsigned int)(v296 + 1)],
                  &Src);
                v106 = v285;
                v107 = IoAllocateMdl(Src, v285[88], 0, 0, 0LL);
                MemoryDescriptorList[2 * v101 + 1] = v107;
                if ( !v107 )
                {
                  v256 = 0x1D4001210EFLL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183984LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183984LL);
                }
                MmProbeAndLockPages(v107, 0, IoReadAccess);
                if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&v298, 0LL, 0, &v313) )
                {
                  if ( VirtualAddress == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v298, 0LL, 0, &v313) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1184029, 0, (__int64)&v298, 0LL, 0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x80012111DLL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184029LL);
                    NtfsRaiseStatusInternal(a1, -1073741774, (int)&v298, 0, 1184029LL);
                  }
                  Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  memmove(VirtualAddress, Src, (unsigned int)v106[88]);
                  CcSetDirtyPinnedData(Bcb[v344], &Lsn);
                }
                v102 = ++v101;
              }
              v256 = 0x1D50012112DLL;
              NtfsUnloadNtfsMcbRange((_QWORD *)(*v83 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v17 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              if ( (*(_DWORD *)(*v83 + 184) & 0x200) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v83 + 184), 0xFFFFFDFF);
              if ( (*(_DWORD *)(*((_QWORD *)v17 + 7) + 184LL) & 0x200) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v17 + 7) + 184LL), 0xFFFFFDFF);
              v256 = 0x1D600121142LL;
              v108 = 0LL;
              while ( 1 )
              {
                NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v83 + 168), v108, 1);
                v108 = (__int64)NextChildScb;
                v345 = NextChildScb;
                if ( !NextChildScb )
                  break;
                if ( NextChildScb[10].AllocationSize.LowPart == 32 )
                {
                  NtfsUnloadNtfsMcbRange(
                    (LARGE_INTEGER *)&NextChildScb[16].AllocationSize.QuadPart,
                    0LL,
                    0x7FFFFFFFFFFFFFFFLL,
                    1u,
                    0);
                  if ( (*(_DWORD *)(v108 + 184) & 0x220) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v108 + 184), 0xFFFFFDDF);
                  v111 = v345;
                  NtfsUpdateScbFromAttribute(a1, (__int64)v345, 0LL, v110);
                  QuadPart = (_FILE_OBJECT *)v111[11].AllocationSize.QuadPart;
                  if ( QuadPart )
                    NtfsSetCcFileSizes(QuadPart, (__int64)v111, v111 + 1);
                  break;
                }
              }
              v256 = 0x1D70012116CLL;
              v113 = *((_DWORD *)v278 + 122);
              v114 = v257;
              v115 = 15LL << v113;
              if ( *((_DWORD *)v257 + 97) )
                v115 = 15LL >> v113;
              NtfsPreloadAllocationInternal(v287, *((_QWORD *)v278 + 6), 0, 0LL, v115, 0LL);
              v309 = 0x1000000000000LL;
              if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v83, 0, 0LL, &v346, v359, 0LL, 0LL) )
              {
                v256 = 0x1D9001211A2LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1184163LL);
                v116 = 0x16B001211A8LL;
                goto LABEL_250;
              }
              if ( *((_QWORD *)v257 + 50) != v346 )
              {
                v256 = 0x1D800121196LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1184151LL);
                v116 = 0x16A0012119CLL;
LABEL_250:
                v261 = -1073741774;
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v309, 0LL, v116);
                goto LABEL_514;
              }
              v256 = 0x1DA001211ADLL;
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v257 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v256 = 0x1DB001211B8LL;
              NtfsUpdateScbFromAttribute(a1, *v83, 0LL, v117);
              if ( (*(_DWORD *)(*v83 + 184) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v83 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v83 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v83 + 444) >= 0 )
              {
                *(_DWORD *)(*v83 + 436) = 0;
                *(_BYTE *)(*v83 + 446) = 0;
              }
              v256 = 0x1DC001211C5LL;
              NtfsUpdateScbFromAttribute(a1, v114[7], 0LL, v118);
              if ( (*(_DWORD *)(v114[7] + 184LL) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v114[7] + 184LL), 0xFFF7FFFF);
              *(_WORD *)(v114[7] + 444LL) &= 0xFF00u;
              v119 = v114[7];
              if ( *(__int16 *)(v119 + 444) >= 0 )
              {
                *(_DWORD *)(v119 + 436) = 0;
                *(_BYTE *)(v114[7] + 446LL) = 0;
              }
              v275 = 0;
              v120 = 0;
              v121 = 0;
              while ( v120 < 8 )
              {
                v122 = Bcb[v121];
                if ( v122 )
                {
                  CcUnpinData(v122);
                  Bcb[v121] = 0LL;
                }
                v123 = MemoryDescriptorList[v121];
                MmUnlockPages(v123);
                IoFreeMdl(v123);
                MemoryDescriptorList[v121] = 0LL;
                v120 = v121 + 1;
                v275 = ++v121;
              }
              v124 = v257;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v257 + 6) + 272LL) + 16LL),
                0LL,
                0,
                &IoStatus);
              v256 = 0x1DD001211F3LL;
              ++*(_DWORD *)(*((_QWORD *)v257 + 6) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v124 + 6), 1, 0);
              NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v124 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*((_QWORD *)v124 + 6) + 264LL),
                *((_QWORD *)v124 + 6),
                (struct _CC_FILE_SIZES *)(*((_QWORD *)v124 + 6) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v124 + 6) + 264LL), 1u, 0);
              --*(_DWORD *)(*((_QWORD *)v124 + 6) + 196LL);
              if ( (*((_DWORD *)v124 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v124 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v124 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              if ( (*((_DWORD *)v124 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v124 + 1, 0xFFFFFEFF);
              v125 = (char *)v257;
              v285 = v257;
              v261 = NtfsCloseAttributesFromRestart(a1, v257, 0LL);
              v266 = 0;
              if ( v261 < 0 )
              {
                v256 = 0x1DE00121228LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v261, 1184297LL);
                NtfsRaiseStatusInternal(a1, v261, 0, 0, 1184297LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)v257 + 10);
              *((_QWORD *)v257 + 664) = 0LL;
              KeSetEvent((PRKEVENT)(v125 + 616), 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)v125 + 10);
              v256 = 0x1DF0012123ALL;
              *(_DWORD *)(a1 + 352) = 11;
              NtfsCheckpointVolume(
                (unsigned int *)a1,
                (__int64)v125,
                0,
                restarted,
                restarted,
                0,
                *((_QWORD *)v125 + 101));
              *((_QWORD *)v125 + 579) = L"$STANDARD_INFORMATION";
              v256 = 0x1E000121251LL;
              NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v124 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v125 + 88));
              v373[v262] = KeQueryUnbiasedInterruptTime();
              v262 = 5;
              v256 = 0x1E100121260LL;
              NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v125 + 16, (__int64)v125, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*((_QWORD *)v125 + 16), 1, 0);
              v256 = 0x1E200121270LL;
              v126 = *((_QWORD *)v125 + 16);
              if ( *(_DWORD *)(v126 + 36)
                || (v127 = *(_DWORD *)(v126 + 32), (v127 & 1) != 0)
                || (unsigned int)(v127 - 512) > 0x1FE00 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  1184383,
                  0,
                  *(_QWORD *)(v126 + 168) + 8LL,
                  *(_QWORD *)(v126 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD60012127FLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184383LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v126 + 168) + 8,
                  *(_QWORD *)(v126 + 168),
                  1184383LL);
              }
              if ( EvaluateCurrentState((_DWORD **)&g_Feature_3395711291_62965676_FeatureDescriptorDetails) )
              {
                v128 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20000uLL, 0x6646744Eu);
                v130 = v278;
                *((_QWORD *)v278 + 96) = v128;
                v131 = *(_DWORD *)(v126 + 32) >> 1;
                *((_DWORD *)v130 + 191) = v131;
                while ( 1 )
                {
                  LODWORD(v296) = v131;
                  if ( v131 > 0xFFFF )
                    break;
                  *(_WORD *)(*((_QWORD *)v125 + 96) + 2LL * v131) = v131;
                  ++v131;
                }
              }
              else
              {
                v132 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v126 + 32), 0x6646744Eu);
                v130 = v278;
                *((_QWORD *)v278 + 96) = v132;
                *((_DWORD *)v130 + 191) = *(_DWORD *)(v126 + 32) >> 1;
              }
              LOBYTE(v129) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v126 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v126 + 32),
                v129,
                *((_QWORD *)v125 + 96),
                &IoStatus,
                *((_QWORD *)v284 + 19));
              if ( IoStatus.Status < 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  1184423,
                  0,
                  *(_QWORD *)(v126 + 168) + 8LL,
                  *(_QWORD *)(v126 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD7001212A7LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184423LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v126 + 168) + 8,
                  *(_QWORD *)(v126 + 168),
                  1184423LL);
              }
              *((_QWORD *)v125 + 97) = RtlCrc64(*((const void **)v125 + 96), *(unsigned int *)(v126 + 32), 0LL);
              if ( Source1 )
              {
                if ( dword_1C0090354 == *((_DWORD *)v130 + 191)
                  && RtlCompareMemory(Source1, *((const void **)v125 + 96), *(unsigned int *)(v126 + 32)) == *(_DWORD *)(v126 + 32) )
                {
                  ExFreePoolWithTag(*((PVOID *)v125 + 96), 0);
                  *((_QWORD *)v125 + 96) = Source1;
                }
              }
              else
              {
                Source1 = (void *)*((_QWORD *)v125 + 96);
                dword_1C0090354 = *((_DWORD *)v130 + 191);
                qword_1C0090360 = *((_QWORD *)v125 + 97);
              }
              v373[5] = KeQueryUnbiasedInterruptTime();
              v262 = 6;
              v256 = 0x1E3001212D3LL;
              NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v125 + 9, (__int64)v125, 6, 0LL, 128, 1);
              *((_QWORD *)v125 + 195) = *((_QWORD *)v125 + 9);
              NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v125 + 11, (__int64)v125, 8, 0LL, 128, 1);
              v133 = (__int64 *)(v125 + 200);
              NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v125 + 25, (__int64)v125, 0, 0LL, 176, 1);
              v256 = 0x1E6001212FFLL;
              if ( (*((_DWORD *)v125 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v125 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *v133, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v347);
              if ( (*((_DWORD *)v125 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v125 + 1, 0xFFFFFEFF);
              v134 = (v347 + 1) << *((_BYTE *)v257 + 480);
              v135 = (_QWORD *)*v133;
              if ( v134 == *(_QWORD *)(*v133 + 24) )
              {
LABEL_342:
                v152 = (int *)((char *)v257 + 352);
                v287 = (__int64)v257 + 352;
                v153 = (char *)v257 + 48;
                v154 = (unsigned __int64)(*(_QWORD *)(*((_QWORD *)v257 + 6) + 32LL)
                                        / (__int64)*((unsigned int *)v257 + 88)
                                        + 3) >> 3;
                v350 = v154;
                v155 = *v133;
                v156 = *(_QWORD *)(*v133 + 32);
                if ( v154 <= v156 )
                {
                  if ( !v276 )
                  {
LABEL_375:
                    NtfsSetVcbTieringVolumeFlags(a1, v257, v254[0]);
                    NtfsInitializeClusterAllocation(a1, v257);
                    NtfsSetAndGetVolumeTimes(a1, v257, 0LL);
                    v256 = 0x1E90012139ALL;
                    memset(v362, 0, 0x58uLL);
                    v295 = NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)v153 + 168LL),
                             (_DWORD *)(*(_QWORD *)(*(_QWORD *)v153 + 168LL) + 8LL),
                             176,
                             0LL,
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v362);
                    v164 = *((_QWORD *)v278 + 6);
                    if ( !v295 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        1184700,
                        0,
                        *(_QWORD *)(v164 + 168) + 8LL,
                        *(_QWORD *)(v164 + 168),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD8001213BCLL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1184700LL);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(*(_QWORD *)v153 + 168LL) + 8,
                        *(_QWORD *)(*(_QWORD *)v153 + 168LL),
                        1184700LL);
                    }
                    if ( !*(_QWORD *)(v164 + 264) )
                    {
                      NtfsCreateInternalAttributeStream(a1, v164, 1, 0, 0LL, 0LL);
                      v164 = *(_QWORD *)v153;
                    }
                    v165 = 256;
                    HIDWORD(v313) = 256;
                    v166 = *v152;
                    if ( (unsigned int)(*v152 << 8) < *((_DWORD *)v257 + 87) )
                    {
                      v165 = *((_DWORD *)v257 + 97);
                      HIDWORD(v313) = v165;
                    }
                    NtfsInitializeRecordAllocation(a1, v164, v362, v166, v165, v165, v164 + 560);
                    NtfsCleanupAttributeContext(a1, v362);
                    v256 = 0x1EA001213E3LL;
                    v167 = v257;
                    NtfsGetVolumeInformation(a1, v257, v310, v254);
                    v168 = (unsigned int)*v152 >> 3;
                    v167[123] = v168;
                    v169 = 320;
                    if ( v168 <= 0x140 )
                      v169 = v168;
                    else
                      v167[123] = 320;
                    v170 = v257;
                    *((_DWORD *)v257 + 124) = v169 - 32;
                    v256 = 0x1EB001213F9LL;
                    NtfsScanMftBitmap(a1, v170);
                    v171 = v170[762];
                    if ( v171 == 1 )
                    {
                      v172 = v259;
                      if ( (*(_DWORD *)(a1 + 8) & 0x8000) == 0 )
                        v172 = 1;
                      v259 = v172;
                    }
                    if ( v171 == 3 )
                    {
                      v173 = v259;
                      if ( (v254[0] & 4) != 0 )
                        v173 = 1;
                      v259 = v173;
                    }
                    v174 = v285;
                    if ( !v259 || (v285[1] & 0x2000000) == 0 )
                    {
                      v374 = KeQueryUnbiasedInterruptTime();
                      v262 = 7;
                      v375 = v374;
                      if ( (v174[1] & 0x2000000) == 0 )
                      {
                        v256 = 0x22400121476LL;
                        NtfsGrowMftsAttributeListAllocation(a1, (__int64)v257);
                      }
                      if ( (unsigned __int8)v280 <= 1u && !v259 || SkipNtOfs )
                      {
                        if ( !*((_QWORD *)v257 + 4) )
                          NtfsOpenRootDirectory(a1);
                        NtfsCleanupTransaction(a1, 0, 0);
                      }
                      else
                      {
                        v256 = 0x1ED0012149FLL;
                        v175 = v257;
                        NtfsOpenRootDirectory(a1);
                        v256 = 0x1EE001214A7LL;
                        NtfsInitializeSecurityFile(a1);
                        v256 = 0x1EF001214AFLL;
                        NtfsInitializeExtendDirectory((_QWORD *)a1, (__int64)v175);
                        v256 = 0x1F0001214B7LL;
                        NtfsInitializeQuotaFile(a1);
                        v256 = 0x1F1001214BFLL;
                        LOBYTE(v176) = v281;
                        NtfsInitializeObjectIdFile(a1, v175, v176);
                        v256 = 0x1F2001214C7LL;
                        LOBYTE(v177) = v281;
                        NtfsInitializeReparseFile(a1, v175, v177);
                        v256 = 0x1F3001214D6LL;
                        NtfsInitializeRepairLog(a1, (__int64)v175, v254[0]);
                        if ( (v254[0] & 0x1000) == 0 && (*((_DWORD *)v257 + 6) & 0x40000) == 0 )
                        {
                          v256 = 0x1F4001214FCLL;
                          v293 = NtfsInitializeCorruptLog((_QWORD *)a1, (__int64)v257, 0);
                          v256 = 0x1F500121516LL;
                          v294 = NtfsInitializeCorruptLog((_QWORD *)a1, (__int64)v257, 1);
                        }
                        v256 = 0x1F600121531LL;
                        NtfsInitializeDeletedDirectory((_QWORD *)a1, (__int64)v257);
                        v256 = 0x1F700121545LL;
                        v178 = (char *)v257;
                        NtfsInitializeUpcaseInfo(a1, (__int64)v257);
                        if ( (v254[0] & 0x10) != 0 )
                        {
                          v179 = (volatile signed __int32 *)(v178 + 4);
                          if ( (*((_DWORD *)v178 + 1) & 0x100000) == 0 )
                            _InterlockedOr(v179, 0x100000u);
                        }
                        else
                        {
                          v256 = 0x1F80012155DLL;
                          NtfsInitializeUsnJournal((_QWORD *)a1, (__int64)v257, 0, v254[0] & 8, (__int64)v257 + 1880);
                          v179 = (volatile signed __int32 *)((char *)v257 + 4);
                          if ( (*((_DWORD *)v257 + 1) & 0x2000000) == 0 && (v254[0] & 8) != 0 )
                          {
                            v256 = 0x1F900121573LL;
                            NtfsSetVolumeInformationFlags(a1, (__int64)v257, 8u, 0, 1, v254);
                          }
                        }
                        v256 = 0x22100121582LL;
                        v180 = v257;
                        NtfsInitializeStorageReserve(a1);
                        if ( (*v179 & 0x2000000) == 0 )
                        {
                          v256 = 0x1FA0012158CLL;
                          NtfsUpgradeSecurity((_QWORD *)a1, (__int64)v180);
                        }
                        NtfsCleanupTransaction(a1, 0, 0);
                        if ( v259 )
                        {
                          *((_WORD *)v278 + 381) = 259;
                          v256 = 0x1FB001215A7LL;
                          v183 = v257;
                          NtfsUpdateAttributeTable(a1, (__int64)v257);
                          v183[8921] |= 0x40u;
                        }
                        if ( (*v179 & 0x2000000) == 0 )
                        {
                          v256 = 0x1FC001215C2LL;
                          LOBYTE(v182) = *((_BYTE *)v257 + 763);
                          LOBYTE(v181) = *((_BYTE *)v257 + 762);
                          updated = NtfsUpdateVolumeInfo(a1, v257, v181, v182, Irp, Context);
                        }
                        v256 = 0x1FD001215CFLL;
                        v184 = (__int64 *)((char *)v257 + 80);
                        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v257 + 10, (__int64)v257, 4, 0LL, 128, 0);
                        NtfsIncrementCloseCounts(*v184, 1, 0);
                        v268 = 1;
                        v185 = *(_QWORD *)(*v184 + 168);
                        if ( (*(_DWORD *)(v185 + 4) & 8) == 0 )
                          NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v185, 0LL, 0LL);
                        if ( *(int *)(a1 + 16) < 0 && v259 )
                          *(_DWORD *)(a1 + 8) |= 0x8000u;
                        if ( updated )
                        {
                          v256 = 0x1FE001215F6LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v257, 4u, 0, 1, v254);
                        }
                        v375 = KeQueryUnbiasedInterruptTime();
                      }
                      v262 = 8;
                      v186 = (char *)v257 + 4;
                      v187 = *((_DWORD *)v257 + 1);
                      if ( (v187 & 0x2000000) == 0 )
                      {
                        if ( (v254[0] & 0x8008) != 0 )
                        {
                          v256 = 0x1FF0012161FLL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v257, 0x8008u, 0, 1, v254);
                          v187 = *((_DWORD *)v278 + 1);
                        }
                        if ( (v187 & 0x2000000) == 0 )
                        {
                          v256 = 0x2000012162BLL;
                          NtfsCheckpointCurrentTransaction(a1);
                        }
                      }
                      ExAcquireResourceExclusiveLite((PERESOURCE)((char *)v257 + 6728), 1u);
                      v255 = 1;
                      v188 = v293 == -1073739766 || (v293 == -1073739764 || v293 == -1073739759) && (v254[0] & 1) != 0;
                      v267[1] = v188;
                      if ( (unsigned int)(v294 + 1073739766) > 7
                        || (v189 = 133, v190 = _bittest(&v189, v294 + 1073739766), v274 = 1, !v190) )
                      {
                        v274 = 0;
                      }
                      if ( *((_QWORD *)v257 + 21) && *((_DWORD *)v257 + 1756) )
                        *((_DWORD *)v257 + 1709) |= 8u;
                      v191 = (__int64 *)((char *)v257 + 176);
                      if ( *((_QWORD *)v257 + 22) && *((_DWORD *)v257 + 1774) )
                        *((_DWORD *)v257 + 1709) |= 2u;
                      if ( (*v186 & 0x2000000) == 0 )
                      {
                        v256 = 0x20100121657LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v257, 0, 0, 1, v254);
                      }
                      if ( (v254[0] & 1) != 0 )
                      {
                        *v186 |= 8u;
                        if ( (v254[0] & 0x300) == 0 && (*((_DWORD *)v257 + 1709) & 2) == 0 && !v188 )
                        {
                          v254[0] |= 0x200u;
                          *((_BYTE *)v257 + 8920) |= 0x80u;
                        }
                      }
                      else if ( (v254[0] & 0x300) != 0 || (*((_DWORD *)v257 + 1709) & 2) != 0 )
                      {
                        v254[0] &= 0xFCFFu;
                        v273 = 1;
                        *((_BYTE *)v257 + 8921) |= 1u;
                      }
                      if ( v273 )
                      {
                        v192 = *v191;
                        if ( *v191 )
                        {
                          v256 = 0x202001216AFLL;
                          NtfsCorruptLogPurgeRecords(a1, v192, 14, -805304307, -1LL, 0LL);
                          *((_DWORD *)v257 + 1709) &= ~2u;
                        }
                        v193 = *((_QWORD *)v257 + 21);
                        if ( v193 )
                        {
                          v256 = 0x203001216C7LL;
                          NtfsCorruptLogPurgeRecords(a1, v193, 14, -805304307, -1LL, 0LL);
                          *((_DWORD *)v257 + 1709) &= ~8u;
                        }
                      }
                      v194 = v278;
                      v195 = *((_DWORD *)v278 + 1709);
                      if ( (v254[0] & 0x100) != 0 )
                        v196 = v195 | 1;
                      else
                        v196 = v195 & 0xFFFFFFFE;
                      *((_DWORD *)v278 + 1709) = v196;
                      if ( (v254[0] & 0x200) != 0 )
                        v197 = v196 | 4;
                      else
                        v197 = v196 & 0xFFFFFFFB;
                      v198 = v197;
                      v199 = v197;
                      *((_DWORD *)v194 + 1709) = v197;
                      if ( v188 || v274 )
                      {
                        v199 = v197 | 4;
                        *((_DWORD *)v257 + 1709) = v197 | 4;
                        v198 = v197 | 4;
                      }
                      LOBYTE(v200) = v199;
                      v201 = v257;
                      if ( !*((_QWORD *)v257 + 22) && (v199 & 4) != 0 )
                      {
                        *((_DWORD *)v257 + 1709) = v199 & 0xFFFFFFFB;
                        v200 = v199 & 0xFFFFFFFA | 1;
                        v201[1709] = v200;
                        v198 = v200;
                      }
                      if ( (v200 & 7) != 0 )
                        v202 = v198 | 0x10;
                      else
                        v202 = v198 & 0xFFFFFFEF;
                      *((_DWORD *)v194 + 1709) = v202;
                      v203 = v257;
                      if ( *((_QWORD *)v257 + 21) )
                      {
                        *((_QWORD *)v257 + 873) = *((_QWORD *)v257 + 879);
                        v203[1792] = v203[1756];
                      }
                      v204 = (char *)v257;
                      *((_DWORD *)v257 + 1708) |= 1u;
                      v205 = (volatile signed __int32 *)(v204 + 4);
                      if ( (*((_DWORD *)v204 + 1) & 0x2000000) == 0 )
                      {
                        v256 = 0x2040012172DLL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v204, 0, 0, 1, v254);
                        v256 = 0x20500121736LL;
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      if ( (*((_DWORD *)v257 + 1709) & 3) == 0 )
                        FsRtlBalanceReads(TargetDevice);
                      v206 = v257;
                      NtfsReleaseVolumeCorruption(a1, (__int64)v257);
                      v255 = 0;
                      v207 = *v205;
                      if ( (*v205 & 0x2000000) == 0 )
                      {
                        if ( (v254[0] & 0x40) != 0 )
                        {
                          v256 = 0x20600121752LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v206, 0x40u, 0, 1, v254);
                          v256 = 0x20700121760LL;
                          NtfsCheckpointCurrentTransaction(a1);
                          v194 = v278;
                          v207 = *((_DWORD *)v278 + 1);
                        }
                        else
                        {
                          v194 = v278;
                        }
                      }
                      if ( (v207 & 0x100000) != 0 )
                      {
                        v256 = 0x2090012177ELL;
                        NtfsPostSpecial(a1, (_DWORD)v257, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v257 + 2128, 13);
                        v207 = *((_DWORD *)v194 + 1);
                      }
                      if ( (v207 & 0x2000000) == 0 )
                      {
                        v208 = v257;
                        if ( *((_BYTE *)v257 + 762) >= 3u && (v302 & 8) != 0 )
                        {
                          v256 = 0x20A00121790LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v257, 0x20u, 0x20u, 1, v254);
                          if ( (v208[1108] & 0x70) != 0 )
                          {
                            v256 = 0x20B0012179FLL;
                            NtfsMarkQuotaCorrupt(a1, v208);
                          }
                          NtfsCheckpointCurrentTransaction(a1);
                        }
                      }
                      if ( (v254[0] & 0x20) != 0 )
                      {
                        v256 = 0x20C001217B3LL;
                        NtfsPostSpecial(a1, (_DWORD)v257, (unsigned int)NtfsRepairObjectId, 0, 14);
                      }
                      v209 = *(void **)(*((_QWORD *)v257 + 6) + 264LL);
                      *v348 = v209;
                      if ( v209 )
                        ObfReferenceObject(v209);
                      v256 = 0x222001217D3LL;
                      NtfsCheckSecurityFragmentation(a1, v257);
                      v261 = 0;
                      v258 = 0;
                      if ( (*v205 & 0x10000000) == 0 )
                        _InterlockedOr(v205, 0x10000000u);
                      v17 = (char *)v257;
                      NtfsSetVcbCorruptionHandlingFlags((__int64)v257);
                      v210 = *((_BYTE *)v303 + 76);
                      v211 = qword_1C008FFD0;
                      v212 = *(_BYTE *)(qword_1C008FFD0 + 76);
                      if ( v210 > v212 )
                      {
                        v213 = v210 - v212;
                        while ( v211 )
                        {
                          *(_BYTE *)(v211 + 76) += v213;
                          v211 = *(_QWORD *)(v211 + 24);
                        }
                      }
LABEL_515:
                      if ( v255 )
                      {
                        NtfsReleaseVolumeCorruption(a1, (__int64)v17);
                        v255 = 0;
                      }
                      if ( v316 )
                        CcUnpinData(v316);
                      if ( v311 )
                        ExFreePoolWithTag(v311, 0);
                      if ( v305 )
                        ExFreePoolWithTag(v305, 0);
                      if ( v297 )
                        ExFreePoolWithTag(v297, 0);
                      v214 = v258;
                      if ( v266 )
                      {
                        LOBYTE(v18) = v258;
                        NtfsCloseAttributesFromRestart(a1, v17, v18);
                      }
                      v215 = 0LL;
                      v216 = 8LL;
                      v287 = 8LL;
                      do
                      {
                        v217 = Bcb[v215];
                        if ( v217 )
                        {
                          CcUnpinData(v217);
                          Bcb[v215] = 0LL;
                          v216 = v287;
                        }
                        v218 = MemoryDescriptorList[v215];
                        if ( v218 )
                        {
                          if ( (v218->MdlFlags & 2) != 0 )
                            MmUnlockPages(MemoryDescriptorList[v215]);
                          IoFreeMdl(v218);
                          MemoryDescriptorList[v215] = 0LL;
                          v216 = v287;
                        }
                        ++v215;
                        v287 = --v216;
                      }
                      while ( v216 );
                      if ( v303 )
                      {
                        v17 = (char *)(v303 + 84);
                        v257 = v303 + 84;
                        v219 = *((_QWORD *)v303 + 48);
                        if ( v219
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v219 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 6) + 168LL), 0);
                        }
                        v220 = *((_QWORD *)v17 + 7);
                        if ( v220
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 7) + 168LL), 0);
                        }
                        v221 = *((_QWORD *)v17 + 8);
                        if ( v221
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v221 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 8) + 168LL), 0);
                        }
                        v222 = *((_QWORD *)v17 + 23);
                        if ( v222
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v222 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 23) + 168LL), 0);
                        }
                        v223 = *((_QWORD *)v17 + 10);
                        if ( v223 )
                        {
                          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v223 + 168) + 104LL)
                                                                         + 64LL)) )
                            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 10) + 168LL), 0);
                          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 10), 1, 0);
                          if ( !v268 )
                            *((_QWORD *)v17 + 10) = 0LL;
                        }
                        v224 = *((_QWORD *)v17 + 16);
                        if ( v224 )
                        {
                          if ( !v214 )
                          {
                            NtfsDecrementCloseCounts(a1, v224, 0, 1, 0, 0, &v282);
                            v224 = *((_QWORD *)v17 + 16);
                          }
                          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v224 + 168) + 104LL)
                                                                         + 64LL)) )
                            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 16) + 168LL), 0);
                          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 16), 1, 0);
                          if ( !v214 )
                            *((_QWORD *)v17 + 16) = 0LL;
                        }
                        v225 = *((_QWORD *)v17 + 4);
                        if ( v225
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v225 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 4) + 168LL), 0);
                        }
                        v226 = *((_QWORD *)v17 + 9);
                        if ( v226
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v226 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 9) + 168LL), 0);
                        }
                        v227 = *((_QWORD *)v17 + 11);
                        if ( v227
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v227 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 11) + 168LL), 0);
                        }
                        v228 = *((_QWORD *)v17 + 25);
                        if ( v228
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v228 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 25) + 168LL), 0);
                        }
                        v229 = *((_QWORD *)v17 + 13);
                        if ( v229
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v229 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 13) + 168LL), 0);
                        }
                        v230 = *((_QWORD *)v17 + 5);
                        if ( v230
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v230 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 5) + 168LL), 0);
                        }
                        v231 = *((_QWORD *)v17 + 12);
                        if ( v231
                          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v231 + 168) + 104LL)
                                                                       + 64LL)) )
                        {
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 12) + 168LL), 0);
                        }
                        if ( !v214 )
                        {
LABEL_605:
                          if ( v319 )
                          {
                            _InterlockedAdd((volatile signed __int32 *)v17 + 63, 1u);
                            _InterlockedAdd((volatile signed __int32 *)v257 + 65, 1u);
                            v236 = v257;
                            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v257 + 778) + 64LL), 1u);
                            _InterlockedAdd((volatile signed __int32 *)(v236[778] + 48LL), 1u);
                            v214 = v258;
                            v17 = (char *)v257;
                          }
LABEL_607:
                          if ( v270 )
                          {
                            NtfsReleaseVcbCheckDelete(a1, (__int64)v17);
                            if ( v214 )
                              v17 = 0LL;
                            v257 = v17;
                          }
                          v373[v262++] = KeQueryUnbiasedInterruptTime();
                          NtfsForEachVcb(
                            a1,
                            (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                            0LL,
                            (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                            0LL,
                            0,
                            0);
                          if ( v214 )
                            goto LABEL_686;
                          v238 = (char *)v257;
                          *((_QWORD *)v257 + 825) = MEMORY[0xFFFFF78000000014];
                          IoRegisterPlugPlayNotification(
                            EventCategoryTargetDeviceChange,
                            0,
                            *(PVOID *)(*((_QWORD *)v238 + 6) + 264LL),
                            DriverObject,
                            NtfsPnpCallbackRoutine,
                            v238,
                            (PVOID *)v238 + 989);
                          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                          {
                            v239 = *(_WORD *)(*((_QWORD *)v238 + 30) + 6LL);
                            if ( v239 > 0x40u || (v239 & 1) != 0 )
                              v239 = 0;
                            v339[0] = v239;
                            v240 = *(_WORD *)(*((_QWORD *)v238 + 30) + 6LL);
                            if ( v240 > 0x40u || (v240 & 1) != 0 )
                              v240 = 0;
                            v339[1] = v240;
                            v340 = 0LL;
                            if ( v239 )
                              v340 = *((_QWORD *)v238 + 30) + 32LL;
                            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                            {
                              WPP_SF_qqZZ(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                0xEu,
                                (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
                                a1,
                                v238,
                                v339,
                                v238 + 7776);
                            }
                          }
                          if ( (dword_1C0090350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                          {
                            NtfsFillVcbVolumeGuid(a1);
                            NtfsRepairGetVolumeId(a1, (__int64)v238, 0, (__int64)&v306, v260);
                            if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                            {
                              v241 = *((_QWORD *)v238 + 30);
                              v242 = *(_WORD *)(v241 + 6);
                              if ( v242 > 0x40u || (v242 & 1) != 0 )
                                v242 = 0;
                              McTemplateK0phzr1jhzr4hzr6(
                                (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
                                &NTFS_ETW_EVENT_VOLUME_MOUNT,
                                v363,
                                0LL,
                                *((_WORD *)v238 + 3888) >> 1,
                                *((_QWORD *)v238 + 973),
                                (__int64)(v238 + 7712),
                                v306 >> 1,
                                (__int64)v307,
                                v242 >> 1,
                                v241 + 32);
                            }
                            if ( v260[0] )
                            {
                              ExFreePoolWithTag(v307, 0);
                              v260[0] = 0;
                            }
                          }
                          v243 = KeQueryUnbiasedInterruptTime();
                          v337 = v243;
                          v244 = v262;
                          v373[v262] = v243;
                          NtfsTelemetryFillVcbVolumeState(v238);
                          if ( NtfsTelemetryGuard(0x800u) )
                            NtfsTelemetryMount(
                              a1,
                              (__int128 **)&v363,
                              (__int64)v238,
                              v261,
                              v243 - UnbiasedInterruptTime,
                              v244 + 1,
                              (__int64)v373);
                          NtfsPurgeFileRecordCache(a1);
                          ExAcquireResourceExclusiveLite((PERESOURCE)(v238 + 6728), 1u);
                          v255 = 1;
                          ExAcquireResourceExclusiveLite(&Resource, 1u);
                          v264 = 1;
                          NtfsSetIrpContextVcb(a1, (__int64)v238);
                          if ( (dword_1C0090350 & 0x1000) != 0 )
                          {
                            ExReleaseResourceLite(&Resource);
                            v264 = 0;
                            NtfsReleaseVolumeCorruption(a1, (__int64)v238);
                            v255 = 0;
                            NtfsShutdownVolume(a1, (int)v238);
                            ExAcquireResourceExclusiveLite((PERESOURCE)(v238 + 6728), 1u);
                            v255 = 1;
                            ExAcquireResourceExclusiveLite(&Resource, 1u);
                            v264 = 1;
                          }
                          v246 = v254[0];
                          LOBYTE(v246) = LOBYTE(v254[0]) >> 7;
                          LOBYTE(v245) = 1;
                          NtfsSetVcbShortNameCreationFlag(a1, v238, v246, v245);
                          NtfsSetVcbCorruptionHandlingFlags((__int64)v238);
                          v247 = 0;
                          v263 = 0;
                          v248 = dword_1C009075C;
                          if ( dword_1C009075C >= 0 && (dword_1C009075C & 0x40000000) == 0 )
                          {
                            v248 = dword_1C009075C | 0x80000000;
                            dword_1C009075C = v248;
                            v247 = 1;
                            v263 = 1;
                            if ( (v248 & 1) != 0 )
                            {
                              v248 |= 2u;
                              dword_1C009075C = v248;
                            }
                          }
                          if ( byte_1C008FFBA == 1
                            && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v238 + 30) + 16LL) + 48LL) & 0x100) != 0
                            && (v248 & 2) != 0 )
                          {
                            if ( *((_QWORD *)v238 + 36) > (qword_1C0090760 + *((unsigned int *)v238 + 118)) >> v238[480] )
                            {
                              if ( (v248 & 1) == 0 )
                              {
                                v248 |= 1u;
                                goto LABEL_653;
                              }
                            }
                            else if ( (v248 & 1) != 0 )
                            {
                              v248 &= ~1u;
LABEL_653:
                              v263 = 1;
                              v247 = 1;
                              dword_1C009075C = v248;
                            }
                          }
                          if ( v247 )
                          {
                            v354 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
                            v353 = 8126586;
                            ValueName.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
                            *(_DWORD *)&ValueName.Length = 3670070;
                            Data = v248;
                            ObjectAttributes.Length = 48;
                            ObjectAttributes.RootDirectory = 0LL;
                            ObjectAttributes.Attributes = 576;
                            ObjectAttributes.ObjectName = (PUNICODE_STRING)&v353;
                            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                            if ( ZwOpenKey(&KeyHandle, 0x20006u, &ObjectAttributes) >= 0 )
                            {
                              ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
                              ZwClose(KeyHandle);
                            }
                          }
                          v249 = dword_1C009075C;
                          if ( dword_1C009075C >= 0 && (dword_1C009075C & 0x40000000) == 0 )
                          {
                            v249 = dword_1C009075C | 0x80000000;
                            dword_1C009075C = v249;
                            v247 = 1;
                            v263 = 1;
                            if ( (v249 & 1) != 0 )
                            {
                              v249 |= 2u;
                              dword_1C009075C = v249;
                            }
                          }
                          if ( byte_1C008FFBA != 1
                            || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v238 + 30) + 16LL) + 48LL) & 0x100) == 0
                            || (v249 & 2) == 0 )
                          {
                            goto LABEL_670;
                          }
                          if ( *((_QWORD *)v238 + 36) > (qword_1C0090760 + *((unsigned int *)v238 + 118)) >> v238[480] )
                          {
                            if ( (v249 & 1) != 0 )
                              goto LABEL_670;
                            v249 |= 1u;
                          }
                          else
                          {
                            if ( (v249 & 1) == 0 )
                              goto LABEL_670;
                            v249 &= ~1u;
                          }
                          v263 = 1;
                          v247 = 1;
                          dword_1C009075C = v249;
LABEL_670:
                          if ( v247 )
                          {
                            v357 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
                            v356 = 8126586;
                            v358.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
                            *(_DWORD *)&v358.Length = 3670070;
                            v320 = v249;
                            v361.Length = 48;
                            v361.RootDirectory = 0LL;
                            v361.Attributes = 576;
                            v361.ObjectName = (PUNICODE_STRING)&v356;
                            *(_OWORD *)&v361.SecurityDescriptor = 0LL;
                            if ( ZwOpenKey(&Handle, 0x20006u, &v361) >= 0 )
                            {
                              ZwSetValueKey(Handle, &v358, 0, 4u, &v320, 4u);
                              ZwClose(Handle);
                            }
                          }
                          NtfsUpdateProjectedCorruptionState(a1, v238);
                          if ( (*((_DWORD *)v238 + 1) & 0x8000823) == 1
                            && (*((_DWORD *)v238 + 1) & 0x12000004) == 0x10000000
                            && !*((_DWORD *)v238 + 1711) )
                          {
                            NtfsSendVolumeCorruptionActionEvent(a1, (__int64)v238);
                          }
                          v250 = v238 + 8;
                          v251 = (_QWORD *)qword_1C008FFE0;
                          if ( *(__int64 **)qword_1C008FFE0 != &qword_1C008FFD8 )
                            __fastfail(3u);
                          *v250 = &qword_1C008FFD8;
                          *((_QWORD *)v238 + 2) = v251;
                          *v251 = v250;
                          qword_1C008FFE0 = (__int64)(v238 + 8);
                          ExReleaseResourceLite(&Resource);
                          v264 = 0;
                          if ( (*((_DWORD *)v238 + 1710) & 8) != 0 )
                            NtfsTriggerSpotVerify(a1, v238, (unsigned int)dword_1C00901C8);
                          NtfsReleaseVolumeCorruption(a1, (__int64)v238);
                          v255 = 0;
                          if ( v319 )
                            *v319 = v238;
                          if ( v310 )
                            EfsNotifyVolumeMount(*(PVOID *)(v310 + 16));
                          KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v238 + 778) + 24LL) + 1280LL));
                          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v238 + 778) + 136LL), 0x4000u);
                          ExAcquireResourceExclusiveLite(
                            (PERESOURCE)(*(_QWORD *)(*((_QWORD *)v238 + 778) + 24LL) + 912LL),
                            1u);
LABEL_686:
                          v16 = v261;
                          if ( NtfsStatusDebugFlags && v261 )
                            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v261, 1186671LL);
                          LOBYTE(v237) = v349 != 0LL;
                          NtfsExtendedCompleteRequestInternal(a1, v284, v16, v237, v16 >= 0);
                          if ( v16 >= 0 )
                            ObfDereferenceObject(*((PVOID *)v257 + 27));
                          return (unsigned int)v16;
                        }
                        *(_DWORD *)(a1 + 20) = 0;
                        do
                        {
                          v265 = 0;
                          NtfsReleaseAllResources(a1);
                          if ( (*(_DWORD *)(a1 + 336) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
                            NtfsProcessAttachedCorruptions(a1, &v265);
                        }
                        while ( v265 );
                        NtfsFillVcbVolumeGuid(a1);
                        NtfsFillVcbVolumeName(a1, (__int64)v17, 0);
                        if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                        {
                          v232 = v261;
                          if ( v261 != -1073741489 )
                          {
                            NtfsRepairGetVolumeId(a1, (__int64)v17, 1, (__int64)&v306, v260);
                            if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                              McTemplateK0djhzr2(
                                (__int64)&NtfsGeneralEventProvider_Context,
                                (__int64)&MOUNT_FAILED,
                                v363,
                                v232,
                                (__int64)(v17 + 7712),
                                v306 >> 1,
                                (__int64)v307);
                            if ( v260[0] )
                            {
                              ExFreePoolWithTag(v307, 0);
                              v260[0] = 0;
                            }
                          }
                        }
                        if ( v269 )
                        {
                          v233 = v261;
                          if ( v261 != -1073741608 && v261 != -1073741432 )
                          {
                            v234 = KeQueryUnbiasedInterruptTime();
                            v337 = v234;
                            if ( NtfsTelemetryGuard(0x200u) )
                              NtfsTelemetryFailedMount(
                                (unsigned int)&v363,
                                (_DWORD)v17,
                                v233,
                                v256,
                                v234 - UnbiasedInterruptTime);
                          }
                        }
                        NtfsPerformDismountOnVcb((_QWORD *)a1, (__int64)v17, 1, 1, &v318);
                        if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
                          || (v235 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), v235 == -1073741432)
                          || v235 == -1073741608 )
                        {
                          if ( v318 )
                            *(_QWORD *)(v338 + 8) = v318;
                        }
                        NtfsSetIrpContextVcb(a1, 0LL);
                      }
                      if ( v214 )
                        goto LABEL_607;
                      goto LABEL_605;
                    }
                    v256 = 0x1EC0012141ELL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1184799LL);
                    v261 = -1073741662;
                    goto LABEL_514;
                  }
LABEL_374:
                  v256 = 0x22500121368LL;
                  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *v133, 0);
                  NtfsWriteFileSizes(a1, *v133, 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction(a1);
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*v133 + 168), 0);
                  goto LABEL_375;
                }
                if ( v154 > *(_QWORD *)(v155 + 24) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    1184606,
                    0,
                    *(_QWORD *)(v155 + 168) + 8LL,
                    *(_QWORD *)(v155 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2260012135ELL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1184606LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v133 + 168) + 8,
                    *(_QWORD *)(*v133 + 168),
                    1184606LL);
                }
                v157 = *(_DWORD *)(v155 + 184);
                if ( (v157 & 0x20000) == 0 || v156 >= v154 )
                  goto LABEL_366;
                v158 = *(_QWORD *)(v155 + 448);
                if ( v154 < v158 )
                  v158 = v154;
                if ( v158 <= *(_QWORD *)(v155 + 40) )
                {
LABEL_366:
                  *(_QWORD *)(*v133 + 32) = v350;
                  goto LABEL_374;
                }
                if ( (v157 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1184588LL);
                v159 = (_QWORD *)*v133;
                v160 = *(_DWORD *)(*v133 + 184);
                if ( (v160 & 0x20000) != 0 )
                {
                  v161 = v159[56];
                  if ( v161 < v158 )
                  {
                    v162 = (*(_DWORD *)(*v133 + 184) & 0x200) == 0;
                    goto LABEL_369;
                  }
                  if ( v159[5] > v158 )
                  {
                    if ( *(_QWORD *)(v159[34] + 16LL) && v158 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v163 = (v158 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v163 < v161 )
                      {
                        if ( (v160 & 0x200) != 0 && v161 != v163 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1184588LL);
                        *(_QWORD *)(*v133 + 448) = v163;
                      }
                      v152 = (int *)v287;
                      goto LABEL_365;
                    }
                    if ( (v160 & 0x200) == 0 )
                      goto LABEL_372;
                    v162 = v161 == v158;
LABEL_369:
                    if ( !v162 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1184588LL);
LABEL_372:
                    *(_QWORD *)(*v133 + 448) = v158;
                  }
                }
LABEL_365:
                *(_QWORD *)(*v133 + 40) = v158;
                goto LABEL_366;
              }
              v135[3] = v134;
              if ( v135[4] <= v134 )
              {
LABEL_311:
                if ( v135[5] <= v135[4] )
                {
LABEL_341:
                  v276 = 1;
                  goto LABEL_342;
                }
                if ( (*(_DWORD *)(*v133 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1184561LL);
                v145 = (_QWORD *)*v133;
                v146 = *(_DWORD *)(*v133 + 184);
                if ( (v146 & 0x20000) != 0 )
                {
                  v147 = v145[56];
                  v148 = v135[4];
                  if ( v147 < v148 )
                  {
                    v149 = (*(_DWORD *)(*v133 + 184) & 0x200) == 0;
                    goto LABEL_335;
                  }
                  if ( v145[5] > v148 )
                  {
                    if ( !*(_QWORD *)(v145[34] + 16LL) || v148 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v146 & 0x200) == 0 )
                      {
LABEL_338:
                        v151 = v135[4];
LABEL_339:
                        *(_QWORD *)(*v133 + 448) = v151;
                        goto LABEL_340;
                      }
                      v149 = v147 == v148;
LABEL_335:
                      if ( !v149 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1184561LL);
                      goto LABEL_338;
                    }
                    v150 = (v148 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v150 < v147 )
                    {
                      if ( (v146 & 0x200) != 0 && v147 != v150 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1184561LL);
                      v151 = (v135[4] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                      goto LABEL_339;
                    }
                  }
                }
LABEL_340:
                *(_QWORD *)(*v133 + 40) = v135[4];
                goto LABEL_341;
              }
              v136 = (_QWORD *)*v133;
              v137 = *(_DWORD *)(*v133 + 184);
              v138 = v134;
              if ( (v137 & 0x20000) == 0 || v136[4] >= v134 )
                goto LABEL_310;
              v139 = v134;
              if ( v134 >= v136[56] )
                v139 = v136[56];
              if ( v139 <= v136[5] )
              {
LABEL_310:
                *(_QWORD *)(*v133 + 32) = v138;
                goto LABEL_311;
              }
              if ( (v137 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1184552LL);
              v140 = (_QWORD *)*v133;
              v141 = *(_DWORD *)(*v133 + 184);
              if ( (v141 & 0x20000) != 0 )
              {
                v142 = v140[56];
                if ( v142 < v139 )
                {
                  v143 = (*(_DWORD *)(*v133 + 184) & 0x200) == 0;
                  goto LABEL_320;
                }
                if ( v140[5] > v139 )
                {
                  if ( *(_QWORD *)(v140[34] + 16LL) && v139 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v144 = (v139 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v144 < v142 )
                    {
                      if ( (v141 & 0x200) != 0 && v142 != v144 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1184552LL);
                      *(_QWORD *)(*v133 + 448) = v144;
                    }
                    goto LABEL_309;
                  }
                  if ( (v141 & 0x200) == 0 )
                    goto LABEL_323;
                  v143 = v142 == v139;
LABEL_320:
                  if ( !v143 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1184552LL);
LABEL_323:
                  *(_QWORD *)(*v133 + 448) = v139;
                }
              }
LABEL_309:
              *(_QWORD *)(*v133 + 40) = v139;
              v138 = v135[3];
              goto LABEL_310;
            }
            if ( (*(_DWORD *)(v97 + 184) & 0x200) == 0 )
            {
LABEL_218:
              v100 = v92 << v81[120];
              goto LABEL_219;
            }
            v98 = v96 == v95;
          }
          else
          {
            v98 = (*(_DWORD *)(v97 + 184) & 0x200) == 0;
          }
          if ( !v98 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183917LL);
          goto LABEL_218;
        }
        if ( (v85 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1183916LL);
        v87 = (_QWORD *)*v83;
        v88 = *(_DWORD *)(*v83 + 184);
        if ( (v88 & 0x20000) != 0 )
        {
          v89 = v87[56];
          if ( v89 < v86 )
          {
            v90 = (*(_DWORD *)(*v83 + 184) & 0x200) == 0;
            goto LABEL_193;
          }
          if ( v87[5] > v86 )
          {
            if ( *(_QWORD *)(v87[34] + 16LL) && v86 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v91 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v91 < v89 )
              {
                if ( (v88 & 0x200) != 0 && v89 != v91 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183916LL);
                *(_QWORD *)(*v83 + 448) = v91;
              }
              v81 = v285;
              goto LABEL_197;
            }
            if ( (v88 & 0x200) == 0 )
              goto LABEL_196;
            v90 = v89 == v86;
LABEL_193:
            if ( !v90 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183916LL);
LABEL_196:
            *(_QWORD *)(*v83 + 448) = v86;
          }
        }
LABEL_197:
        *(_QWORD *)(*v83 + 40) = v86;
        goto LABEL_198;
      }
      v34 = v32 / v33;
    }
    *((_DWORD *)v17 + 96) = v34;
    goto LABEL_56;
  }
  v16 = -1073741077;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 1182513LL);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 1182514LL);
  return (unsigned int)v16;
}
