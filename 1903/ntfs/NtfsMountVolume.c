/*
 * XREFs of NtfsMountVolume @ 0x1C015F4BC
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C012C310 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0130CE0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C0021120 (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002A1D4 (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B65C (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002BC5C (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002BC70 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C002D898 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsAreClustersDangling @ 0x1C002D90C (NtfsAreClustersDangling.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C002D950 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00456DC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0045A14 (NtfsReallocateReservedUsaBuffer.c)
 *     WPP_SF_qqZZ @ 0x1C0048264 (WPP_SF_qqZZ.c)
 *     McTemplateK0djhzr2 @ 0x1C0049FB8 (McTemplateK0djhzr2.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C004A054 (McTemplateK0phzr1jhzr4.c)
 *     WPP_SF_qqL @ 0x1C004A114 (WPP_SF_qqL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00B41EC (NtfsInitializeRecordAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00C9224 (NtfsInitializeRestartTable.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C0105970 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C0105E10 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0107130 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C0155480 (NtfsTelemetryMount.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0159F74 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeClusterAllocation @ 0x1C015A880 (NtfsInitializeClusterAllocation.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C015BA6C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C015C0F4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsOpenSystemFile @ 0x1C015C2C0 (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C015CC90 (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C015ECBC (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C015EFB8 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeName @ 0x1C015F1E8 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015F33C (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeExtendDirectory @ 0x1C016455C (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0164B24 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0164F40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C0165E74 (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C016B758 (NtfsInitializeUpcaseInfo.c)
 *     NtfsStartLogFile @ 0x1C016BBF0 (NtfsStartLogFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C0173A2C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0173AC4 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0173B64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0173C04 (NtfsInitializeSecurityFile.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0177CF0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsRestartVolume @ 0x1C0178094 (NtfsRestartVolume.c)
 *     NtfsOpenRootDirectory @ 0x1C0179C94 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017A850 (NtfsUpdateVolumeInfo.c)
 *     NtfsScanMftBitmap @ 0x1C017ADE4 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C017B768 (NtfsGetVolumeInformation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C017B938 (NtfsSynchronizeBootSectors.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C017C1AC (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C017C6D0 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeUsnJournal @ 0x1C017C890 (NtfsInitializeUsnJournal.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C017CA0C (NtfsCheckSecurityFragmentation.c)
 *     NtfsInitializeMftViewCounts @ 0x1C017CB84 (NtfsInitializeMftViewCounts.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017D5E0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C017DB3C (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C017E078 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C017E180 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C017E1F0 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C017E2A8 (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01D3408 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01D9EB8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9F54 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01DB2DC (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01DC948 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C020D418 (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C020DA18 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0211524 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C022AFAC (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _IRP *a2, char **a3, _QWORD *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  int ActivityIdIrp; // eax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rdx
  char *v13; // rsi
  __int64 v14; // r8
  PVOID PoolWithTag; // r13
  int BootSector; // r12d
  _QWORD *v17; // r13
  int v18; // ebx
  unsigned __int8 v19; // cl
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  char *v25; // rdx
  char v26; // al
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  int v29; // eax
  char v30; // cl
  __int64 v31; // rax
  _DWORD *v32; // rcx
  __int64 v33; // r13
  unsigned int v34; // ecx
  signed __int64 v35; // rdx
  const void **v36; // rbx
  __int16 v37; // ax
  PVOID v38; // rax
  unsigned int v39; // r9d
  unsigned __int64 v40; // r12
  unsigned int v41; // r10d
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r13
  int *v46; // rcx
  char *v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // r12d
  unsigned int i; // r13d
  __int64 v52; // rbx
  char v53; // bl
  char *v54; // rcx
  char *v55; // rdx
  char v56; // cl
  int v57; // r8d
  unsigned int j; // ebx
  PVOID v59; // rcx
  __int64 v60; // rdx
  int v61; // ecx
  volatile signed __int32 *v62; // r12
  char *v63; // r13
  __int64 v64; // r8
  NTSTATUS Status; // eax
  __int64 v66; // r13
  signed __int64 v67; // r12
  __int64 *v68; // rbx
  __int64 v69; // rax
  int v70; // edx
  __int64 v71; // rcx
  _QWORD *v72; // rdx
  int v73; // r8d
  ULONG *v74; // r12
  __int64 v75; // r9
  _QWORD *v76; // rax
  int v77; // r8d
  unsigned int v78; // r12d
  unsigned int k; // eax
  __int64 v80; // r13
  struct _MDL *Mdl; // rax
  ULONG *v82; // r13
  struct _MDL *v83; // rax
  __int64 v84; // rsi
  struct _CC_FILE_SIZES *NextChildScb; // rax
  _QWORD *v86; // rsi
  int v87; // ecx
  LONGLONG v88; // rax
  __int64 v89; // rax
  unsigned int m; // esi
  PVOID v91; // rcx
  struct _MDL *v92; // rbx
  PVOID v93; // r12
  char *v94; // rsi
  __int64 v95; // rbx
  SIZE_T v96; // rdx
  __int64 v97; // r9
  __int64 *v98; // rbx
  __int64 v99; // rsi
  __int64 v100; // r13
  __int64 v101; // rcx
  unsigned __int64 v102; // r13
  signed __int64 v103; // rax
  __int64 v104; // rcx
  signed __int64 v105; // rdx
  __int64 v106; // rdx
  ULONG v107; // ecx
  int v108; // r9d
  _DWORD *v109; // rsi
  unsigned int v110; // eax
  int v111; // ecx
  _BYTE *v112; // rsi
  char v113; // cl
  char v114; // al
  char v115; // bl
  PVOID v116; // rsi
  __int64 v117; // r8
  __int64 v118; // r8
  char *v119; // rsi
  volatile signed __int32 *v120; // rbx
  __int64 v121; // r8
  __int64 v122; // r9
  _BYTE *v123; // rsi
  __int64 *v124; // rbx
  __int64 v125; // r9
  _DWORD *v126; // rbx
  int v127; // edx
  char v128; // r12
  __int64 *v129; // r13
  unsigned int *v130; // rbx
  unsigned int v131; // ecx
  unsigned int v132; // ecx
  unsigned int v133; // edx
  unsigned int v134; // edx
  _DWORD *v135; // rsi
  char *v136; // rsi
  volatile signed __int32 *v137; // r12
  PVOID v138; // rsi
  volatile signed __int32 v139; // edx
  _DWORD *v140; // rsi
  void *v141; // rcx
  char v142; // cl
  __int64 v143; // rax
  char v144; // dl
  char v145; // cl
  int v146; // ecx
  unsigned __int8 v147; // cf
  char v148; // al
  __int64 v149; // r8
  unsigned int v150; // eax
  unsigned int v151; // r8d
  unsigned int v152; // ecx
  __int64 v153; // r8
  __int64 v154; // r9
  signed __int64 v155; // r13
  _QWORD *v156; // rax
  int v157; // ecx
  signed __int64 v158; // rdx
  bool v159; // zf
  signed __int64 v160; // r12
  signed __int64 v161; // rdx
  signed __int64 v162; // rcx
  bool v163; // zf
  signed __int64 v164; // rdx
  unsigned __int64 v165; // rdx
  struct _CC_FILE_SIZES *v166; // rsi
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v168; // rax
  int v169; // edx
  __int64 v170; // rax
  __int64 v171; // rcx
  _QWORD *v172; // r8
  int v173; // r9d
  __int64 v174; // rdx
  signed __int64 v175; // rsi
  _QWORD *v176; // rax
  int v177; // ecx
  signed __int64 v178; // rdx
  bool v179; // zf
  signed __int64 v180; // r12
  _QWORD *v181; // rax
  int v182; // edx
  signed __int64 v183; // r8
  signed __int64 v184; // rcx
  bool v185; // zf
  signed __int64 v186; // rcx
  unsigned __int64 v187; // rcx
  int v188; // r8d
  signed __int64 v189; // rsi
  _QWORD *v190; // rax
  int v191; // r8d
  signed __int64 v192; // rcx
  bool v193; // zf
  signed __int64 v194; // r12
  __int64 v195; // rdx
  __int64 v196; // rdx
  char v197; // r13
  unsigned int n; // ebx
  PVOID v199; // rcx
  PMDL v200; // r12
  __int64 v201; // rax
  __int64 v202; // rax
  __int64 v203; // rax
  __int64 v204; // rax
  __int64 v205; // rax
  __int64 v206; // rax
  __int64 v207; // rax
  __int64 v208; // rax
  __int64 v209; // rax
  __int64 v210; // rax
  __int64 v211; // rax
  __int64 v212; // rax
  __int64 v213; // rax
  int v214; // r12d
  int v215; // ecx
  int v216; // ebx
  __int128 *ActivityIdThread; // rax
  _QWORD *v219; // rcx
  char *v220; // rbx
  __int64 v221; // rax
  unsigned __int16 v222; // cx
  ULONGLONG v223; // rsi
  unsigned __int16 v224; // r12
  __int64 v225; // r9
  __int64 v226; // r8
  char v227; // si
  unsigned int v228; // r8d
  unsigned int v229; // r8d
  _QWORD *v230; // rax
  _QWORD *v231; // rdx
  int v232; // r8d
  int v233; // r8d
  unsigned __int16 v234; // cx
  unsigned __int16 v235; // dx
  __int64 v236; // r8
  int v237; // r12d
  ULONGLONG v238; // rbx
  PIRP Irp; // [rsp+98h] [rbp-428h]
  PIRP Irpa; // [rsp+98h] [rbp-428h]
  PIRP Irpb; // [rsp+98h] [rbp-428h]
  int Context; // [rsp+A0h] [rbp-420h]
  PVOID *v243; // [rsp+B0h] [rbp-410h]
  __int64 v244; // [rsp+C0h] [rbp-400h]
  _WORD v245[2]; // [rsp+D8h] [rbp-3E8h] BYREF
  char v246; // [rsp+DCh] [rbp-3E4h]
  __int64 v247; // [rsp+E0h] [rbp-3E0h]
  PVOID v248; // [rsp+E8h] [rbp-3D8h]
  char v249; // [rsp+F0h] [rbp-3D0h]
  char v250; // [rsp+F1h] [rbp-3CFh]
  _BYTE v251[2]; // [rsp+F2h] [rbp-3CEh] BYREF
  int v252; // [rsp+F4h] [rbp-3CCh]
  unsigned __int16 v253; // [rsp+F8h] [rbp-3C8h]
  char v254; // [rsp+FCh] [rbp-3C4h]
  char v255; // [rsp+FDh] [rbp-3C3h]
  char v256; // [rsp+FEh] [rbp-3C2h] BYREF
  char v257; // [rsp+FFh] [rbp-3C1h]
  char v258; // [rsp+100h] [rbp-3C0h] BYREF
  char v259; // [rsp+101h] [rbp-3BFh]
  char v260; // [rsp+102h] [rbp-3BEh]
  char v261; // [rsp+103h] [rbp-3BDh]
  int v262; // [rsp+104h] [rbp-3BCh] BYREF
  unsigned int v263; // [rsp+108h] [rbp-3B8h]
  char v264; // [rsp+10Ch] [rbp-3B4h]
  char v265; // [rsp+10Dh] [rbp-3B3h]
  char v266; // [rsp+10Eh] [rbp-3B2h]
  char updated; // [rsp+10Fh] [rbp-3B1h]
  char v268; // [rsp+110h] [rbp-3B0h]
  __int64 v269; // [rsp+118h] [rbp-3A8h]
  char v270; // [rsp+120h] [rbp-3A0h]
  char restarted; // [rsp+121h] [rbp-39Fh]
  char v272; // [rsp+122h] [rbp-39Eh]
  char v273; // [rsp+123h] [rbp-39Dh]
  char v274[4]; // [rsp+124h] [rbp-39Ch] BYREF
  ULONG *v275; // [rsp+128h] [rbp-398h]
  _IRP *v276; // [rsp+130h] [rbp-390h]
  PVOID VirtualAddress[2]; // [rsp+138h] [rbp-388h] BYREF
  int v278[2]; // [rsp+148h] [rbp-378h] BYREF
  char *v279; // [rsp+150h] [rbp-370h]
  __int64 v280; // [rsp+158h] [rbp-368h]
  unsigned int v281; // [rsp+160h] [rbp-360h] BYREF
  __int16 v282; // [rsp+164h] [rbp-35Ch]
  __int16 v283; // [rsp+166h] [rbp-35Ah]
  __int16 v285; // [rsp+170h] [rbp-350h]
  ULONG ReturnLength; // [rsp+174h] [rbp-34Ch] BYREF
  int v287; // [rsp+178h] [rbp-348h]
  int v288; // [rsp+17Ch] [rbp-344h]
  PVOID Src; // [rsp+180h] [rbp-340h] BYREF
  PVOID v290; // [rsp+188h] [rbp-338h]
  __int64 v291; // [rsp+190h] [rbp-330h] BYREF
  PVOID v292; // [rsp+198h] [rbp-328h]
  PDEVICE_OBJECT v293; // [rsp+1A0h] [rbp-320h] BYREF
  int v294; // [rsp+1A8h] [rbp-318h]
  __int64 v295; // [rsp+1B0h] [rbp-310h] BYREF
  LARGE_INTEGER Lsn; // [rsp+1B8h] [rbp-308h] BYREF
  __int64 v297; // [rsp+1C0h] [rbp-300h]
  PVOID v298; // [rsp+1C8h] [rbp-2F8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D0h] [rbp-2F0h] BYREF
  __int64 v300; // [rsp+1E0h] [rbp-2E0h] BYREF
  __int64 v301; // [rsp+1E8h] [rbp-2D8h] BYREF
  __int64 v302; // [rsp+1F0h] [rbp-2D0h] BYREF
  char **v303; // [rsp+1F8h] [rbp-2C8h]
  unsigned __int64 v304; // [rsp+200h] [rbp-2C0h]
  PVOID v305; // [rsp+208h] [rbp-2B8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+210h] [rbp-2B0h]
  unsigned __int16 v307; // [rsp+218h] [rbp-2A8h]
  unsigned __int8 v308; // [rsp+21Ah] [rbp-2A6h]
  __int16 v309; // [rsp+21Ch] [rbp-2A4h]
  char v310; // [rsp+21Eh] [rbp-2A2h]
  __int16 v311; // [rsp+220h] [rbp-2A0h]
  __int16 v312; // [rsp+222h] [rbp-29Eh]
  char v313; // [rsp+224h] [rbp-29Ch]
  __int16 v314; // [rsp+226h] [rbp-29Ah]
  __int16 v315; // [rsp+228h] [rbp-298h]
  __int16 v316; // [rsp+22Ah] [rbp-296h]
  int v317; // [rsp+22Ch] [rbp-294h]
  int v318; // [rsp+230h] [rbp-290h]
  __int64 v319; // [rsp+238h] [rbp-288h] BYREF
  PVOID P; // [rsp+240h] [rbp-280h]
  _WORD v321[2]; // [rsp+248h] [rbp-278h] BYREF
  int v322; // [rsp+24Ch] [rbp-274h]
  __int64 v323; // [rsp+250h] [rbp-270h]
  PDEVICE_OBJECT TargetDevice; // [rsp+258h] [rbp-268h]
  ULONGLONG v325; // [rsp+260h] [rbp-260h]
  __int64 v326; // [rsp+268h] [rbp-258h]
  int v327; // [rsp+270h] [rbp-250h]
  LARGE_INTEGER FileOffset; // [rsp+278h] [rbp-248h] BYREF
  struct _CC_FILE_SIZES *v329; // [rsp+288h] [rbp-238h]
  __int64 v330; // [rsp+290h] [rbp-230h] BYREF
  __int64 v331; // [rsp+298h] [rbp-228h] BYREF
  signed __int64 v332; // [rsp+2A0h] [rbp-220h]
  _QWORD *v333; // [rsp+2A8h] [rbp-218h]
  _IRP *v334; // [rsp+2B0h] [rbp-210h]
  __int64 v335; // [rsp+2C0h] [rbp-200h]
  char *v336; // [rsp+2C8h] [rbp-1F8h]
  int v337[26]; // [rsp+2D8h] [rbp-1E8h] BYREF
  char v338[72]; // [rsp+340h] [rbp-180h] BYREF
  const GUID *v339; // [rsp+388h] [rbp-138h] BYREF
  __int128 v340; // [rsp+390h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+3A8h] [rbp-118h] BYREF
  __int128 v342; // [rsp+3B8h] [rbp-108h]
  __int128 v343; // [rsp+3C8h] [rbp-F8h]
  __int128 v344; // [rsp+3D8h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+3E8h] [rbp-D8h]
  __int128 v346; // [rsp+3F8h] [rbp-C8h]
  __int128 v347; // [rsp+408h] [rbp-B8h]
  __int128 v348; // [rsp+418h] [rbp-A8h]
  _QWORD v349[6]; // [rsp+428h] [rbp-98h] BYREF
  ULONGLONG v350; // [rsp+458h] [rbp-68h]
  ULONGLONG v351; // [rsp+460h] [rbp-60h]

  v276 = a2;
  v269 = a1;
  VirtualAddress[1] = a2;
  v334 = a2;
  v303 = a3;
  v333 = a4;
  v252 = 0;
  v287 = 0;
  v288 = 0;
  v293 = 0LL;
  v305 = 0LL;
  v290 = 0LL;
  v298 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v342 = 0LL;
  v343 = 0LL;
  v344 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v346 = 0LL;
  v347 = 0LL;
  v348 = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  LOBYTE(v262) = 0;
  v246 = 0;
  v255 = 0;
  v266 = 0;
  v249 = 1;
  v257 = 0;
  v250 = 0;
  updated = 0;
  v260 = 0;
  v245[0] = 0;
  memset(v337, 0, 0x58uLL);
  v339 = 0LL;
  v340 = 0uLL;
  v291 = 0LL;
  v292 = 0LL;
  v251[0] = 0;
  v265 = 0;
  v261 = 0;
  v247 = 4588645LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = MEMORY[0xFFFFF78000000014];
  v335 = MEMORY[0xFFFFF78000000014];
  v349[0] = UnbiasedInterruptTime;
  v253 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v340);
    v9 = &v340;
    if ( ActivityIdIrp < 0 )
      v9 = 0LL;
    v339 = (const GUID *)v9;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      v340 = *ActivityIdThread;
      v339 = (const GUID *)&v340;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588682LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v236 = 4588683LL;
    goto LABEL_719;
  }
  v10 = *((_QWORD *)a2 + 23);
  v326 = v10;
  TargetDevice = *(PDEVICE_OBJECT *)(v10 + 16);
  v11 = *(_QWORD *)(v10 + 8);
  v297 = v11;
  v12 = *(_QWORD *)(v11 + 16);
  if ( (*(_DWORD *)(v12 + 52) & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588703LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v236 = 4588704LL;
    goto LABEL_719;
  }
  *(_DWORD *)(v12 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v10 + 16) )
  {
    if ( (dword_1C008F250 & 0x1000) != 0 )
    {
      v216 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 4588727LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 4588728LL);
      return (unsigned int)v216;
    }
    v13 = 0LL;
    v248 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v252 = NtfsInitializeDevice(a1, v11, (__int64)TargetDevice, &v262, &v293);
    if ( v252 < 0 )
      goto LABEL_554;
    v13 = *(char **)(a1 + 96);
    v248 = v13;
    v279 = v13;
    *((_DWORD *)v13 + 2131) = HIDWORD(v335);
    *((_DWORD *)v13 + 2130) = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v13 + 91), 0x6F4D744Eu);
    v290 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, (__int64)v276, (__int64)v13, PoolWithTag, 3);
    v327 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v252 = -1073741489;
LABEL_13:
        v13 = (char *)v248;
        goto LABEL_554;
      }
      v149 = 4588774LL;
LABEL_553:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v149);
      goto LABEL_12;
    }
    v247 = 0x1B3004604F5LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v13, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v13);
    v261 = 1;
    v17 = v290;
    v307 = *(_WORD *)((char *)v290 + 11);
    v18 = v307;
    v308 = *((_BYTE *)v290 + 13);
    v19 = v308;
    v309 = *((_WORD *)v290 + 7);
    v310 = *((_BYTE *)v290 + 16);
    v311 = *(_WORD *)((char *)v290 + 17);
    v312 = *(_WORD *)((char *)v290 + 19);
    v313 = *((_BYTE *)v290 + 21);
    v314 = *((_WORD *)v290 + 11);
    v315 = *((_WORD *)v290 + 12);
    v316 = *((_WORD *)v290 + 13);
    v317 = *((_DWORD *)v290 + 7);
    v318 = *((_DWORD *)v290 + 8);
    *((_DWORD *)v13 + 91) = v307;
    v20 = v18 * NtfsGetTrueSectorsPerCluster(v19);
    *((_DWORD *)v13 + 89) = v20;
    if ( (unsigned int)(v20 - 512) > 0x1FFE00 || ((v20 - 1) & v20) != 0 )
    {
      v247 = 0x1B40046053ELL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v149 = 4588863LL;
      goto LABEL_553;
    }
    NtfsComputeTrimLimitsForVolume(v13);
    *((_QWORD *)v13 + 53) = v17[5];
    *((_QWORD *)v13 + 51) = v17[6];
    *((_QWORD *)v13 + 52) = v17[7];
    v247 = 0x1B50046055ALL;
    if ( (*((_DWORD *)v13 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v276, v13, v17, BootSector);
    if ( (dword_1C008F250 & 0x20) != 0 )
      *((_DWORD *)v13 + 1649) |= 1u;
    if ( (dword_1C008F250 & 0x800) != 0 )
      *((_DWORD *)v13 + 1649) |= 2u;
    v22 = *((_DWORD *)v13 + 89) - 1;
    *((_DWORD *)v13 + 120) = v22;
    *((_DWORD *)v13 + 121) = ~v22;
    *((_DWORD *)v13 + 122) = 0;
    v21 = *((_DWORD *)v13 + 89);
    LOBYTE(v22) = 0;
    while ( 1 )
    {
      v263 = v21;
      if ( v21 <= 1 )
        break;
      v22 = *((_DWORD *)v13 + 122) + 1;
      *((_DWORD *)v13 + 122) = v22;
      v21 >>= 1;
    }
    v23 = 4096 >> v22;
    *((_DWORD *)v13 + 101) = v23;
    if ( !v23 )
      *((_DWORD *)v13 + 101) = 1;
    v24 = (unsigned int)(*((_DWORD *)v13 + 80) + *((_DWORD *)v13 + 120)) >> *((_DWORD *)v13 + 122);
    *((_DWORD *)v13 + 80) = v24;
    if ( !v24 )
      *((_DWORD *)v13 + 80) = 1;
    *((_QWORD *)v13 + 69) = (__int64)(*((unsigned int *)v13 + 120) + *((_QWORD *)v13 + 68)) >> v13[488];
    v25 = (char *)v290;
    v26 = *((_BYTE *)v290 + 64);
    if ( v26 >= 0 )
    {
      *((_DWORD *)v13 + 90) = v26 << *((_DWORD *)v13 + 122);
      v150 = v25[64];
    }
    else
    {
      v14 = (unsigned int)(1 << -v26);
      *((_DWORD *)v13 + 90) = v14;
      v27 = *((_DWORD *)v13 + 89);
      if ( (unsigned int)v14 < v27 )
      {
        *((_DWORD *)v13 + 99) = v27 / (unsigned int)v14;
        goto LABEL_33;
      }
      v150 = (unsigned int)v14 / v27;
    }
    *((_DWORD *)v13 + 98) = v150;
LABEL_33:
    if ( *((_DWORD *)v13 + 90) > 0x40000u )
    {
      v247 = 0x227004605D5LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4589014LL);
      v252 = -1073741774;
      goto LABEL_13;
    }
    *((_DWORD *)v13 + 123) = 0;
    v28 = *((_DWORD *)v13 + 90);
    v29 = 0;
    while ( 1 )
    {
      v263 = v28;
      if ( v28 <= 1 )
        break;
      v29 = *((_DWORD *)v13 + 123) + 1;
      *((_DWORD *)v13 + 123) = v29;
      v28 >>= 1;
    }
    *((_DWORD *)v13 + 124) = v29 - *((_DWORD *)v13 + 122);
    if ( !*((_DWORD *)v13 + 98) )
      *((_DWORD *)v13 + 124) = *((_DWORD *)v13 + 122) - *((_DWORD *)v13 + 123);
    *((_DWORD *)v13 + 100) = 0x100000000LL >> v13[488];
    v30 = *((_BYTE *)v290 + 68);
    if ( v30 < 0 )
    {
      v151 = 1 << -v30;
      *((_DWORD *)v13 + 88) = v151;
      v152 = *((_DWORD *)v13 + 89);
      if ( v151 >= v152 )
        *((_DWORD *)v13 + 87) = v151 / v152;
      else
        *((_DWORD *)v13 + 87) = v151 >> 9;
    }
    else
    {
      *((_DWORD *)v13 + 87) = v30;
      *((_DWORD *)v13 + 88) = v30 << *((_DWORD *)v13 + 122);
    }
    v31 = (__int64)(*((_QWORD *)v13 + 53) * *((unsigned int *)v13 + 91)) >> v13[488];
    *((_QWORD *)v13 + 37) = v31;
    *((_QWORD *)v13 + 42) = v31;
    *((_WORD *)v13 + 384) = -1;
    if ( *((_DWORD *)v13 + 89) > 0x1000u )
      *((_WORD *)v13 + 384) = -256;
    *((_DWORD *)v13 + 86) = (unsigned int)(5 * *((_DWORD *)v13 + 90)) >> 4;
    v32 = v290;
    *((_QWORD *)v13 + 55) = *((_QWORD *)v290 + 9);
    v33 = v297;
    *(_DWORD *)(v297 + 24) = v32[18];
    v34 = *((_DWORD *)v13 + 89);
    if ( v34 < 0x10000 )
      v34 = 0x10000;
    *((_DWORD *)v13 + 1186) = v34;
    *((_DWORD *)v13 + 1187) = (v34 + *((_DWORD *)v13 + 120)) >> *((_DWORD *)v13 + 122);
    v35 = ((unsigned __int64)*((unsigned int *)v13 + 89) << 32) - *((unsigned int *)v13 + 1186);
    *((_QWORD *)v13 + 963) = v35;
    *((_QWORD *)v13 + 594) = v35 >> v13[488];
    if ( (*(_DWORD *)(*(_QWORD *)(v33 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v13 + 69);
      dword_1C008F250 |= 0x100000u;
    }
    if ( (dword_1C008F250 & 0x8000) == 0 && (*((_DWORD *)v13 + 6) & 0x40000) == 0 )
      *((_DWORD *)v13 + 1375) |= 1u;
    NtfsInitializeMftViewCounts(v13);
    v247 = 0x1B60046067BLL;
    v252 = ObQueryNameString(*(PVOID *)(v33 + 16), 0LL, 0, &ReturnLength);
    if ( v252 == -1073741820 )
    {
      v298 = ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x6F4D744Eu);
      v252 = ObQueryNameString(*(PVOID *)(v33 + 16), (POBJECT_NAME_INFORMATION)v298, ReturnLength, &ReturnLength);
    }
    if ( v252 < 0 )
    {
      v247 = 0x1B70046069CLL;
      goto LABEL_554;
    }
    v247 = 0x1B8004606A0LL;
    v36 = (const void **)v298;
    v37 = *(_WORD *)v298;
    *((_WORD *)v13 + 3888) = *(_WORD *)v298;
    *((_WORD *)v13 + 3889) = v37;
    v38 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v36, 0x6F4D744Eu);
    *((_QWORD *)v13 + 973) = v38;
    memmove(v38, v36[1], *(unsigned __int16 *)v36);
    v349[v253] = KeQueryUnbiasedInterruptTime();
    v253 = 2;
    v39 = 4 * *((_DWORD *)v13 + 90);
    v40 = (v39 + *((_DWORD *)v13 + 120)) >> *((_DWORD *)v13 + 122);
    HIDWORD(v300) = (v39 + *((_DWORD *)v13 + 120)) >> *((_DWORD *)v13 + 122);
    v41 = *((_DWORD *)v13 + 89);
    v42 = *((_QWORD *)v13 + 51);
    v43 = *((_QWORD *)v13 + 52);
    v44 = v42 - v43;
    if ( v42 <= v43 )
      v44 = *((_QWORD *)v13 + 52) - v42;
    v14 = v44 << v13[488];
    v45 = v41;
    if ( v39 >= v41 )
      v45 = v39;
    if ( v14 < v45 )
    {
      v247 = 0x1B9004606E2LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v149 = 4589283LL;
      goto LABEL_553;
    }
    if ( v41 > dword_1C008F518 )
    {
      v252 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v13);
      if ( v252 < 0 )
      {
        v247 = 0x223004606F2LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v153 = 4589299LL;
LABEL_300:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v252, v153);
        goto LABEL_13;
      }
    }
    v46 = (int *)*((_QWORD *)v13 + 686);
    if ( *((_DWORD *)v13 + 89) > (unsigned int)v46[36] && v46 == &dword_1C008F568 )
    {
      v252 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v13);
      if ( v252 < 0 )
      {
        v247 = 0x20F004606FFLL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v153 = 4589312LL;
        goto LABEL_300;
      }
    }
    *((_QWORD *)v13 + 580) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v13 + 1162) = 17;
    v247 = 0x1BA0046070CLL;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 6, (__int64)v13, 0, v45, 128, 1);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v13 + 6) + 264LL));
    Lsn.QuadPart = v40;
    v247 = 0x1BB00460727LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             (_QWORD *)(*((_QWORD *)v13 + 6) + 384LL),
                             0LL,
                             *((_QWORD *)v13 + 51),
                             v40,
                             0,
                             1) )
    {
      v247 = 0x1BC00460730LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589361LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589361LL);
    }
    v247 = 0x1BD00460738LL;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 7, (__int64)v13, 1, v45, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v13 + 7) + 264LL), 1u, 1u);
    v247 = 0x1BE00460744LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             (_QWORD *)(*((_QWORD *)v13 + 7) + 384LL),
                             0LL,
                             *((_QWORD *)v13 + 52),
                             v40,
                             0,
                             1) )
    {
      v247 = 0x1BF0046074DLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589390LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589390LL);
    }
    v247 = 0x1C100460776LL;
    v47 = v13 + 192;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 24, (__int64)v13, 3, *((_QWORD *)v13 + 37) << v13[488], 128, 0);
    v247 = 0x1C200460780LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             (_QWORD *)(*((_QWORD *)v13 + 24) + 384LL),
                             0LL,
                             0LL,
                             *((_QWORD *)v13 + 37),
                             0,
                             1) )
    {
      v247 = 0x1C300460789LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589450LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589450LL);
    }
    v48 = *(_QWORD *)v47;
    v49 = *(_QWORD *)(*(_QWORD *)v47 + 168LL);
    if ( !*(_QWORD *)(v49 + 312) )
    {
      TxfSetupTxfRmcbForFcb(v49, &RootIndexFileReference, 0);
      v48 = *((_QWORD *)v13 + 24);
    }
    *(_DWORD *)(*(_QWORD *)(v48 + 168) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v47 + 168LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v47 + 168LL) + 188LL) = 1;
    v247 = 0x1C4004607A4LL;
    v50 = 0;
    v263 = 0;
    for ( i = 0; i < 4; i = v50 )
    {
      LOWORD(v278[1]) = 0;
      v278[0] = v50;
      HIWORD(v278[1]) = v50;
      if ( !i )
        HIWORD(v278[1]) = 1;
      v52 = 2 * i;
      NtfsReadMftRecord(a1, (__int64)v13, v278, 0LL, 0, 2, &Bcb[v52], VirtualAddress);
      NtfsMapStream(
        a1,
        *((_QWORD *)v13 + 7),
        (LARGE_INTEGER)(i * *((_DWORD *)v13 + 90)),
        *((_DWORD *)v13 + 90),
        &Bcb[(unsigned int)(v52 + 1)],
        &Src);
      v53 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)v278, 0LL, 0, &v300);
      v270 = v53;
      if ( v53 && !i )
      {
        memset(v337, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL) + 8LL),
                32,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v337)
          && NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL),
               (_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL) + 8LL),
               48,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v337) )
        {
          v60 = *(unsigned __int16 *)(*(_QWORD *)v337 + 20LL);
          if ( *(_BYTE *)(v60 + *(_QWORD *)v337 + 64) != 3 )
            goto LABEL_98;
          v61 = *(_DWORD *)(v60 + *(_QWORD *)v337 + 66) - *(_DWORD *)L"$MFT";
          if ( !v61 )
            v61 = *(unsigned __int16 *)(v60 + *(_QWORD *)v337 + 70) - aMft[2];
          if ( v61 )
          {
LABEL_98:
            v53 = 0;
            v270 = 0;
          }
        }
        NtfsCleanupAttributeContext(a1, v337);
      }
      if ( !v53 )
      {
        if ( VirtualAddress[0] == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v278, 0LL, 0, &v300)
          || (*((_DWORD *)v13 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589596, 0, (__int64)v278, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60046081CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4589596LL);
          NtfsRaiseStatusInternal(a1, -1073741774, (int)v278, 0, 4589596LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(
          a1,
          *((_QWORD *)v13 + 6),
          (LARGE_INTEGER)(unsigned int)(v50 * *((_DWORD *)v13 + 90)),
          *((_DWORD *)v13 + 90),
          &Bcb[2 * v50]);
        memmove(VirtualAddress[0], Src, *((unsigned int *)v13 + 90));
        CcSetDirtyPinnedData(Bcb[2 * v50], &Lsn);
      }
      v263 = ++v50;
    }
    v54 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
    v336 = v54;
    v247 = 0x1C500460827LL;
    while ( 1 )
    {
      v54 += *((unsigned int *)v54 + 1);
      v336 = v54;
      if ( *(_DWORD *)v54 == 112 )
        break;
      if ( *(_DWORD *)v54 == -1 )
      {
        v247 = 0x1C70046089ELL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589727LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589727LL);
      }
    }
    v55 = &v54[*((unsigned __int16 *)v54 + 10)];
    v285 = *((_WORD *)v55 + 5);
    v245[0] = v285;
    v13[770] = v55[8];
    v13[771] = v55[9];
    v56 = v13[770];
    v272 = v56;
    if ( (unsigned __int8)(v56 - 1) > 2u )
    {
      v247 = 0x1C600460845LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589638LL);
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589638LL);
    }
    v273 = (unsigned __int8)v56 > 1u;
    v57 = *((_DWORD *)v13 + 6);
    if ( (v57 & 0x40000) != 0 )
    {
      *((_DWORD *)v293 + 12) |= 0x10000000u;
      v57 = *((_DWORD *)v279 + 6);
    }
    if ( (*((_WORD *)v55 + 5) & 0x400) != 0 || (v57 & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v13 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x100000u);
      if ( (*((_DWORD *)v13 + 6) & 0x40000) != 0 )
        *((_DWORD *)v293 + 12) &= ~0x40000u;
      v13 = (char *)v248;
    }
    if ( NtfsAreClustersDangling(a1, (__int64)v13, 0) )
    {
      v319 = 0LL;
      P = 0LL;
      v258 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, (__int64)v13, 0, (__int64)&v319, &v258);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LOWORD(v243) = (unsigned __int16)v319 >> 1;
        LOWORD(Irpa) = *((_WORD *)v13 + 3888) >> 1;
        McTemplateK0phzr1jhzr4(
          (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
          (__int64)&MOUNT_WITH_DAX_MAPPING,
          v339,
          v13,
          Irpa,
          *((_QWORD *)v13 + 973),
          v13 + 7712,
          v243,
          P);
      }
      if ( v258 )
      {
        ExFreePoolWithTag(P, 0);
        v258 = 0;
      }
    }
    v349[v253] = KeQueryUnbiasedInterruptTime();
    v253 = 3;
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v13 + 824));
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v13 + 1056));
    NtfsUpdateOatVersion(v13, 1LL);
    *((_DWORD *)v13 + 202) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v13);
    v247 = 0x1CA004608F6LL;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 8, (__int64)v13, 2, 0LL, 128, 1);
    *((_QWORD *)v13 + 27) = *(_QWORD *)(*((_QWORD *)v13 + 8) + 264LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v13 + 8) + 264LL));
    v247 = 0x1CB00460917LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v13 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v263 = 0;
    for ( j = 0; j < 8; v263 = j )
    {
      v59 = Bcb[j];
      if ( v59 )
      {
        CcUnpinData(v59);
        Bcb[j] = 0LL;
      }
      ++j;
    }
    NtfsPurgeFileRecordCache(a1);
    v275 = (ULONG *)(v13 + 48);
    CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 272LL) + 16LL), 0LL, 0, 0);
    v349[3] = KeQueryUnbiasedInterruptTime();
    v253 = 4;
    v62 = (volatile signed __int32 *)(v13 + 4);
    if ( (*((_DWORD *)v13 + 1) & 0x10) == 0 )
      _InterlockedOr(v62, 0x10u);
    v294 = *(_DWORD *)(a1 + 8) & 0x800000;
    if ( v294 )
    {
      if ( (*v62 & 0x20000000) == 0 )
        _InterlockedOr(v62, 0x20000000u);
      v13 = (char *)v248;
      v154 = *(unsigned int *)(a1 + 448);
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v248 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(a1, 2LL, 0x700460966LL, v154);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B00046096DLL, v154);
    }
    else
    {
      v13 = (char *)v248;
    }
    v247 = 0x1CC00460974LL;
    v252 = 0;
    v264 = 0;
    v63 = v13 + 64;
    NtfsStartLogFile(a1, *((_QWORD *)v13 + 8), v13, a1 + 448);
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v13 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x20u);
      v13 = (char *)v248;
    }
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*(_QWORD *)v275 + 264LL),
      *((_QWORD *)v13 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v63 + 264LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v13 + 7) + 264LL),
      *((_QWORD *)v13 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v63 + 264LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v13 + 29), *((unsigned int *)v13 + 202));
    v257 = 1;
    v247 = 0x1CD00460999LL;
    if ( (*v62 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (_DWORD)v13);
      if ( restarted )
      {
        if ( (*((_DWORD *)v13 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x40u);
        v13 = (char *)v248;
      }
    }
    if ( !v294 && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
    {
      v247 = 0x1CF004609D8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 4590041LL);
      *(_DWORD *)(a1 + 16) = -1073741608;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 4590042LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590042LL);
    }
    if ( v264 )
    {
      LOBYTE(v64) = 1;
      NtfsSetAndGetVolumeTimes(a1, v13, v64);
      *(_DWORD *)(a1 + 16) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v13 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 272LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v13 + 90),
        0LL);
      if ( v252 < 0 )
      {
        v247 = 0x1D100460A09LL;
        goto LABEL_554;
      }
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v13 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    if ( (*((_DWORD *)v13 + 1) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v13 + 1, 0xFFFFFFEF);
    v275 = (ULONG *)v248;
    v66 = HIDWORD(v300);
    v280 = HIDWORD(v300);
    v67 = (unsigned __int64)HIDWORD(v300) << *((_DWORD *)v248 + 122);
    v68 = (__int64 *)((char *)v248 + 48);
    v69 = *((_QWORD *)v248 + 6);
    v70 = *(_DWORD *)(v69 + 184);
    v71 = v69;
    if ( (v70 & 0x20000) != 0 && *(_QWORD *)(v69 + 24) > v67 && *(_QWORD *)(v69 + 448) > v67 )
    {
      if ( (v70 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590120LL);
      *(_QWORD *)(*v68 + 448) = v67;
      v71 = *((_QWORD *)v279 + 6);
    }
    *(_QWORD *)(v71 + 24) = v67;
    v72 = (_QWORD *)*v68;
    v73 = *(_DWORD *)(*v68 + 184);
    v74 = v275;
    if ( (v73 & 0x20000) == 0 )
      goto LABEL_122;
    v155 = v66 << v275[122];
    if ( v72[4] >= v155 )
      goto LABEL_122;
    if ( v155 >= v72[56] )
      v155 = v72[56];
    if ( v155 <= v72[5] )
    {
LABEL_122:
      v75 = v280;
      *(_QWORD *)(*v68 + 32) = v280 << v74[122];
      if ( (*(_DWORD *)(*v68 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590122LL);
        v75 = v280;
      }
      v76 = (_QWORD *)*v68;
      v77 = *(_DWORD *)(*v68 + 184);
      if ( (v77 & 0x20000) == 0 )
        goto LABEL_124;
      v161 = v75 << v74[122];
      v162 = v76[56];
      if ( v162 >= v161 )
      {
        if ( v76[5] <= v161 )
          goto LABEL_124;
        if ( *(_QWORD *)(v76[34] + 16LL) && v161 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v164 = (v161 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v164 >= v162 )
            goto LABEL_124;
          if ( (v77 & 0x200) != 0 && v162 != v164 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590122LL);
            v75 = v280;
          }
          v165 = ((v75 << v74[122]) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_389:
          *(_QWORD *)(*v68 + 448) = v165;
LABEL_124:
          *(_QWORD *)(*v68 + 40) = v75 << v74[122];
          v247 = 0x1D200460A39LL;
          v78 = 0;
          v263 = 0;
          for ( k = 0; k < 4; k = v78 )
          {
            v282 = 0;
            v281 = v78;
            v283 = v78;
            if ( !k )
              v283 = 1;
            LODWORD(v280) = 2 * k;
            v275 = (ULONG *)v248;
            v80 = k;
            NtfsPinStream(
              a1,
              *v68,
              (LARGE_INTEGER)((unsigned __int64)k << *((_DWORD *)v248 + 123)),
              *((_DWORD *)v248 + 90),
              &Bcb[2 * k],
              VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress[0], v275[90], 0, 0, 0LL);
            v304 = 2 * v78;
            MemoryDescriptorList[v304] = Mdl;
            if ( !Mdl )
            {
              v247 = 0x1D300460A5ALL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590171LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590171LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            NtfsPinStream(
              a1,
              *((_QWORD *)v13 + 7),
              (LARGE_INTEGER)(v80 << v275[123]),
              v275[90],
              &Bcb[(unsigned int)(v280 + 1)],
              &Src);
            v82 = v275;
            v83 = IoAllocateMdl(Src, v275[90], 0, 0, 0LL);
            MemoryDescriptorList[2 * v78 + 1] = v83;
            if ( !v83 )
            {
              v247 = 0x1D400460A73LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590196LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590196LL);
            }
            MmProbeAndLockPages(v83, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v281, 0LL, 0, &v301) )
            {
              if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v281, 0LL, 0, &v301) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4590241, 0, (__int64)&v281, 0LL, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800460AA1LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590241LL);
                NtfsRaiseStatusInternal(a1, -1073741774, (int)&v281, 0, 4590241LL);
              }
              Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress[0], Src, v82[90]);
              CcSetDirtyPinnedData(Bcb[v304], &Lsn);
            }
            v263 = ++v78;
          }
          v247 = 0x1D500460AB1LL;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*v68 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v13 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          if ( (*(_DWORD *)(*v68 + 184) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*v68 + 184), 0xFFFFFDFF);
          if ( (*(_DWORD *)(*((_QWORD *)v13 + 7) + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v13 + 7) + 184LL), 0xFFFFFDFF);
          v247 = 0x1D600460AC6LL;
          v84 = 0LL;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v68 + 168), v84, 1);
            v84 = (__int64)NextChildScb;
            v329 = NextChildScb;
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
              if ( (*(_DWORD *)(v84 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v84 + 184), 0xFFFFFDDF);
              v166 = v329;
              NtfsUpdateScbFromAttribute(a1, (__int64)v329, 0LL);
              QuadPart = (_FILE_OBJECT *)v166[11].AllocationSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v166, v166 + 1);
              break;
            }
          }
          v247 = 0x1D700460AF0LL;
          v86 = v248;
          v87 = *((_DWORD *)v248 + 124);
          if ( *((_DWORD *)v248 + 99) )
            v88 = 15LL >> v87;
          else
            v88 = 15LL << v87;
          NtfsPreloadAllocationInternal(a1, *v68, 0, 0LL, v88, 0LL);
          v295 = 0x1000000000000LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v68, 0, 0LL, &v330, v338, 0LL, 0LL) )
          {
            if ( *((_QWORD *)v248 + 51) == v330 )
            {
              v247 = 0x1DA00460B31LL;
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v248 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v247 = 0x1DB00460B3CLL;
              NtfsUpdateScbFromAttribute(a1, *v68, 0LL);
              if ( (*(_DWORD *)(*v68 + 184) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v68 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v68 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v68 + 444) >= 0 )
              {
                *(_DWORD *)(*v68 + 436) = 0;
                *(_BYTE *)(*v68 + 446) = 0;
              }
              v247 = 0x1DC00460B49LL;
              NtfsUpdateScbFromAttribute(a1, v86[7], 0LL);
              if ( (*(_DWORD *)(v86[7] + 184LL) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v86[7] + 184LL), 0xFFF7FFFF);
              *(_WORD *)(v86[7] + 444LL) &= 0xFF00u;
              v89 = v86[7];
              if ( *(__int16 *)(v89 + 444) >= 0 )
              {
                *(_DWORD *)(v89 + 436) = 0;
                *(_BYTE *)(v86[7] + 446LL) = 0;
              }
              v263 = 0;
              for ( m = 0; m < 8; v263 = m )
              {
                v91 = Bcb[m];
                if ( v91 )
                {
                  CcUnpinData(v91);
                  Bcb[m] = 0LL;
                }
                v92 = MemoryDescriptorList[m];
                MmUnlockPages(v92);
                IoFreeMdl(v92);
                MemoryDescriptorList[m++] = 0LL;
              }
              v93 = v248;
              v275 = (ULONG *)v248;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v248 + 6) + 272LL) + 16LL),
                0LL,
                0,
                &IoStatus);
              v247 = 0x1DD00460B77LL;
              ++*(_DWORD *)(*((_QWORD *)v248 + 6) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v93 + 6), 1, 0);
              NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v93 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*((_QWORD *)v93 + 6) + 264LL),
                *((_QWORD *)v93 + 6),
                (struct _CC_FILE_SIZES *)(*((_QWORD *)v93 + 6) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v93 + 6) + 264LL), 1u, 0);
              --*(_DWORD *)(*((_QWORD *)v93 + 6) + 196LL);
              if ( (*((_DWORD *)v93 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v93 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v93 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              if ( (*((_DWORD *)v93 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v93 + 1, 0xFFFFFEFF);
              v94 = (char *)v248;
              v304 = (unsigned __int64)v248;
              v252 = NtfsCloseAttributesFromRestart(a1, v248, 0LL);
              v257 = 0;
              if ( v252 < 0 )
              {
                v247 = 0x1DE00460BACLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v252, 4590509LL);
                NtfsRaiseStatusInternal(a1, v252, 0, 0, 4590509LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v248 + 568));
              *((_QWORD *)v248 + 666) = 0LL;
              KeSetEvent((PRKEVENT)v94 + 26, 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v94 + 568));
              v247 = 0x1DF00460BBELL;
              *(_DWORD *)(a1 + 384) = 11;
              NtfsCheckpointVolume((unsigned int *)a1, (__int64)v94, 0, restarted, restarted, 0, *((_QWORD *)v94 + 102));
              v247 = 0x1E000460BCFLL;
              NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v93 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v94 + 90));
              v349[v253] = KeQueryUnbiasedInterruptTime();
              v253 = 5;
              v247 = 0x1E100460BDELL;
              NtfsOpenSystemFile(a1, (__int64 *)v94 + 16, (__int64)v94, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*((_QWORD *)v94 + 16), 1, 0);
              v247 = 0x1E200460BEELL;
              v95 = *((_QWORD *)v94 + 16);
              if ( *(_DWORD *)(v95 + 36)
                || (v96 = *(unsigned int *)(v95 + 32), (v96 & 1) != 0)
                || (unsigned int)(v96 - 512) > 0x1FE00 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590589,
                  0,
                  *(_QWORD *)(v95 + 168) + 8LL,
                  *(_QWORD *)(v95 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460BFDLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590589LL);
                NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v95 + 168) + 8, *(_QWORD *)(v95 + 168), 4590589LL);
              }
              *((_QWORD *)v94 + 97) = ExAllocatePoolWithTag((POOL_TYPE)17, v96, 0x6F4D744Eu);
              *((_DWORD *)v94 + 193) = *(_DWORD *)(v95 + 32) >> 1;
              LOBYTE(v97) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v95 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v95 + 32),
                v97,
                *((_QWORD *)v94 + 97),
                &IoStatus,
                *((_QWORD *)v276 + 19));
              if ( IoStatus.Status < 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590610,
                  0,
                  *(_QWORD *)(v95 + 168) + 8LL,
                  *(_QWORD *)(v95 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460C12LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590610LL);
                NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v95 + 168) + 8, *(_QWORD *)(v95 + 168), 4590610LL);
              }
              *((_QWORD *)v94 + 98) = RtlCrc64(*((const void **)v94 + 97), *(unsigned int *)(v95 + 32), 0LL);
              if ( Source1 )
              {
                if ( dword_1C008F254 == *((_DWORD *)v94 + 193)
                  && RtlCompareMemory(Source1, *((const void **)v94 + 97), *(unsigned int *)(v95 + 32)) == *(_DWORD *)(v95 + 32) )
                {
                  ExFreePoolWithTag(*((PVOID *)v94 + 97), 0);
                  *((_QWORD *)v94 + 97) = Source1;
                }
              }
              else
              {
                Source1 = (void *)*((_QWORD *)v94 + 97);
                dword_1C008F254 = *((_DWORD *)v94 + 193);
                qword_1C008F260 = *((_QWORD *)v94 + 98);
              }
              v349[5] = KeQueryUnbiasedInterruptTime();
              v253 = 6;
              v247 = 0x1E300460C3ELL;
              NtfsOpenSystemFile(a1, (__int64 *)v94 + 9, (__int64)v94, 6, 0LL, 128, 1);
              *((_QWORD *)v94 + 196) = *((_QWORD *)v94 + 9);
              NtfsOpenSystemFile(a1, (__int64 *)v94 + 11, (__int64)v94, 8, 0LL, 128, 1);
              v98 = (__int64 *)(v94 + 208);
              NtfsOpenSystemFile(a1, (__int64 *)v94 + 26, (__int64)v94, 0, 0LL, 176, 1);
              v247 = 0x1E600460C6ALL;
              if ( (*((_DWORD *)v93 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v93 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *v98, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v331);
              if ( (*((_DWORD *)v93 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v93 + 1, 0xFFFFFEFF);
              v99 = (v331 + 1) << *((_BYTE *)v248 + 488);
              v100 = *v98;
              v101 = *(_QWORD *)(*v98 + 24);
              if ( v99 == v101 )
              {
LABEL_173:
                v102 = v304;
                v103 = (unsigned __int64)(*(_QWORD *)(*((_QWORD *)v93 + 6) + 32LL)
                                        / (__int64)*(unsigned int *)(v304 + 360)
                                        + 3) >> 3;
                v332 = v103;
                v104 = *v98;
                v105 = *(_QWORD *)(*v98 + 32);
                if ( v103 <= v105 )
                {
                  if ( !v265 )
                  {
LABEL_175:
                    NtfsSetVcbTieringVolumeFlags(a1, v248, v245[0]);
                    NtfsInitializeClusterAllocation(a1, (__int64)v248);
                    NtfsSetAndGetVolumeTimes(a1, v248, 0LL);
                    v247 = 0x1E900460D05LL;
                    memset(v337, 0, 0x58uLL);
                    if ( !NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(*((_QWORD *)v93 + 6) + 168LL),
                            (_DWORD *)(*(_QWORD *)(*((_QWORD *)v93 + 6) + 168LL) + 8LL),
                            176,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v337) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        4590887,
                        0,
                        *(_QWORD *)(*((_QWORD *)v93 + 6) + 168LL) + 8LL,
                        *(_QWORD *)(*((_QWORD *)v93 + 6) + 168LL),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460D27LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590887LL);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(*((_QWORD *)v93 + 6) + 168LL) + 8,
                        *(_QWORD *)(*((_QWORD *)v93 + 6) + 168LL),
                        4590887LL);
                    }
                    v106 = *((_QWORD *)v93 + 6);
                    if ( !*(_QWORD *)(v106 + 264) )
                    {
                      NtfsCreateInternalAttributeStream(a1, v106, 1, 0, 0LL, 0LL);
                      v106 = *((_QWORD *)v279 + 6);
                    }
                    v107 = 256;
                    HIDWORD(v301) = 256;
                    v108 = *(_DWORD *)(v102 + 360);
                    if ( (unsigned int)(v108 << 8) < *((_DWORD *)v248 + 89) )
                    {
                      v107 = *((_DWORD *)v248 + 99);
                      HIDWORD(v301) = v107;
                    }
                    NtfsInitializeRecordAllocation(a1, v106, (__int64 *)v337, v108, v107, v107, v106 + 560);
                    NtfsCleanupAttributeContext(a1, v337);
                    v247 = 0x1EA00460D4ELL;
                    v109 = v248;
                    NtfsGetVolumeInformation(a1, v248, v297, v245);
                    v110 = *(_DWORD *)(v102 + 360) >> 3;
                    v109[125] = v110;
                    v111 = 320;
                    if ( v110 > 0x140 )
                      v109[125] = 320;
                    else
                      v111 = v110;
                    v112 = v248;
                    *((_DWORD *)v248 + 126) = v111 - 32;
                    v247 = 0x1EB00460D64LL;
                    NtfsScanMftBitmap(a1);
                    v113 = v112[770];
                    if ( v113 == 1 )
                    {
                      v114 = v250;
                      if ( (*(_DWORD *)(a1 + 8) & 0x8000) == 0 )
                        v114 = 1;
                      v250 = v114;
                    }
                    if ( v113 == 3 )
                    {
                      v148 = v250;
                      if ( (v245[0] & 4) != 0 )
                        v148 = 1;
                      v250 = v148;
                    }
                    if ( v250 && (*((_DWORD *)v93 + 1) & 0x2000000) != 0 )
                    {
                      v247 = 0x1EC00460D89LL;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4590986LL);
                      v252 = -1073741662;
                      goto LABEL_13;
                    }
                    v350 = KeQueryUnbiasedInterruptTime();
                    v253 = 7;
                    v351 = v350;
                    if ( (*((_DWORD *)v93 + 1) & 0x2000000) == 0 )
                    {
                      v247 = 0x22400460DE1LL;
                      NtfsGrowMftsAttributeListAllocation(a1);
                    }
                    if ( !v250 && (unsigned __int8)v272 <= 1u || SkipNtOfs )
                    {
                      if ( !*((_QWORD *)v248 + 4) )
                        NtfsOpenRootDirectory(a1);
                      NtfsCleanupTransaction(a1, 0, 0);
                    }
                    else
                    {
                      v247 = 0x1FB00460E0BLL;
                      v115 = v273;
                      v116 = v248;
                      NtfsUpgradeAttributeDefTable(a1, (__int64)v248, v273);
                      v247 = 0x1ED00460E13LL;
                      NtfsOpenRootDirectory(a1);
                      v247 = 0x1EE00460E1BLL;
                      NtfsInitializeSecurityFile(a1);
                      v247 = 0x1EF00460E23LL;
                      NtfsInitializeExtendDirectory(a1);
                      v247 = 0x1F000460E2BLL;
                      NtfsInitializeQuotaFile(a1);
                      v247 = 0x1F100460E33LL;
                      LOBYTE(v117) = v115;
                      NtfsInitializeObjectIdFile(a1, v116, v117);
                      v247 = 0x1F200460E3BLL;
                      LOBYTE(v118) = v115;
                      NtfsInitializeReparseFile(a1, v116, v118);
                      v247 = 0x1F300460E4ALL;
                      NtfsInitializeRepairLog(a1);
                      if ( (*((_DWORD *)v248 + 6) & 0x40000) == 0 && (v245[0] & 0x1000) == 0 )
                      {
                        v247 = 0x1F400460E70LL;
                        v287 = NtfsInitializeCorruptLog(a1);
                        v247 = 0x1F500460E8ALL;
                        v288 = NtfsInitializeCorruptLog(a1);
                      }
                      v247 = 0x1F600460EA5LL;
                      NtfsInitializeDeletedDirectory(a1);
                      v247 = 0x1F700460EB9LL;
                      v119 = (char *)v248;
                      NtfsInitializeUpcaseInfo(a1);
                      if ( (v245[0] & 0x10) != 0 )
                      {
                        v120 = (volatile signed __int32 *)(v119 + 4);
                        if ( (*((_DWORD *)v119 + 1) & 0x100000) == 0 )
                          _InterlockedOr(v120, 0x100000u);
                      }
                      else
                      {
                        v247 = 0x1F800460ED1LL;
                        NtfsInitializeUsnJournal(a1, (__int64)(v119 + 1888));
                        v120 = (volatile signed __int32 *)((char *)v248 + 4);
                        if ( (*((_DWORD *)v248 + 1) & 0x2000000) == 0 && (v245[0] & 8) != 0 )
                        {
                          v247 = 0x1F900460EE7LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v248, 8u, 0, 1, v245);
                        }
                      }
                      v247 = 0x22100460EF6LL;
                      NtfsInitializeStorageReserve(a1);
                      if ( (*v120 & 0x2000000) == 0 )
                      {
                        v247 = 0x1FA00460F00LL;
                        NtfsUpgradeSecurity(a1);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      if ( v250 )
                      {
                        v123 = v248;
                        if ( *((_BYTE *)v248 + 770) == 3 )
                        {
                          *((_WORD *)v248 + 385) = 259;
                        }
                        else
                        {
                          *((_BYTE *)v248 + 770) = 3;
                          v123[771] = 1;
                        }
                        *((_BYTE *)v248 + 8929) |= 0x40u;
                      }
                      if ( (*v120 & 0x2000000) == 0 )
                      {
                        v247 = 0x1FC00460F2DLL;
                        LOBYTE(v122) = *((_BYTE *)v248 + 771);
                        LOBYTE(v121) = *((_BYTE *)v248 + 770);
                        updated = NtfsUpdateVolumeInfo(a1, v248, v121, v122, Irp, Context);
                      }
                      v247 = 0x1FD00460F3ALL;
                      v124 = (__int64 *)((char *)v248 + 80);
                      NtfsOpenSystemFile(a1, (__int64 *)v248 + 10, (__int64)v248, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*v124, 1, 0);
                      v260 = 1;
                      v125 = *(_QWORD *)(*v124 + 168);
                      if ( (*(_DWORD *)(v125 + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v125, 0LL, 0LL);
                      if ( *(int *)(a1 + 16) < 0 && v250 )
                        *(_DWORD *)(a1 + 8) |= 0x8000u;
                      if ( updated )
                      {
                        v247 = 0x1FE00460F61LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v248, 4u, 0, 1, v245);
                      }
                      v351 = KeQueryUnbiasedInterruptTime();
                    }
                    v253 = 8;
                    v126 = (char *)v248 + 4;
                    v127 = *((_DWORD *)v248 + 1);
                    if ( (v245[0] & 0x8008) != 0 && (v127 & 0x2000000) == 0 )
                    {
                      v247 = 0x1FF00460F8ALL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v248, 0x8008u, 0, 1, v245);
                      v127 = *((_DWORD *)v279 + 1);
                    }
                    if ( (v127 & 0x2000000) == 0 )
                    {
                      v247 = 0x20000460F96LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    ExAcquireResourceExclusiveLite((PERESOURCE)((char *)v248 + 6728), 1u);
                    v246 = 1;
                    if ( v287 == -1073739766 || (v287 == -1073739764 || v287 == -1073739759) && (v245[0] & 1) != 0 )
                    {
                      v128 = 1;
                      v259 = 1;
                    }
                    else
                    {
                      v128 = 0;
                      v259 = 0;
                    }
                    if ( (unsigned int)(v288 + 1073739766) > 7
                      || (v146 = 133, v147 = _bittest(&v146, v288 + 1073739766), v268 = 1, !v147) )
                    {
                      v268 = 0;
                    }
                    if ( *((_QWORD *)v248 + 22) && *((_DWORD *)v248 + 1756) )
                      *((_DWORD *)v248 + 1709) |= 8u;
                    v129 = (__int64 *)((char *)v248 + 184);
                    if ( *((_QWORD *)v248 + 23) && *((_DWORD *)v248 + 1774) )
                      *((_DWORD *)v248 + 1709) |= 2u;
                    if ( (*v126 & 0x2000000) == 0 )
                    {
                      v247 = 0x20100460FC2LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v248, 0, 0, 1, v245);
                    }
                    if ( (v245[0] & 1) != 0 )
                    {
                      *v126 |= 8u;
                      if ( (v245[0] & 0x300) == 0 && (*((_DWORD *)v248 + 1709) & 2) == 0 && !v128 )
                      {
                        v245[0] |= 0x200u;
                        *((_BYTE *)v248 + 8928) |= 0x80u;
                      }
                    }
                    else if ( (v245[0] & 0x300) != 0 || (*((_DWORD *)v248 + 1709) & 2) != 0 )
                    {
                      v245[0] &= 0xFCFFu;
                      v266 = 1;
                      *((_BYTE *)v248 + 8929) |= 1u;
                    }
                    if ( v266 )
                    {
                      v195 = *v129;
                      if ( *v129 )
                      {
                        v247 = 0x2020046101ALL;
                        NtfsCorruptLogPurgeRecords(a1, v195, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v248 + 1709) &= ~2u;
                      }
                      v196 = *((_QWORD *)v248 + 22);
                      if ( v196 )
                      {
                        v247 = 0x20300461032LL;
                        NtfsCorruptLogPurgeRecords(a1, v196, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v248 + 1709) &= ~8u;
                      }
                    }
                    v130 = (unsigned int *)((char *)v248 + 6836);
                    if ( (v245[0] & 0x100) != 0 )
                      *v130 |= 1u;
                    else
                      *v130 &= ~1u;
                    v131 = *v130;
                    if ( (v245[0] & 0x200) != 0 )
                      v132 = v131 | 4;
                    else
                      v132 = v131 & 0xFFFFFFFB;
                    *v130 = v132;
                    if ( v128 || v268 )
                    {
                      v132 |= 4u;
                      *v130 = v132;
                    }
                    v133 = v132;
                    if ( !*((_QWORD *)v248 + 23) && (v132 & 4) != 0 )
                    {
                      *v130 = v132 & 0xFFFFFFFB;
                      v133 = v132 & 0xFFFFFFFA | 1;
                      *v130 = v133;
                    }
                    if ( (v133 & 7) != 0 )
                      v134 = v133 | 0x10;
                    else
                      v134 = v133 & 0xFFFFFFEF;
                    *v130 = v134;
                    v135 = v248;
                    if ( *((_QWORD *)v248 + 22) )
                    {
                      *((_QWORD *)v248 + 873) = *((_QWORD *)v248 + 879);
                      v135[1792] = v135[1756];
                    }
                    v136 = (char *)v248;
                    *((_DWORD *)v248 + 1708) |= 1u;
                    v137 = (volatile signed __int32 *)(v136 + 4);
                    if ( (*((_DWORD *)v136 + 1) & 0x2000000) == 0 )
                    {
                      v247 = 0x20400461098LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v136, 0, 0, 1, v245);
                      v247 = 0x205004610A1LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*v130 & 3) == 0 )
                      FsRtlBalanceReads(TargetDevice);
                    v138 = v248;
                    ExReleaseResourceLite((PERESOURCE)((char *)v248 + 6728));
                    v246 = 0;
                    v139 = *v137;
                    if ( (*v137 & 0x2000000) == 0 && (v245[0] & 0x40) != 0 )
                    {
                      v247 = 0x206004610BDLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v138, 0x40u, 0, 1, v245);
                      v247 = 0x207004610CBLL;
                      NtfsCheckpointCurrentTransaction(a1);
                      v139 = *((_DWORD *)v279 + 1);
                    }
                    if ( (v139 & 0x100000) != 0 )
                    {
                      v247 = 0x209004610E9LL;
                      NtfsPostSpecial(a1, (_DWORD)v248, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v248 + 2136, 13);
                      v139 = *((_DWORD *)v279 + 1);
                    }
                    if ( (v139 & 0x2000000) == 0 )
                    {
                      v140 = v248;
                      if ( *((_BYTE *)v248 + 770) >= 3u && (v285 & 8) != 0 )
                      {
                        v247 = 0x20A004610FBLL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v248, 0x20u, 0x20u, 1, v245);
                        if ( (v140[1110] & 0x70) != 0 )
                        {
                          v247 = 0x20B0046110ALL;
                          NtfsMarkQuotaCorrupt(a1, v140);
                        }
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                    }
                    if ( (v245[0] & 0x20) != 0 )
                    {
                      v247 = 0x20C0046111ELL;
                      NtfsPostSpecial(a1, (_DWORD)v248, (unsigned int)NtfsRepairObjectId, 0, 14);
                    }
                    v141 = *(void **)(*((_QWORD *)v248 + 6) + 264LL);
                    *v333 = v141;
                    if ( v141 )
                      ObfReferenceObject(v141);
                    v247 = 0x2220046113ELL;
                    NtfsCheckSecurityFragmentation(a1, v248);
                    v252 = 0;
                    v249 = 0;
                    if ( (*v137 & 0x10000000) == 0 )
                      _InterlockedOr(v137, 0x10000000u);
                    v13 = (char *)v248;
                    NtfsSetVcbCorruptionHandlingFlags((__int64)v248);
                    v142 = *((_BYTE *)v293 + 76);
                    v143 = qword_1C008EED0;
                    v144 = *(_BYTE *)(qword_1C008EED0 + 76);
                    if ( v142 > v144 )
                    {
                      v145 = v142 - v144;
                      while ( v143 )
                      {
                        *(_BYTE *)(v143 + 76) += v145;
                        v143 = *(_QWORD *)(v143 + 24);
                      }
                    }
LABEL_554:
                    if ( v246 )
                    {
                      ExReleaseResourceLite((PERESOURCE)(v13 + 6728));
                      v246 = 0;
                    }
                    if ( v305 )
                      CcUnpinData(v305);
                    if ( v298 )
                      ExFreePoolWithTag(v298, 0);
                    if ( v290 )
                      ExFreePoolWithTag(v290, 0);
                    v197 = v249;
                    if ( v257 )
                    {
                      LOBYTE(v14) = v249;
                      NtfsCloseAttributesFromRestart(a1, v13, v14);
                    }
                    for ( n = 0; ; ++n )
                    {
                      v263 = n;
                      if ( n >= 8 )
                        break;
                      v199 = Bcb[n];
                      if ( v199 )
                      {
                        CcUnpinData(v199);
                        Bcb[n] = 0LL;
                      }
                      v200 = MemoryDescriptorList[n];
                      if ( v200 )
                      {
                        if ( (v200->MdlFlags & 2) != 0 )
                          MmUnlockPages(MemoryDescriptorList[n]);
                        IoFreeMdl(v200);
                        MemoryDescriptorList[n] = 0LL;
                      }
                    }
                    if ( v293 )
                    {
                      v13 = (char *)v293 + 336;
                      v248 = (char *)v293 + 336;
                      v201 = *((_QWORD *)v293 + 48);
                      if ( v201
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v201 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL), 0);
                      }
                      v202 = *((_QWORD *)v13 + 7);
                      if ( v202
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v202 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 7) + 168LL), 0);
                      }
                      v203 = *((_QWORD *)v13 + 8);
                      if ( v203
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v203 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 8) + 168LL), 0);
                      }
                      v204 = *((_QWORD *)v13 + 24);
                      if ( v204
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v204 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 24) + 168LL), 0);
                      }
                      v205 = *((_QWORD *)v13 + 10);
                      if ( v205 )
                      {
                        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v205 + 168) + 104LL)
                                                                       + 64LL)) )
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 10) + 168LL), 0);
                        NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v13 + 10), 1, 0);
                        if ( !v260 )
                          *((_QWORD *)v13 + 10) = 0LL;
                      }
                      v206 = *((_QWORD *)v13 + 16);
                      if ( v206 )
                      {
                        if ( !v197 )
                        {
                          NtfsDecrementCloseCounts(a1, v206, 0LL, 1, 0, 0, v274);
                          v206 = *((_QWORD *)v13 + 16);
                        }
                        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v206 + 168) + 104LL)
                                                                       + 64LL)) )
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 16) + 168LL), 0);
                        NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v13 + 16), 1, 0);
                        if ( !v197 )
                          *((_QWORD *)v13 + 16) = 0LL;
                      }
                      v207 = *((_QWORD *)v13 + 4);
                      if ( v207
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v207 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 4) + 168LL), 0);
                      }
                      v208 = *((_QWORD *)v13 + 9);
                      if ( v208
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v208 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 9) + 168LL), 0);
                      }
                      v209 = *((_QWORD *)v13 + 11);
                      if ( v209
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v209 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 11) + 168LL), 0);
                      }
                      v210 = *((_QWORD *)v13 + 26);
                      if ( v210
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v210 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 26) + 168LL), 0);
                      }
                      v211 = *((_QWORD *)v13 + 13);
                      if ( v211
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 13) + 168LL), 0);
                      }
                      v212 = *((_QWORD *)v13 + 5);
                      if ( v212
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 5) + 168LL), 0);
                      }
                      v213 = *((_QWORD *)v13 + 12);
                      if ( v213
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v213 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 12) + 168LL), 0);
                      }
                      if ( !v197 )
                      {
LABEL_639:
                        if ( v303 )
                        {
                          _InterlockedAdd((volatile signed __int32 *)v13 + 65, 1u);
                          _InterlockedAdd((volatile signed __int32 *)v248 + 67, 1u);
                          v219 = v248;
                          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v248 + 778) + 64LL), 1u);
                          _InterlockedAdd((volatile signed __int32 *)(v219[778] + 48LL), 1u);
                          v197 = v249;
                          v13 = (char *)v248;
                        }
LABEL_598:
                        if ( (_BYTE)v262 )
                        {
                          NtfsReleaseVcbCheckDelete((PVOID)a1, (__int64)v13);
                          if ( v197 )
                            v13 = 0LL;
                          v248 = v13;
                        }
                        v349[v253++] = KeQueryUnbiasedInterruptTime();
                        NtfsForEachVcb(
                          a1,
                          (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                          0LL,
                          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                          0LL,
                          0,
                          0);
                        if ( v197 )
                          goto LABEL_603;
                        v220 = (char *)v248;
                        *((_QWORD *)v248 + 825) = MEMORY[0xFFFFF78000000014];
                        IoRegisterPlugPlayNotification(
                          EventCategoryTargetDeviceChange,
                          0,
                          *(PVOID *)(*((_QWORD *)v220 + 6) + 264LL),
                          DriverObject,
                          NtfsPnpCallbackRoutine,
                          v220,
                          (PVOID *)v220 + 989);
                        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                        {
                          v234 = *(_WORD *)(*((_QWORD *)v220 + 31) + 6LL);
                          if ( v234 > 0x40u || (v234 & 1) != 0 )
                            v234 = 0;
                          v321[0] = v234;
                          v235 = *(_WORD *)(*((_QWORD *)v220 + 31) + 6LL);
                          if ( v235 > 0x40u || (v235 & 1) != 0 )
                            v235 = 0;
                          v321[1] = v235;
                          v322 = 0;
                          v323 = 0LL;
                          if ( v234 )
                            v323 = *((_QWORD *)v220 + 31) + 32LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                          {
                            WPP_SF_qqZZ(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0xDu,
                              (__int64)&WPP_bac61efddaa237a11050f769afc6e5af_Traceguids,
                              a1,
                              v220,
                              v321,
                              v220 + 7776);
                          }
                        }
                        if ( (dword_1C008F250 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                        {
                          NtfsFillVcbVolumeGuid(a1);
                          NtfsRepairGetVolumeId(a1, (__int64)v220, 0, (__int64)&v291, v251);
                          if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                          {
                            v221 = *((_QWORD *)v220 + 31);
                            v222 = *(_WORD *)(v221 + 6);
                            if ( v222 > 0x40u || (v222 & 1) != 0 )
                              v222 = 0;
                            LOWORD(v244) = v222 >> 1;
                            LOWORD(v243) = (unsigned __int16)v291 >> 1;
                            LOWORD(Irpb) = *((_WORD *)v220 + 3888) >> 1;
                            McTemplateK0phzr1jhzr4hzr6(
                              (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
                              &NTFS_ETW_EVENT_VOLUME_MOUNT,
                              v339,
                              v220,
                              Irpb,
                              *((_QWORD *)v220 + 973),
                              v220 + 7712,
                              v243,
                              v292,
                              v244,
                              v221 + 32);
                          }
                          if ( v251[0] )
                          {
                            ExFreePoolWithTag(v292, 0);
                            v251[0] = 0;
                          }
                        }
                        v223 = KeQueryUnbiasedInterruptTime();
                        v325 = v223;
                        v224 = v253;
                        v349[v253] = v223;
                        NtfsTelemetryFillVcbVolumeState(v220);
                        if ( NtfsTelemetryGuard(0x800u) )
                          NtfsTelemetryMount(
                            a1,
                            (__int128 **)&v339,
                            (__int64)v220,
                            v252,
                            v223 - UnbiasedInterruptTime,
                            v224 + 1,
                            (__int64)v349);
                        NtfsPurgeFileRecordCache(a1);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v220 + 6728), 1u);
                        v246 = 1;
                        ExAcquireResourceExclusiveLite(&Resource, 1u);
                        v255 = 1;
                        NtfsSetIrpContextVcb(a1, (__int64)v220);
                        if ( (dword_1C008F250 & 0x1000) != 0 )
                        {
                          ExReleaseResourceLite(&Resource);
                          v255 = 0;
                          ExReleaseResourceLite((PERESOURCE)(v220 + 6728));
                          v246 = 0;
                          NtfsShutdownVolume((PVOID)a1, (int)v220);
                          ExAcquireResourceExclusiveLite((PERESOURCE)(v220 + 6728), 1u);
                          v246 = 1;
                          ExAcquireResourceExclusiveLite(&Resource, 1u);
                          v255 = 1;
                        }
                        v226 = v245[0];
                        LOBYTE(v226) = LOBYTE(v245[0]) >> 7;
                        LOBYTE(v225) = 1;
                        NtfsSetVcbShortNameCreationFlag(a1, v220, v226, v225);
                        NtfsSetVcbCorruptionHandlingFlags((__int64)v220);
                        v227 = 0;
                        v254 = 0;
                        v228 = dword_1C008F654;
                        if ( dword_1C008F654 >= 0 && (dword_1C008F654 & 0x40000000) == 0 )
                        {
                          v228 = dword_1C008F654 | 0x80000000;
                          dword_1C008F654 = v228;
                          v227 = 1;
                          v254 = 1;
                          if ( (v228 & 1) != 0 )
                          {
                            v228 |= 2u;
                            dword_1C008F654 = v228;
                          }
                        }
                        if ( byte_1C008EEBA == 1
                          && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v220 + 31) + 16LL) + 48LL) & 0x100) != 0
                          && (v228 & 2) != 0 )
                        {
                          if ( *((_QWORD *)v220 + 37) > (qword_1C008F658 + *((unsigned int *)v220 + 120)) >> v220[488] )
                          {
                            if ( (v228 & 1) != 0 )
                              goto LABEL_656;
                            v232 = v228 | 1;
                          }
                          else
                          {
                            if ( (v228 & 1) == 0 )
                              goto LABEL_656;
                            v232 = v228 & 0xFFFFFFFE;
                          }
                          v254 = 1;
                          v227 = 1;
                          dword_1C008F654 = v232;
                        }
LABEL_656:
                        if ( v227 )
                          NtfsUpdateDisableLastAccessValue();
                        v229 = dword_1C008F654;
                        if ( (dword_1C008F654 & 0x80000000) == 0 && (dword_1C008F654 & 0x40000000) == 0 )
                        {
                          v229 = dword_1C008F654 | 0x80000000;
                          dword_1C008F654 = v229;
                          v227 = 1;
                          v254 = 1;
                          if ( (v229 & 1) != 0 )
                          {
                            v229 |= 2u;
                            dword_1C008F654 = v229;
                          }
                        }
                        if ( byte_1C008EEBA != 1
                          || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v220 + 31) + 16LL) + 48LL) & 0x100) == 0
                          || (v229 & 2) == 0 )
                        {
                          goto LABEL_660;
                        }
                        if ( *((_QWORD *)v220 + 37) > (qword_1C008F658 + *((unsigned int *)v220 + 120)) >> v220[488] )
                        {
                          if ( (v229 & 1) == 0 )
                          {
                            v233 = v229 | 1;
                            goto LABEL_711;
                          }
                        }
                        else if ( (v229 & 1) != 0 )
                        {
                          v233 = v229 & 0xFFFFFFFE;
LABEL_711:
                          v254 = 1;
                          v227 = 1;
                          dword_1C008F654 = v233;
                        }
LABEL_660:
                        if ( v227 )
                          NtfsUpdateDisableLastAccessValue();
                        NtfsUpdateProjectedCorruptionState(a1, v220);
                        if ( (*((_DWORD *)v220 + 1) & 0x8000823) == 1
                          && (*((_DWORD *)v220 + 1) & 0x12000004) == 0x10000000
                          && !*((_DWORD *)v220 + 1711) )
                        {
                          NtfsSendVolumeCorruptionActionEvent(a1, (__int64)v220);
                        }
                        v230 = v220 + 8;
                        v231 = (_QWORD *)qword_1C008EEE0;
                        if ( *(__int64 **)qword_1C008EEE0 != &qword_1C008EED8 )
                          __fastfail(3u);
                        *v230 = &qword_1C008EED8;
                        *((_QWORD *)v220 + 2) = v231;
                        *v231 = v230;
                        qword_1C008EEE0 = (__int64)(v220 + 8);
                        ExReleaseResourceLite(&Resource);
                        v255 = 0;
                        if ( (*((_DWORD *)v220 + 1710) & 8) != 0 )
                          NtfsTriggerSpotVerify(a1, v220, (unsigned int)dword_1C008F0C8);
                        ExReleaseResourceLite((PERESOURCE)(v220 + 6728));
                        v246 = 0;
                        if ( v303 )
                          *v303 = v220;
                        if ( v297 )
                          EfsNotifyVolumeMount(*(PVOID *)(v297 + 16));
                        KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v220 + 778) + 24LL) + 1280LL));
                        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v220 + 778) + 136LL), 0x4000u);
                        ExAcquireResourceExclusiveLite(
                          (PERESOURCE)(*(_QWORD *)(*((_QWORD *)v220 + 778) + 24LL) + 912LL),
                          1u);
LABEL_603:
                        v216 = v252;
                        if ( NtfsStatusDebugFlags && v252 )
                          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v252, 4592852LL);
                        NtfsExtendedCompleteRequestInternal(a1, v276, v216, v334 != 0LL, v216 >= 0);
                        if ( v216 >= 0 )
                          ObfDereferenceObject(*((PVOID *)v248 + 28));
                        return (unsigned int)v216;
                      }
                      *(_DWORD *)(a1 + 20) = 0;
                      do
                      {
                        v256 = 0;
                        NtfsReleaseAllResources(a1);
                        if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
                          NtfsProcessAttachedCorruptions(a1, &v256);
                      }
                      while ( v256 );
                      NtfsFillVcbVolumeGuid(a1);
                      NtfsFillVcbVolumeName(a1, (__int64)v13, 0);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                      {
                        v214 = v252;
                        if ( v252 != -1073741489 )
                        {
                          NtfsRepairGetVolumeId(a1, (__int64)v13, 1, (__int64)&v291, v251);
                          if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                            McTemplateK0djhzr2(
                              (__int64)&NtfsGeneralEventProvider_Context,
                              (__int64)&MOUNT_FAILED,
                              v339,
                              v214,
                              (__int64)(v13 + 7712),
                              (unsigned __int16)v291 >> 1,
                              (__int64)v292);
                          if ( v251[0] )
                          {
                            ExFreePoolWithTag(v292, 0);
                            v251[0] = 0;
                          }
                        }
                      }
                      if ( v261 )
                      {
                        v237 = v252;
                        if ( v252 != -1073741608 && v252 != -1073741432 )
                        {
                          v238 = KeQueryUnbiasedInterruptTime();
                          v325 = v238;
                          if ( NtfsTelemetryGuard(0x200u) )
                            NtfsTelemetryFailedMount(
                              (unsigned int)&v339,
                              (_DWORD)v13,
                              v237,
                              v247,
                              v238 - UnbiasedInterruptTime);
                        }
                      }
                      NtfsPerformDismountOnVcb((_QWORD *)a1, (__int64)v13, 1, 1, &v302);
                      if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
                        || (v215 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), v215 == -1073741432)
                        || v215 == -1073741608 )
                      {
                        if ( v302 )
                          *(_QWORD *)(v326 + 8) = v302;
                      }
                      NtfsSetIrpContextVcb(a1, 0LL);
                    }
                    if ( v197 )
                      goto LABEL_598;
                    goto LABEL_639;
                  }
LABEL_513:
                  v247 = 0x22500460CD3LL;
                  NtfsAcquireExclusiveScbEx(a1, *v98, 0);
                  NtfsWriteFileSizes(a1, *v98, 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction(a1);
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*v98 + 168), 0);
                  goto LABEL_175;
                }
                if ( v103 > *(_QWORD *)(v104 + 24) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4590793,
                    0,
                    *(_QWORD *)(v104 + 168) + 8LL,
                    *(_QWORD *)(v104 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22600460CC9LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590793LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v98 + 168) + 8,
                    *(_QWORD *)(*v98 + 168),
                    4590793LL);
                }
                v188 = *(_DWORD *)(v104 + 184);
                if ( (v188 & 0x20000) == 0 || v105 >= v103 )
                  goto LABEL_503;
                v189 = *(_QWORD *)(v104 + 448);
                if ( v103 < v189 )
                  v189 = v103;
                if ( v189 <= *(_QWORD *)(v104 + 40) )
                {
LABEL_503:
                  *(_QWORD *)(*v98 + 32) = v332;
                  goto LABEL_513;
                }
                if ( (v188 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590775LL);
                v190 = (_QWORD *)*v98;
                v191 = *(_DWORD *)(*v98 + 184);
                if ( (v191 & 0x20000) != 0 )
                {
                  v192 = v190[56];
                  if ( v192 < v189 )
                  {
                    v193 = (*(_DWORD *)(*v98 + 184) & 0x200) == 0;
                    goto LABEL_506;
                  }
                  if ( v190[5] > v189 )
                  {
                    if ( *(_QWORD *)(v190[34] + 16LL) && v189 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v194 = (v189 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v194 < v192 )
                      {
                        if ( (v191 & 0x200) != 0 && v192 != v194 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590775LL);
                        *(_QWORD *)(*v98 + 448) = v194;
                      }
                      v93 = v275;
                      goto LABEL_502;
                    }
                    if ( (v191 & 0x200) == 0 )
                      goto LABEL_509;
                    v193 = v192 == v189;
LABEL_506:
                    if ( !v193 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590775LL);
LABEL_509:
                    *(_QWORD *)(*v98 + 448) = v189;
                  }
                }
LABEL_502:
                *(_QWORD *)(*v98 + 40) = v189;
                goto LABEL_503;
              }
              v169 = *(_DWORD *)(v100 + 184);
              v170 = *v98;
              if ( (v169 & 0x20000) != 0 && v101 > v99 && *(_QWORD *)(v100 + 448) > v99 )
              {
                if ( (v169 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590731LL);
                *(_QWORD *)(*v98 + 448) = v99;
                v170 = *((_QWORD *)v279 + 26);
              }
              *(_QWORD *)(v170 + 24) = v99;
              v171 = *(_QWORD *)(v100 + 24);
              if ( *(_QWORD *)(v100 + 32) <= v171 )
              {
LABEL_449:
                if ( *(_QWORD *)(v100 + 40) <= *(_QWORD *)(v100 + 32) )
                {
LABEL_479:
                  v265 = 1;
                  goto LABEL_173;
                }
                if ( (*(_DWORD *)(*v98 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590748LL);
                v181 = (_QWORD *)*v98;
                v182 = *(_DWORD *)(*v98 + 184);
                if ( (v182 & 0x20000) != 0 )
                {
                  v183 = v181[56];
                  v184 = *(_QWORD *)(v100 + 32);
                  if ( v183 < v184 )
                  {
                    v185 = (*(_DWORD *)(*v98 + 184) & 0x200) == 0;
                    goto LABEL_473;
                  }
                  if ( v181[5] > v184 )
                  {
                    if ( !*(_QWORD *)(v181[34] + 16LL) || v184 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v182 & 0x200) == 0 )
                      {
LABEL_476:
                        v187 = *(_QWORD *)(v100 + 32);
LABEL_477:
                        *(_QWORD *)(*v98 + 448) = v187;
                        goto LABEL_478;
                      }
                      v185 = v183 == v184;
LABEL_473:
                      if ( !v185 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590748LL);
                      goto LABEL_476;
                    }
                    v186 = (v184 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v186 < v183 )
                    {
                      if ( (v182 & 0x200) != 0 && v183 != v186 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590748LL);
                      v187 = (*(_QWORD *)(v100 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                      goto LABEL_477;
                    }
                  }
                }
LABEL_478:
                *(_QWORD *)(*v98 + 40) = *(_QWORD *)(v100 + 32);
                goto LABEL_479;
              }
              v172 = (_QWORD *)*v98;
              v173 = *(_DWORD *)(*v98 + 184);
              v174 = *(_QWORD *)(v100 + 24);
              if ( (v173 & 0x20000) == 0 || v172[4] >= v171 )
                goto LABEL_448;
              v175 = *(_QWORD *)(v100 + 24);
              if ( v171 >= v172[56] )
                v175 = v172[56];
              if ( v175 <= v172[5] )
              {
LABEL_448:
                *(_QWORD *)(*v98 + 32) = v174;
                goto LABEL_449;
              }
              if ( (v173 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590739LL);
              v176 = (_QWORD *)*v98;
              v177 = *(_DWORD *)(*v98 + 184);
              if ( (v177 & 0x20000) != 0 )
              {
                v178 = v176[56];
                if ( v178 < v175 )
                {
                  v179 = (*(_DWORD *)(*v98 + 184) & 0x200) == 0;
                  goto LABEL_458;
                }
                if ( v176[5] > v175 )
                {
                  if ( *(_QWORD *)(v176[34] + 16LL) && v175 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v180 = (v175 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v180 < v178 )
                    {
                      if ( (v177 & 0x200) != 0 && v178 != v180 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590739LL);
                      *(_QWORD *)(*v98 + 448) = v180;
                    }
                    v93 = v275;
                    goto LABEL_447;
                  }
                  if ( (v177 & 0x200) == 0 )
                    goto LABEL_461;
                  v179 = v178 == v175;
LABEL_458:
                  if ( !v179 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590739LL);
LABEL_461:
                  *(_QWORD *)(*v98 + 448) = v175;
                }
              }
LABEL_447:
              *(_QWORD *)(*v98 + 40) = v175;
              v174 = *(_QWORD *)(v100 + 24);
              goto LABEL_448;
            }
            v247 = 0x1D800460B1ALL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590363LL);
            v168 = 0x16A00460B20LL;
          }
          else
          {
            v247 = 0x1D900460B26LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590375LL);
            v168 = 0x16B00460B2CLL;
          }
          v252 = -1073741774;
          NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v295, 0LL, v168);
          goto LABEL_13;
        }
        if ( (v77 & 0x200) == 0 )
        {
LABEL_388:
          v165 = v75 << v74[122];
          goto LABEL_389;
        }
        v163 = v162 == v161;
      }
      else
      {
        v163 = (*(_DWORD *)(*v68 + 184) & 0x200) == 0;
      }
      if ( !v163 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590122LL);
        v75 = v280;
      }
      goto LABEL_388;
    }
    if ( (v73 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590121LL);
    v156 = (_QWORD *)*v68;
    v157 = *(_DWORD *)(*v68 + 184);
    if ( (v157 & 0x20000) != 0 )
    {
      v158 = v156[56];
      if ( v158 < v155 )
      {
        v159 = (*(_DWORD *)(*v68 + 184) & 0x200) == 0;
        goto LABEL_366;
      }
      if ( v156[5] > v155 )
      {
        if ( *(_QWORD *)(v156[34] + 16LL) && v155 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v160 = (v155 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v160 < v158 )
          {
            if ( (v157 & 0x200) != 0 && v158 != v160 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590121LL);
            *(_QWORD *)(*v68 + 448) = v160;
          }
          v74 = v275;
          goto LABEL_363;
        }
        if ( (v157 & 0x200) == 0 )
          goto LABEL_369;
        v159 = v158 == v155;
LABEL_366:
        if ( !v159 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590121LL);
LABEL_369:
        *(_QWORD *)(*v68 + 448) = v155;
      }
    }
LABEL_363:
    *(_QWORD *)(*v68 + 40) = v155;
    goto LABEL_122;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588715LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v236 = 4588716LL;
LABEL_719:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v236);
  }
  return 3221225807LL;
}
