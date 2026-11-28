/*
 * XREFs of NtfsMountVolume @ 0x1C016096C
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0100A7C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C0011C28 (NtfsPerformPrefetch.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C001AB00 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C0029D44 (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002B7CC (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C002D410 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsAreClustersDangling @ 0x1C002D484 (NtfsAreClustersDangling.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C002D4C8 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C004511C (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0045454 (NtfsReallocateReservedUsaBuffer.c)
 *     WPP_SF_qqZZ @ 0x1C0047CA4 (WPP_SF_qqZZ.c)
 *     McTemplateK0djhzr2 @ 0x1C00499F8 (McTemplateK0djhzr2.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C0049A94 (McTemplateK0phzr1jhzr4.c)
 *     WPP_SF_qqL @ 0x1C0049B54 (WPP_SF_qqL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00596B0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00BDF44 (NtfsInitializeRestartTable.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00E0CC0 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00E1FE0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011D4A0 (NtfsInitializeRecordAllocation.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C0156930 (NtfsTelemetryMount.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C015B424 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeClusterAllocation @ 0x1C015BD30 (NtfsInitializeClusterAllocation.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C015CF1C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C015D5A4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 *     NtfsOpenSystemFile @ 0x1C015D770 (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C015E140 (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C016016C (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0160468 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeName @ 0x1C0160698 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01607EC (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0166170 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0166738 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C0166C10 (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUsnJournal @ 0x1C016C4F4 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeReparseFile @ 0x1C016D0CC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C016D16C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016E8EC (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C016E98C (NtfsInitializeQuotaFile.c)
 *     NtfsStartLogFile @ 0x1C0173534 (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0175740 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0179370 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsRestartVolume @ 0x1C0179714 (NtfsRestartVolume.c)
 *     NtfsOpenRootDirectory @ 0x1C017AFC4 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017BB80 (NtfsUpdateVolumeInfo.c)
 *     NtfsScanMftBitmap @ 0x1C017C114 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C017CA98 (NtfsGetVolumeInformation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C017CC68 (NtfsSynchronizeBootSectors.c)
 *     NtfsInitializeStorageReserve @ 0x1C017D128 (NtfsInitializeStorageReserve.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C017D7CC (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017D9EC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C017DCF0 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C017DEB0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsInitializeMftViewCounts @ 0x1C017E028 (NtfsInitializeMftViewCounts.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017EA90 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C017EFEC (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C017F528 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C017F630 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C017F6A0 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C017F758 (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01D2548 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01D8FF8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9094 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01DA41C (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01DBA88 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C020CCA8 (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C020D2A8 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0210DB4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C022A83C (NtfsTelemetryFailedMount.c)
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
  __int64 v78; // r9
  unsigned int v79; // r12d
  unsigned int k; // eax
  __int64 v81; // r13
  struct _MDL *Mdl; // rax
  ULONG *v83; // r13
  struct _MDL *v84; // rax
  __int64 v85; // r9
  __int64 v86; // rsi
  struct _CC_FILE_SIZES *NextChildScb; // rax
  __int64 v88; // r9
  _QWORD *v89; // rsi
  int v90; // ecx
  LONGLONG v91; // rax
  __int64 v92; // rax
  unsigned int m; // esi
  PVOID v94; // rcx
  struct _MDL *v95; // rbx
  PVOID v96; // r12
  char *v97; // rsi
  __int64 v98; // rbx
  SIZE_T v99; // rdx
  __int64 v100; // r9
  __int64 *v101; // rbx
  __int64 v102; // rsi
  __int64 v103; // r13
  __int64 v104; // rcx
  unsigned __int64 v105; // r13
  signed __int64 v106; // rax
  __int64 v107; // rcx
  signed __int64 v108; // rdx
  __int64 v109; // rdx
  ULONG v110; // ecx
  int v111; // r9d
  _DWORD *v112; // rsi
  unsigned int v113; // eax
  int v114; // ecx
  _BYTE *v115; // rsi
  char v116; // cl
  char v117; // al
  char v118; // bl
  PVOID v119; // rsi
  __int64 v120; // r8
  __int64 v121; // r8
  char *v122; // rsi
  volatile signed __int32 *v123; // rbx
  __int64 v124; // r8
  __int64 v125; // r9
  _BYTE *v126; // rsi
  __int64 *v127; // rbx
  __int64 v128; // r9
  _DWORD *v129; // rbx
  int v130; // edx
  char v131; // r12
  __int64 *v132; // r13
  unsigned int *v133; // rbx
  unsigned int v134; // ecx
  unsigned int v135; // ecx
  unsigned int v136; // edx
  unsigned int v137; // edx
  _DWORD *v138; // rsi
  char *v139; // rsi
  volatile signed __int32 *v140; // r12
  PVOID v141; // rsi
  volatile signed __int32 v142; // edx
  _DWORD *v143; // rsi
  void *v144; // rcx
  char v145; // cl
  __int64 v146; // rax
  char v147; // dl
  char v148; // cl
  int v149; // ecx
  unsigned __int8 v150; // cf
  char v151; // al
  __int64 v152; // r8
  unsigned int v153; // eax
  unsigned int v154; // r8d
  unsigned int v155; // ecx
  __int64 v156; // r8
  __int64 v157; // r9
  signed __int64 v158; // r13
  _QWORD *v159; // rax
  int v160; // ecx
  signed __int64 v161; // rdx
  bool v162; // zf
  signed __int64 v163; // r12
  signed __int64 v164; // rdx
  signed __int64 v165; // rcx
  bool v166; // zf
  signed __int64 v167; // rdx
  unsigned __int64 v168; // rdx
  struct _CC_FILE_SIZES *v169; // rsi
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v171; // rax
  int v172; // edx
  __int64 v173; // rax
  __int64 v174; // rcx
  _QWORD *v175; // r8
  int v176; // r9d
  __int64 v177; // rdx
  signed __int64 v178; // rsi
  _QWORD *v179; // rax
  int v180; // ecx
  signed __int64 v181; // rdx
  bool v182; // zf
  signed __int64 v183; // r12
  _QWORD *v184; // rax
  int v185; // edx
  signed __int64 v186; // r8
  signed __int64 v187; // rcx
  bool v188; // zf
  signed __int64 v189; // rcx
  unsigned __int64 v190; // rcx
  int v191; // r8d
  signed __int64 v192; // rsi
  _QWORD *v193; // rax
  int v194; // r8d
  signed __int64 v195; // rcx
  bool v196; // zf
  signed __int64 v197; // r12
  __int64 v198; // rdx
  __int64 v199; // rdx
  char v200; // r13
  unsigned int n; // ebx
  PVOID v202; // rcx
  PMDL v203; // r12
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
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // rax
  int v217; // r12d
  int v218; // ecx
  int v219; // ebx
  __int128 *ActivityIdThread; // rax
  _QWORD *v222; // rcx
  char *v223; // rbx
  __int64 v224; // rax
  unsigned __int16 v225; // cx
  ULONGLONG v226; // rsi
  unsigned __int16 v227; // r12
  __int64 v228; // r9
  __int64 v229; // r8
  char v230; // si
  unsigned int v231; // r8d
  unsigned int v232; // r8d
  _QWORD *v233; // rax
  _QWORD *v234; // rdx
  int v235; // r8d
  int v236; // r8d
  unsigned __int16 v237; // cx
  unsigned __int16 v238; // dx
  __int64 v239; // r8
  int v240; // r12d
  ULONGLONG v241; // rbx
  PIRP Irp; // [rsp+98h] [rbp-428h]
  PIRP Irpa; // [rsp+98h] [rbp-428h]
  PIRP Irpb; // [rsp+98h] [rbp-428h]
  int Context; // [rsp+A0h] [rbp-420h]
  PVOID *v246; // [rsp+B0h] [rbp-410h]
  __int64 v247; // [rsp+C0h] [rbp-400h]
  _WORD v248[2]; // [rsp+D8h] [rbp-3E8h] BYREF
  char v249; // [rsp+DCh] [rbp-3E4h]
  __int64 v250; // [rsp+E0h] [rbp-3E0h]
  PVOID v251; // [rsp+E8h] [rbp-3D8h]
  char v252; // [rsp+F0h] [rbp-3D0h]
  char v253; // [rsp+F1h] [rbp-3CFh]
  _BYTE v254[2]; // [rsp+F2h] [rbp-3CEh] BYREF
  int v255; // [rsp+F4h] [rbp-3CCh]
  unsigned __int16 v256; // [rsp+F8h] [rbp-3C8h]
  char v257; // [rsp+FCh] [rbp-3C4h]
  char v258; // [rsp+FDh] [rbp-3C3h]
  char v259; // [rsp+FEh] [rbp-3C2h] BYREF
  char v260; // [rsp+FFh] [rbp-3C1h]
  char v261; // [rsp+100h] [rbp-3C0h] BYREF
  char v262; // [rsp+101h] [rbp-3BFh]
  char v263; // [rsp+102h] [rbp-3BEh]
  char v264; // [rsp+103h] [rbp-3BDh]
  int v265; // [rsp+104h] [rbp-3BCh] BYREF
  unsigned int v266; // [rsp+108h] [rbp-3B8h]
  char v267; // [rsp+10Ch] [rbp-3B4h]
  char v268; // [rsp+10Dh] [rbp-3B3h]
  char v269; // [rsp+10Eh] [rbp-3B2h]
  char updated; // [rsp+10Fh] [rbp-3B1h]
  char v271; // [rsp+110h] [rbp-3B0h]
  __int64 v272; // [rsp+118h] [rbp-3A8h]
  char v273; // [rsp+120h] [rbp-3A0h]
  char restarted; // [rsp+121h] [rbp-39Fh]
  char v275; // [rsp+122h] [rbp-39Eh]
  char v276; // [rsp+123h] [rbp-39Dh]
  char v277[4]; // [rsp+124h] [rbp-39Ch] BYREF
  ULONG *v278; // [rsp+128h] [rbp-398h]
  _IRP *v279; // [rsp+130h] [rbp-390h]
  PVOID VirtualAddress[2]; // [rsp+138h] [rbp-388h] BYREF
  int v281[2]; // [rsp+148h] [rbp-378h] BYREF
  char *v282; // [rsp+150h] [rbp-370h]
  __int64 v283; // [rsp+158h] [rbp-368h]
  unsigned int v284; // [rsp+160h] [rbp-360h] BYREF
  __int16 v285; // [rsp+164h] [rbp-35Ch]
  __int16 v286; // [rsp+166h] [rbp-35Ah]
  __int16 v288; // [rsp+170h] [rbp-350h]
  ULONG ReturnLength; // [rsp+174h] [rbp-34Ch] BYREF
  int v290; // [rsp+178h] [rbp-348h]
  int v291; // [rsp+17Ch] [rbp-344h]
  PVOID Src; // [rsp+180h] [rbp-340h] BYREF
  PVOID v293; // [rsp+188h] [rbp-338h]
  __int64 v294; // [rsp+190h] [rbp-330h] BYREF
  PVOID v295; // [rsp+198h] [rbp-328h]
  PDEVICE_OBJECT v296; // [rsp+1A0h] [rbp-320h] BYREF
  int v297; // [rsp+1A8h] [rbp-318h]
  __int64 v298; // [rsp+1B0h] [rbp-310h] BYREF
  LARGE_INTEGER Lsn; // [rsp+1B8h] [rbp-308h] BYREF
  __int64 v300; // [rsp+1C0h] [rbp-300h]
  PVOID v301; // [rsp+1C8h] [rbp-2F8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D0h] [rbp-2F0h] BYREF
  __int64 v303; // [rsp+1E0h] [rbp-2E0h] BYREF
  __int64 v304; // [rsp+1E8h] [rbp-2D8h] BYREF
  __int64 v305; // [rsp+1F0h] [rbp-2D0h] BYREF
  char **v306; // [rsp+1F8h] [rbp-2C8h]
  unsigned __int64 v307; // [rsp+200h] [rbp-2C0h]
  PVOID v308; // [rsp+208h] [rbp-2B8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+210h] [rbp-2B0h]
  unsigned __int16 v310; // [rsp+218h] [rbp-2A8h]
  unsigned __int8 v311; // [rsp+21Ah] [rbp-2A6h]
  __int16 v312; // [rsp+21Ch] [rbp-2A4h]
  char v313; // [rsp+21Eh] [rbp-2A2h]
  __int16 v314; // [rsp+220h] [rbp-2A0h]
  __int16 v315; // [rsp+222h] [rbp-29Eh]
  char v316; // [rsp+224h] [rbp-29Ch]
  __int16 v317; // [rsp+226h] [rbp-29Ah]
  __int16 v318; // [rsp+228h] [rbp-298h]
  __int16 v319; // [rsp+22Ah] [rbp-296h]
  int v320; // [rsp+22Ch] [rbp-294h]
  int v321; // [rsp+230h] [rbp-290h]
  __int64 v322; // [rsp+238h] [rbp-288h] BYREF
  PVOID P; // [rsp+240h] [rbp-280h]
  _WORD v324[2]; // [rsp+248h] [rbp-278h] BYREF
  int v325; // [rsp+24Ch] [rbp-274h]
  __int64 v326; // [rsp+250h] [rbp-270h]
  PDEVICE_OBJECT TargetDevice; // [rsp+258h] [rbp-268h]
  ULONGLONG v328; // [rsp+260h] [rbp-260h]
  __int64 v329; // [rsp+268h] [rbp-258h]
  int v330; // [rsp+270h] [rbp-250h]
  LARGE_INTEGER FileOffset; // [rsp+278h] [rbp-248h] BYREF
  struct _CC_FILE_SIZES *v332; // [rsp+288h] [rbp-238h]
  __int64 v333; // [rsp+290h] [rbp-230h] BYREF
  __int64 v334; // [rsp+298h] [rbp-228h] BYREF
  signed __int64 v335; // [rsp+2A0h] [rbp-220h]
  _QWORD *v336; // [rsp+2A8h] [rbp-218h]
  _IRP *v337; // [rsp+2B0h] [rbp-210h]
  __int64 v338; // [rsp+2C0h] [rbp-200h]
  char *v339; // [rsp+2C8h] [rbp-1F8h]
  int v340[26]; // [rsp+2D8h] [rbp-1E8h] BYREF
  char v341[72]; // [rsp+340h] [rbp-180h] BYREF
  const GUID *v342; // [rsp+388h] [rbp-138h] BYREF
  __int128 v343; // [rsp+390h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+3A8h] [rbp-118h] BYREF
  __int128 v345; // [rsp+3B8h] [rbp-108h]
  __int128 v346; // [rsp+3C8h] [rbp-F8h]
  __int128 v347; // [rsp+3D8h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+3E8h] [rbp-D8h]
  __int128 v349; // [rsp+3F8h] [rbp-C8h]
  __int128 v350; // [rsp+408h] [rbp-B8h]
  __int128 v351; // [rsp+418h] [rbp-A8h]
  _QWORD v352[6]; // [rsp+428h] [rbp-98h] BYREF
  ULONGLONG v353; // [rsp+458h] [rbp-68h]
  ULONGLONG v354; // [rsp+460h] [rbp-60h]

  v279 = a2;
  v272 = a1;
  VirtualAddress[1] = a2;
  v337 = a2;
  v306 = a3;
  v336 = a4;
  v255 = 0;
  v290 = 0;
  v291 = 0;
  v296 = 0LL;
  v308 = 0LL;
  v293 = 0LL;
  v301 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v345 = 0LL;
  v346 = 0LL;
  v347 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v349 = 0LL;
  v350 = 0LL;
  v351 = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  LOBYTE(v265) = 0;
  v249 = 0;
  v258 = 0;
  v269 = 0;
  v252 = 1;
  v260 = 0;
  v253 = 0;
  updated = 0;
  v263 = 0;
  v248[0] = 0;
  memset(v340, 0, 0x58uLL);
  v342 = 0LL;
  v343 = 0uLL;
  v294 = 0LL;
  v295 = 0LL;
  v254[0] = 0;
  v268 = 0;
  v264 = 0;
  v250 = 4588645LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = MEMORY[0xFFFFF78000000014];
  v338 = MEMORY[0xFFFFF78000000014];
  v352[0] = UnbiasedInterruptTime;
  v256 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v343);
    v9 = &v343;
    if ( ActivityIdIrp < 0 )
      v9 = 0LL;
    v342 = (const GUID *)v9;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      v343 = *ActivityIdThread;
      v342 = (const GUID *)&v343;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588682LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v239 = 4588683LL;
    goto LABEL_719;
  }
  v10 = *((_QWORD *)a2 + 23);
  v329 = v10;
  TargetDevice = *(PDEVICE_OBJECT *)(v10 + 16);
  v11 = *(_QWORD *)(v10 + 8);
  v300 = v11;
  v12 = *(_QWORD *)(v11 + 16);
  if ( (*(_DWORD *)(v12 + 52) & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588703LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v239 = 4588704LL;
    goto LABEL_719;
  }
  *(_DWORD *)(v12 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v10 + 16) )
  {
    if ( (dword_1C008F250 & 0x1000) != 0 )
    {
      v219 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 4588727LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 4588728LL);
      return (unsigned int)v219;
    }
    v13 = 0LL;
    v251 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v255 = NtfsInitializeDevice(a1, v11, (__int64)TargetDevice, &v265, &v296);
    if ( v255 < 0 )
      goto LABEL_554;
    v13 = *(char **)(a1 + 96);
    v251 = v13;
    v282 = v13;
    *((_DWORD *)v13 + 2131) = HIDWORD(v338);
    *((_DWORD *)v13 + 2130) = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v13 + 91), 0x6F4D744Eu);
    v293 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, (__int64)v279, (__int64)v13, PoolWithTag, 3);
    v330 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v255 = -1073741489;
LABEL_13:
        v13 = (char *)v251;
        goto LABEL_554;
      }
      v152 = 4588774LL;
LABEL_553:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v152);
      goto LABEL_12;
    }
    v250 = 0x1B3004604F5LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v13, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v13);
    v264 = 1;
    v17 = v293;
    v310 = *(_WORD *)((char *)v293 + 11);
    v18 = v310;
    v311 = *((_BYTE *)v293 + 13);
    v19 = v311;
    v312 = *((_WORD *)v293 + 7);
    v313 = *((_BYTE *)v293 + 16);
    v314 = *(_WORD *)((char *)v293 + 17);
    v315 = *(_WORD *)((char *)v293 + 19);
    v316 = *((_BYTE *)v293 + 21);
    v317 = *((_WORD *)v293 + 11);
    v318 = *((_WORD *)v293 + 12);
    v319 = *((_WORD *)v293 + 13);
    v320 = *((_DWORD *)v293 + 7);
    v321 = *((_DWORD *)v293 + 8);
    *((_DWORD *)v13 + 91) = v310;
    v20 = v18 * NtfsGetTrueSectorsPerCluster(v19);
    *((_DWORD *)v13 + 89) = v20;
    if ( (unsigned int)(v20 - 512) > 0x1FFE00 || ((v20 - 1) & v20) != 0 )
    {
      v250 = 0x1B40046053ELL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v152 = 4588863LL;
      goto LABEL_553;
    }
    NtfsComputeTrimLimitsForVolume(v13);
    *((_QWORD *)v13 + 53) = v17[5];
    *((_QWORD *)v13 + 51) = v17[6];
    *((_QWORD *)v13 + 52) = v17[7];
    v250 = 0x1B50046055ALL;
    if ( (*((_DWORD *)v13 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v279, v13, v17, BootSector);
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
      v266 = v21;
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
    v25 = (char *)v293;
    v26 = *((_BYTE *)v293 + 64);
    if ( v26 >= 0 )
    {
      *((_DWORD *)v13 + 90) = v26 << *((_DWORD *)v13 + 122);
      v153 = v25[64];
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
      v153 = (unsigned int)v14 / v27;
    }
    *((_DWORD *)v13 + 98) = v153;
LABEL_33:
    if ( *((_DWORD *)v13 + 90) > 0x40000u )
    {
      v250 = 0x227004605D5LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4589014LL);
      v255 = -1073741774;
      goto LABEL_13;
    }
    *((_DWORD *)v13 + 123) = 0;
    v28 = *((_DWORD *)v13 + 90);
    v29 = 0;
    while ( 1 )
    {
      v266 = v28;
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
    v30 = *((_BYTE *)v293 + 68);
    if ( v30 < 0 )
    {
      v154 = 1 << -v30;
      *((_DWORD *)v13 + 88) = v154;
      v155 = *((_DWORD *)v13 + 89);
      if ( v154 >= v155 )
        *((_DWORD *)v13 + 87) = v154 / v155;
      else
        *((_DWORD *)v13 + 87) = v154 >> 9;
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
    v32 = v293;
    *((_QWORD *)v13 + 55) = *((_QWORD *)v293 + 9);
    v33 = v300;
    *(_DWORD *)(v300 + 24) = v32[18];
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
    v250 = 0x1B60046067BLL;
    v255 = ObQueryNameString(*(PVOID *)(v33 + 16), 0LL, 0, &ReturnLength);
    if ( v255 == -1073741820 )
    {
      v301 = ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x6F4D744Eu);
      v255 = ObQueryNameString(*(PVOID *)(v33 + 16), (POBJECT_NAME_INFORMATION)v301, ReturnLength, &ReturnLength);
    }
    if ( v255 < 0 )
    {
      v250 = 0x1B70046069CLL;
      goto LABEL_554;
    }
    v250 = 0x1B8004606A0LL;
    v36 = (const void **)v301;
    v37 = *(_WORD *)v301;
    *((_WORD *)v13 + 3888) = *(_WORD *)v301;
    *((_WORD *)v13 + 3889) = v37;
    v38 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v36, 0x6F4D744Eu);
    *((_QWORD *)v13 + 973) = v38;
    memmove(v38, v36[1], *(unsigned __int16 *)v36);
    v352[v256] = KeQueryUnbiasedInterruptTime();
    v256 = 2;
    v39 = 4 * *((_DWORD *)v13 + 90);
    v40 = (v39 + *((_DWORD *)v13 + 120)) >> *((_DWORD *)v13 + 122);
    HIDWORD(v303) = (v39 + *((_DWORD *)v13 + 120)) >> *((_DWORD *)v13 + 122);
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
      v250 = 0x1B9004606E2LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v152 = 4589283LL;
      goto LABEL_553;
    }
    if ( v41 > dword_1C008F518 )
    {
      v255 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v13);
      if ( v255 < 0 )
      {
        v250 = 0x223004606F2LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v156 = 4589299LL;
LABEL_300:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v255, v156);
        goto LABEL_13;
      }
    }
    v46 = (int *)*((_QWORD *)v13 + 686);
    if ( *((_DWORD *)v13 + 89) > (unsigned int)v46[36] && v46 == &dword_1C008F568 )
    {
      v255 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v13);
      if ( v255 < 0 )
      {
        v250 = 0x20F004606FFLL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v156 = 4589312LL;
        goto LABEL_300;
      }
    }
    *((_QWORD *)v13 + 580) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v13 + 1162) = 17;
    v250 = 0x1BA0046070CLL;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 6, (__int64)v13, 0, v45, 128, 1);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v13 + 6) + 264LL));
    Lsn.QuadPart = v40;
    v250 = 0x1BB00460727LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             (_QWORD *)(*((_QWORD *)v13 + 6) + 384LL),
                             0LL,
                             *((_QWORD *)v13 + 51),
                             v40,
                             0,
                             1) )
    {
      v250 = 0x1BC00460730LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589361LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589361LL);
    }
    v250 = 0x1BD00460738LL;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 7, (__int64)v13, 1, v45, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v13 + 7) + 264LL), 1u, 1u);
    v250 = 0x1BE00460744LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             (_QWORD *)(*((_QWORD *)v13 + 7) + 384LL),
                             0LL,
                             *((_QWORD *)v13 + 52),
                             v40,
                             0,
                             1) )
    {
      v250 = 0x1BF0046074DLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589390LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589390LL);
    }
    v250 = 0x1C100460776LL;
    v47 = v13 + 192;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 24, (__int64)v13, 3, *((_QWORD *)v13 + 37) << v13[488], 128, 0);
    v250 = 0x1C200460780LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             (_QWORD *)(*((_QWORD *)v13 + 24) + 384LL),
                             0LL,
                             0LL,
                             *((_QWORD *)v13 + 37),
                             0,
                             1) )
    {
      v250 = 0x1C300460789LL;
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
    v250 = 0x1C4004607A4LL;
    v50 = 0;
    v266 = 0;
    for ( i = 0; i < 4; i = v50 )
    {
      LOWORD(v281[1]) = 0;
      v281[0] = v50;
      HIWORD(v281[1]) = v50;
      if ( !i )
        HIWORD(v281[1]) = 1;
      v52 = 2 * i;
      NtfsReadMftRecord(a1, (__int64)v13, v281, 0LL, 0, 2, &Bcb[v52], VirtualAddress);
      NtfsMapStream(
        a1,
        *((_QWORD *)v13 + 7),
        (LARGE_INTEGER)(i * *((_DWORD *)v13 + 90)),
        *((_DWORD *)v13 + 90),
        &Bcb[(unsigned int)(v52 + 1)],
        &Src);
      v53 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)v281, 0LL, 0, &v303);
      v273 = v53;
      if ( v53 && !i )
      {
        memset(v340, 0, 0x58uLL);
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
                (__int64)v340)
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
               (__int64)v340) )
        {
          v60 = *(unsigned __int16 *)(*(_QWORD *)v340 + 20LL);
          if ( *(_BYTE *)(v60 + *(_QWORD *)v340 + 64) != 3 )
            goto LABEL_98;
          v61 = *(_DWORD *)(v60 + *(_QWORD *)v340 + 66) - *(_DWORD *)L"$MFT";
          if ( !v61 )
            v61 = *(unsigned __int16 *)(v60 + *(_QWORD *)v340 + 70) - aMft[2];
          if ( v61 )
          {
LABEL_98:
            v53 = 0;
            v273 = 0;
          }
        }
        NtfsCleanupAttributeContext(a1, v340);
      }
      if ( !v53 )
      {
        if ( VirtualAddress[0] == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v281, 0LL, 0, &v303)
          || (*((_DWORD *)v13 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589596, 0, (__int64)v281, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60046081CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4589596LL);
          NtfsRaiseStatusInternal(a1, -1073741774, (int)v281, 0, 4589596LL);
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
      v266 = ++v50;
    }
    v54 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
    v339 = v54;
    v250 = 0x1C500460827LL;
    while ( 1 )
    {
      v54 += *((unsigned int *)v54 + 1);
      v339 = v54;
      if ( *(_DWORD *)v54 == 112 )
        break;
      if ( *(_DWORD *)v54 == -1 )
      {
        v250 = 0x1C70046089ELL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589727LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589727LL);
      }
    }
    v55 = &v54[*((unsigned __int16 *)v54 + 10)];
    v288 = *((_WORD *)v55 + 5);
    v248[0] = v288;
    v13[770] = v55[8];
    v13[771] = v55[9];
    v56 = v13[770];
    v275 = v56;
    if ( (unsigned __int8)(v56 - 1) > 2u )
    {
      v250 = 0x1C600460845LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589638LL);
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589638LL);
    }
    v276 = (unsigned __int8)v56 > 1u;
    v57 = *((_DWORD *)v13 + 6);
    if ( (v57 & 0x40000) != 0 )
    {
      *((_DWORD *)v296 + 12) |= 0x10000000u;
      v57 = *((_DWORD *)v282 + 6);
    }
    if ( (*((_WORD *)v55 + 5) & 0x400) != 0 || (v57 & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v13 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x100000u);
      if ( (*((_DWORD *)v13 + 6) & 0x40000) != 0 )
        *((_DWORD *)v296 + 12) &= ~0x40000u;
      v13 = (char *)v251;
    }
    if ( NtfsAreClustersDangling(a1, (__int64)v13, 0) )
    {
      v322 = 0LL;
      P = 0LL;
      v261 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, (__int64)v13, 0, (__int64)&v322, &v261);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LOWORD(v246) = (unsigned __int16)v322 >> 1;
        LOWORD(Irpa) = *((_WORD *)v13 + 3888) >> 1;
        McTemplateK0phzr1jhzr4(
          (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
          (__int64)&MOUNT_WITH_DAX_MAPPING,
          v342,
          v13,
          Irpa,
          *((_QWORD *)v13 + 973),
          v13 + 7712,
          v246,
          P);
      }
      if ( v261 )
      {
        ExFreePoolWithTag(P, 0);
        v261 = 0;
      }
    }
    v352[v256] = KeQueryUnbiasedInterruptTime();
    v256 = 3;
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v13 + 824));
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v13 + 1056));
    NtfsUpdateOatVersion(v13, 1LL);
    *((_DWORD *)v13 + 202) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v13);
    v250 = 0x1CA004608F6LL;
    NtfsOpenSystemFile(a1, (__int64 *)v13 + 8, (__int64)v13, 2, 0LL, 128, 1);
    *((_QWORD *)v13 + 27) = *(_QWORD *)(*((_QWORD *)v13 + 8) + 264LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v13 + 8) + 264LL));
    v250 = 0x1CB00460917LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v13 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v266 = 0;
    for ( j = 0; j < 8; v266 = j )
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
    v278 = (ULONG *)(v13 + 48);
    CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 272LL) + 16LL), 0LL, 0, 0);
    v352[3] = KeQueryUnbiasedInterruptTime();
    v256 = 4;
    v62 = (volatile signed __int32 *)(v13 + 4);
    if ( (*((_DWORD *)v13 + 1) & 0x10) == 0 )
      _InterlockedOr(v62, 0x10u);
    v297 = *(_DWORD *)(a1 + 12) & 0x800000;
    if ( v297 )
    {
      if ( (*v62 & 0x20000000) == 0 )
        _InterlockedOr(v62, 0x20000000u);
      v13 = (char *)v251;
      v157 = *(unsigned int *)(a1 + 448);
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v251 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(a1, 2LL, 0x700460966LL, v157);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B00046096DLL, v157);
    }
    else
    {
      v13 = (char *)v251;
    }
    v250 = 0x1CC00460974LL;
    v255 = 0;
    v267 = 0;
    v63 = v13 + 64;
    NtfsStartLogFile(a1, *((_QWORD *)v13 + 8), v13, a1 + 448);
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v13 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x20u);
      v13 = (char *)v251;
    }
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*(_QWORD *)v278 + 264LL),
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
    v260 = 1;
    v250 = 0x1CD00460999LL;
    if ( (*v62 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (_DWORD)v13);
      if ( restarted )
      {
        if ( (*((_DWORD *)v13 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x40u);
        v13 = (char *)v251;
      }
    }
    if ( !v297 && (*(_DWORD *)(a1 + 12) & 0x800000) != 0 )
    {
      v250 = 0x1CF004609D8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 4590041LL);
      *(_DWORD *)(a1 + 20) = -1073741608;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 4590042LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590042LL);
    }
    if ( v267 )
    {
      LOBYTE(v64) = 1;
      NtfsSetAndGetVolumeTimes(a1, v13, v64);
      *(_DWORD *)(a1 + 20) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v13 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 272LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v13 + 90),
        0LL);
      if ( v255 < 0 )
      {
        v250 = 0x1D100460A09LL;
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
    v278 = (ULONG *)v251;
    v66 = HIDWORD(v303);
    v283 = HIDWORD(v303);
    v67 = (unsigned __int64)HIDWORD(v303) << *((_DWORD *)v251 + 122);
    v68 = (__int64 *)((char *)v251 + 48);
    v69 = *((_QWORD *)v251 + 6);
    v70 = *(_DWORD *)(v69 + 184);
    v71 = v69;
    if ( (v70 & 0x20000) != 0 && *(_QWORD *)(v69 + 24) > v67 && *(_QWORD *)(v69 + 448) > v67 )
    {
      if ( (v70 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590120LL);
      *(_QWORD *)(*v68 + 448) = v67;
      v71 = *((_QWORD *)v282 + 6);
    }
    *(_QWORD *)(v71 + 24) = v67;
    v72 = (_QWORD *)*v68;
    v73 = *(_DWORD *)(*v68 + 184);
    v74 = v278;
    if ( (v73 & 0x20000) == 0 )
      goto LABEL_122;
    v158 = v66 << v278[122];
    if ( v72[4] >= v158 )
      goto LABEL_122;
    if ( v158 >= v72[56] )
      v158 = v72[56];
    if ( v158 <= v72[5] )
    {
LABEL_122:
      v75 = v283;
      *(_QWORD *)(*v68 + 32) = v283 << v74[122];
      if ( (*(_DWORD *)(*v68 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590122LL);
        v75 = v283;
      }
      v76 = (_QWORD *)*v68;
      v77 = *(_DWORD *)(*v68 + 184);
      if ( (v77 & 0x20000) == 0 )
        goto LABEL_124;
      v164 = v75 << v74[122];
      v165 = v76[56];
      if ( v165 >= v164 )
      {
        if ( v76[5] <= v164 )
          goto LABEL_124;
        if ( *(_QWORD *)(v76[34] + 16LL) && v164 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v167 = (v164 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v167 >= v165 )
            goto LABEL_124;
          if ( (v77 & 0x200) != 0 && v165 != v167 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590122LL);
            v75 = v283;
          }
          v168 = ((v75 << v74[122]) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_389:
          *(_QWORD *)(*v68 + 448) = v168;
LABEL_124:
          v78 = v75 << v74[122];
          *(_QWORD *)(*v68 + 40) = v78;
          v250 = 0x1D200460A39LL;
          v79 = 0;
          v266 = 0;
          for ( k = 0; k < 4; k = v79 )
          {
            v285 = 0;
            v284 = v79;
            v286 = v79;
            if ( !k )
              v286 = 1;
            LODWORD(v283) = 2 * k;
            v278 = (ULONG *)v251;
            v81 = k;
            NtfsPinStream(
              a1,
              *v68,
              (LARGE_INTEGER)((unsigned __int64)k << *((_DWORD *)v251 + 123)),
              *((_DWORD *)v251 + 90),
              &Bcb[2 * k],
              VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress[0], v278[90], 0, 0, 0LL);
            v307 = 2 * v79;
            MemoryDescriptorList[v307] = Mdl;
            if ( !Mdl )
            {
              v250 = 0x1D300460A5ALL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590171LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590171LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            NtfsPinStream(
              a1,
              *((_QWORD *)v13 + 7),
              (LARGE_INTEGER)(v81 << v278[123]),
              v278[90],
              &Bcb[(unsigned int)(v283 + 1)],
              &Src);
            v83 = v278;
            v84 = IoAllocateMdl(Src, v278[90], 0, 0, 0LL);
            MemoryDescriptorList[2 * v79 + 1] = v84;
            if ( !v84 )
            {
              v250 = 0x1D400460A73LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590196LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590196LL);
            }
            MmProbeAndLockPages(v84, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v284, 0LL, 0, &v304) )
            {
              if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v284, 0LL, 0, &v304) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4590241, 0, (__int64)&v284, 0LL, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800460AA1LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590241LL);
                NtfsRaiseStatusInternal(a1, -1073741774, (int)&v284, 0, 4590241LL);
              }
              Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress[0], Src, v83[90]);
              CcSetDirtyPinnedData(Bcb[v307], &Lsn);
            }
            v266 = ++v79;
          }
          v250 = 0x1D500460AB1LL;
          LOBYTE(v78) = 1;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*v68 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, v78, 0);
          LOBYTE(v85) = 1;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v13 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, v85, 0);
          if ( (*(_DWORD *)(*v68 + 184) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*v68 + 184), 0xFFFFFDFF);
          if ( (*(_DWORD *)(*((_QWORD *)v13 + 7) + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v13 + 7) + 184LL), 0xFFFFFDFF);
          v250 = 0x1D600460AC6LL;
          v86 = 0LL;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v68 + 168), v86, 1);
            v86 = (__int64)NextChildScb;
            v332 = NextChildScb;
            if ( !NextChildScb )
              break;
            if ( NextChildScb[10].AllocationSize.LowPart == 32 )
            {
              LOBYTE(v88) = 1;
              NtfsUnloadNtfsMcbRange(
                (LARGE_INTEGER *)&NextChildScb[16].AllocationSize.QuadPart,
                0LL,
                0x7FFFFFFFFFFFFFFFLL,
                v88,
                0);
              if ( (*(_DWORD *)(v86 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v86 + 184), 0xFFFFFDDF);
              v169 = v332;
              NtfsUpdateScbFromAttribute(a1, (__int64)v332, 0LL);
              QuadPart = (_FILE_OBJECT *)v169[11].AllocationSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v169, v169 + 1);
              break;
            }
          }
          v250 = 0x1D700460AF0LL;
          v89 = v251;
          v90 = *((_DWORD *)v251 + 124);
          if ( *((_DWORD *)v251 + 99) )
            v91 = 15LL >> v90;
          else
            v91 = 15LL << v90;
          NtfsPreloadAllocationInternal(a1, *v68, 0, 0LL, v91, 0LL);
          v298 = 0x1000000000000LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v68, 0, 0LL, &v333, v341, 0LL, 0LL) )
          {
            if ( *((_QWORD *)v251 + 51) == v333 )
            {
              v250 = 0x1DA00460B31LL;
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v251 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v250 = 0x1DB00460B3CLL;
              NtfsUpdateScbFromAttribute(a1, *v68, 0LL);
              if ( (*(_DWORD *)(*v68 + 184) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v68 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v68 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v68 + 444) >= 0 )
              {
                *(_DWORD *)(*v68 + 436) = 0;
                *(_BYTE *)(*v68 + 446) = 0;
              }
              v250 = 0x1DC00460B49LL;
              NtfsUpdateScbFromAttribute(a1, v89[7], 0LL);
              if ( (*(_DWORD *)(v89[7] + 184LL) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v89[7] + 184LL), 0xFFF7FFFF);
              *(_WORD *)(v89[7] + 444LL) &= 0xFF00u;
              v92 = v89[7];
              if ( *(__int16 *)(v92 + 444) >= 0 )
              {
                *(_DWORD *)(v92 + 436) = 0;
                *(_BYTE *)(v89[7] + 446LL) = 0;
              }
              v266 = 0;
              for ( m = 0; m < 8; v266 = m )
              {
                v94 = Bcb[m];
                if ( v94 )
                {
                  CcUnpinData(v94);
                  Bcb[m] = 0LL;
                }
                v95 = MemoryDescriptorList[m];
                MmUnlockPages(v95);
                IoFreeMdl(v95);
                MemoryDescriptorList[m++] = 0LL;
              }
              v96 = v251;
              v278 = (ULONG *)v251;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v251 + 6) + 272LL) + 16LL),
                0LL,
                0,
                &IoStatus);
              v250 = 0x1DD00460B77LL;
              ++*(_DWORD *)(*((_QWORD *)v251 + 6) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v96 + 6), 1, 0);
              NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v96 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*((_QWORD *)v96 + 6) + 264LL),
                *((_QWORD *)v96 + 6),
                (struct _CC_FILE_SIZES *)(*((_QWORD *)v96 + 6) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v96 + 6) + 264LL), 1u, 0);
              --*(_DWORD *)(*((_QWORD *)v96 + 6) + 196LL);
              if ( (*((_DWORD *)v96 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v96 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v96 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              if ( (*((_DWORD *)v96 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v96 + 1, 0xFFFFFEFF);
              v97 = (char *)v251;
              v307 = (unsigned __int64)v251;
              v255 = NtfsCloseAttributesFromRestart(a1, v251, 0LL);
              v260 = 0;
              if ( v255 < 0 )
              {
                v250 = 0x1DE00460BACLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v255, 4590509LL);
                NtfsRaiseStatusInternal(a1, v255, 0, 0, 4590509LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v251 + 568));
              *((_QWORD *)v251 + 666) = 0LL;
              KeSetEvent((PRKEVENT)v97 + 26, 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v97 + 568));
              v250 = 0x1DF00460BBELL;
              *(_DWORD *)(a1 + 384) = 11;
              NtfsCheckpointVolume((unsigned int *)a1, (__int64)v97, 0, restarted, restarted, 0, *((_QWORD *)v97 + 102));
              v250 = 0x1E000460BCFLL;
              NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v96 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v97 + 90));
              v352[v256] = KeQueryUnbiasedInterruptTime();
              v256 = 5;
              v250 = 0x1E100460BDELL;
              NtfsOpenSystemFile(a1, (__int64 *)v97 + 16, (__int64)v97, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*((_QWORD *)v97 + 16), 1, 0);
              v250 = 0x1E200460BEELL;
              v98 = *((_QWORD *)v97 + 16);
              if ( *(_DWORD *)(v98 + 36)
                || (v99 = *(unsigned int *)(v98 + 32), (v99 & 1) != 0)
                || (unsigned int)(v99 - 512) > 0x1FE00 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590589,
                  0,
                  *(_QWORD *)(v98 + 168) + 8LL,
                  *(_QWORD *)(v98 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460BFDLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590589LL);
                NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v98 + 168) + 8, *(_QWORD *)(v98 + 168), 4590589LL);
              }
              *((_QWORD *)v97 + 97) = ExAllocatePoolWithTag((POOL_TYPE)17, v99, 0x6F4D744Eu);
              *((_DWORD *)v97 + 193) = *(_DWORD *)(v98 + 32) >> 1;
              LOBYTE(v100) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v98 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v98 + 32),
                v100,
                *((_QWORD *)v97 + 97),
                &IoStatus,
                *((_QWORD *)v279 + 19));
              if ( IoStatus.Status < 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590610,
                  0,
                  *(_QWORD *)(v98 + 168) + 8LL,
                  *(_QWORD *)(v98 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460C12LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590610LL);
                NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v98 + 168) + 8, *(_QWORD *)(v98 + 168), 4590610LL);
              }
              *((_QWORD *)v97 + 98) = RtlCrc64(*((const void **)v97 + 97), *(unsigned int *)(v98 + 32), 0LL);
              if ( Source1 )
              {
                if ( dword_1C008F254 == *((_DWORD *)v97 + 193)
                  && RtlCompareMemory(Source1, *((const void **)v97 + 97), *(unsigned int *)(v98 + 32)) == *(_DWORD *)(v98 + 32) )
                {
                  ExFreePoolWithTag(*((PVOID *)v97 + 97), 0);
                  *((_QWORD *)v97 + 97) = Source1;
                }
              }
              else
              {
                Source1 = (void *)*((_QWORD *)v97 + 97);
                dword_1C008F254 = *((_DWORD *)v97 + 193);
                qword_1C008F260 = *((_QWORD *)v97 + 98);
              }
              v352[5] = KeQueryUnbiasedInterruptTime();
              v256 = 6;
              v250 = 0x1E300460C3ELL;
              NtfsOpenSystemFile(a1, (__int64 *)v97 + 9, (__int64)v97, 6, 0LL, 128, 1);
              *((_QWORD *)v97 + 196) = *((_QWORD *)v97 + 9);
              NtfsOpenSystemFile(a1, (__int64 *)v97 + 11, (__int64)v97, 8, 0LL, 128, 1);
              v101 = (__int64 *)(v97 + 208);
              NtfsOpenSystemFile(a1, (__int64 *)v97 + 26, (__int64)v97, 0, 0LL, 176, 1);
              v250 = 0x1E600460C6ALL;
              if ( (*((_DWORD *)v96 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v96 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *v101, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v334);
              if ( (*((_DWORD *)v96 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v96 + 1, 0xFFFFFEFF);
              v102 = (v334 + 1) << *((_BYTE *)v251 + 488);
              v103 = *v101;
              v104 = *(_QWORD *)(*v101 + 24);
              if ( v102 == v104 )
              {
LABEL_173:
                v105 = v307;
                v106 = (unsigned __int64)(*(_QWORD *)(*((_QWORD *)v96 + 6) + 32LL)
                                        / (__int64)*(unsigned int *)(v307 + 360)
                                        + 3) >> 3;
                v335 = v106;
                v107 = *v101;
                v108 = *(_QWORD *)(*v101 + 32);
                if ( v106 <= v108 )
                {
                  if ( !v268 )
                  {
LABEL_175:
                    NtfsSetVcbTieringVolumeFlags(a1, v251, v248[0]);
                    NtfsInitializeClusterAllocation(a1, (__int64)v251);
                    NtfsSetAndGetVolumeTimes(a1, v251, 0LL);
                    v250 = 0x1E900460D05LL;
                    memset(v340, 0, 0x58uLL);
                    if ( !NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(*((_QWORD *)v96 + 6) + 168LL),
                            (_DWORD *)(*(_QWORD *)(*((_QWORD *)v96 + 6) + 168LL) + 8LL),
                            176,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v340) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        4590887,
                        0,
                        *(_QWORD *)(*((_QWORD *)v96 + 6) + 168LL) + 8LL,
                        *(_QWORD *)(*((_QWORD *)v96 + 6) + 168LL),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460D27LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590887LL);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(*((_QWORD *)v96 + 6) + 168LL) + 8,
                        *(_QWORD *)(*((_QWORD *)v96 + 6) + 168LL),
                        4590887LL);
                    }
                    v109 = *((_QWORD *)v96 + 6);
                    if ( !*(_QWORD *)(v109 + 264) )
                    {
                      NtfsCreateInternalAttributeStream(a1, v109, 1, 0, 0LL, 0LL);
                      v109 = *((_QWORD *)v282 + 6);
                    }
                    v110 = 256;
                    HIDWORD(v304) = 256;
                    v111 = *(_DWORD *)(v105 + 360);
                    if ( (unsigned int)(v111 << 8) < *((_DWORD *)v251 + 89) )
                    {
                      v110 = *((_DWORD *)v251 + 99);
                      HIDWORD(v304) = v110;
                    }
                    NtfsInitializeRecordAllocation(a1, v109, (__int64 *)v340, v111, v110, v110, v109 + 560);
                    NtfsCleanupAttributeContext(a1, v340);
                    v250 = 0x1EA00460D4ELL;
                    v112 = v251;
                    NtfsGetVolumeInformation(a1, v251, v300, v248);
                    v113 = *(_DWORD *)(v105 + 360) >> 3;
                    v112[125] = v113;
                    v114 = 320;
                    if ( v113 > 0x140 )
                      v112[125] = 320;
                    else
                      v114 = v113;
                    v115 = v251;
                    *((_DWORD *)v251 + 126) = v114 - 32;
                    v250 = 0x1EB00460D64LL;
                    NtfsScanMftBitmap(a1);
                    v116 = v115[770];
                    if ( v116 == 1 )
                    {
                      v117 = v253;
                      if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
                        v117 = 1;
                      v253 = v117;
                    }
                    if ( v116 == 3 )
                    {
                      v151 = v253;
                      if ( (v248[0] & 4) != 0 )
                        v151 = 1;
                      v253 = v151;
                    }
                    if ( v253 && (*((_DWORD *)v96 + 1) & 0x2000000) != 0 )
                    {
                      v250 = 0x1EC00460D89LL;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4590986LL);
                      v255 = -1073741662;
                      goto LABEL_13;
                    }
                    v353 = KeQueryUnbiasedInterruptTime();
                    v256 = 7;
                    v354 = v353;
                    if ( (*((_DWORD *)v96 + 1) & 0x2000000) == 0 )
                    {
                      v250 = 0x22400460DE1LL;
                      NtfsGrowMftsAttributeListAllocation(a1);
                    }
                    if ( !v253 && (unsigned __int8)v275 <= 1u || SkipNtOfs )
                    {
                      if ( !*((_QWORD *)v251 + 4) )
                        NtfsOpenRootDirectory(a1);
                      NtfsCleanupTransaction(a1, 0, 0);
                    }
                    else
                    {
                      v250 = 0x1FB00460E0BLL;
                      v118 = v276;
                      v119 = v251;
                      NtfsUpgradeAttributeDefTable(a1, (__int64)v251, v276);
                      v250 = 0x1ED00460E13LL;
                      NtfsOpenRootDirectory(a1);
                      v250 = 0x1EE00460E1BLL;
                      NtfsInitializeSecurityFile(a1);
                      v250 = 0x1EF00460E23LL;
                      NtfsInitializeExtendDirectory(a1);
                      v250 = 0x1F000460E2BLL;
                      NtfsInitializeQuotaFile(a1);
                      v250 = 0x1F100460E33LL;
                      LOBYTE(v120) = v118;
                      NtfsInitializeObjectIdFile(a1, v119, v120);
                      v250 = 0x1F200460E3BLL;
                      LOBYTE(v121) = v118;
                      NtfsInitializeReparseFile(a1, v119, v121);
                      v250 = 0x1F300460E4ALL;
                      NtfsInitializeRepairLog(a1);
                      if ( (*((_DWORD *)v251 + 6) & 0x40000) == 0 && (v248[0] & 0x1000) == 0 )
                      {
                        v250 = 0x1F400460E70LL;
                        v290 = NtfsInitializeCorruptLog(a1);
                        v250 = 0x1F500460E8ALL;
                        v291 = NtfsInitializeCorruptLog(a1);
                      }
                      v250 = 0x1F600460EA5LL;
                      NtfsInitializeDeletedDirectory(a1);
                      v250 = 0x1F700460EB9LL;
                      v122 = (char *)v251;
                      NtfsInitializeUpcaseInfo(a1);
                      if ( (v248[0] & 0x10) != 0 )
                      {
                        v123 = (volatile signed __int32 *)(v122 + 4);
                        if ( (*((_DWORD *)v122 + 1) & 0x100000) == 0 )
                          _InterlockedOr(v123, 0x100000u);
                      }
                      else
                      {
                        v250 = 0x1F800460ED1LL;
                        NtfsInitializeUsnJournal(a1, (__int64)(v122 + 1888));
                        v123 = (volatile signed __int32 *)((char *)v251 + 4);
                        if ( (*((_DWORD *)v251 + 1) & 0x2000000) == 0 && (v248[0] & 8) != 0 )
                        {
                          v250 = 0x1F900460EE7LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v251, 8u, 0, 1, v248);
                        }
                      }
                      v250 = 0x22100460EF6LL;
                      NtfsInitializeStorageReserve(a1);
                      if ( (*v123 & 0x2000000) == 0 )
                      {
                        v250 = 0x1FA00460F00LL;
                        NtfsUpgradeSecurity(a1);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      if ( v253 )
                      {
                        v126 = v251;
                        if ( *((_BYTE *)v251 + 770) == 3 )
                        {
                          *((_WORD *)v251 + 385) = 259;
                        }
                        else
                        {
                          *((_BYTE *)v251 + 770) = 3;
                          v126[771] = 1;
                        }
                        *((_BYTE *)v251 + 8929) |= 0x40u;
                      }
                      if ( (*v123 & 0x2000000) == 0 )
                      {
                        v250 = 0x1FC00460F2DLL;
                        LOBYTE(v125) = *((_BYTE *)v251 + 771);
                        LOBYTE(v124) = *((_BYTE *)v251 + 770);
                        updated = NtfsUpdateVolumeInfo(a1, v251, v124, v125, Irp, Context);
                      }
                      v250 = 0x1FD00460F3ALL;
                      v127 = (__int64 *)((char *)v251 + 80);
                      NtfsOpenSystemFile(a1, (__int64 *)v251 + 10, (__int64)v251, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*v127, 1, 0);
                      v263 = 1;
                      v128 = *(_QWORD *)(*v127 + 168);
                      if ( (*(_DWORD *)(v128 + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v128, 0LL, 0LL);
                      if ( *(int *)(a1 + 20) < 0 && v253 )
                        *(_DWORD *)(a1 + 12) |= 0x8000u;
                      if ( updated )
                      {
                        v250 = 0x1FE00460F61LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v251, 4u, 0, 1, v248);
                      }
                      v354 = KeQueryUnbiasedInterruptTime();
                    }
                    v256 = 8;
                    v129 = (char *)v251 + 4;
                    v130 = *((_DWORD *)v251 + 1);
                    if ( (v248[0] & 0x8008) != 0 && (v130 & 0x2000000) == 0 )
                    {
                      v250 = 0x1FF00460F8ALL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v251, 0x8008u, 0, 1, v248);
                      v130 = *((_DWORD *)v282 + 1);
                    }
                    if ( (v130 & 0x2000000) == 0 )
                    {
                      v250 = 0x20000460F96LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    ExAcquireResourceExclusiveLite((PERESOURCE)((char *)v251 + 6728), 1u);
                    v249 = 1;
                    if ( v290 == -1073739766 || (v290 == -1073739764 || v290 == -1073739759) && (v248[0] & 1) != 0 )
                    {
                      v131 = 1;
                      v262 = 1;
                    }
                    else
                    {
                      v131 = 0;
                      v262 = 0;
                    }
                    if ( (unsigned int)(v291 + 1073739766) > 7
                      || (v149 = 133, v150 = _bittest(&v149, v291 + 1073739766), v271 = 1, !v150) )
                    {
                      v271 = 0;
                    }
                    if ( *((_QWORD *)v251 + 22) && *((_DWORD *)v251 + 1756) )
                      *((_DWORD *)v251 + 1709) |= 8u;
                    v132 = (__int64 *)((char *)v251 + 184);
                    if ( *((_QWORD *)v251 + 23) && *((_DWORD *)v251 + 1774) )
                      *((_DWORD *)v251 + 1709) |= 2u;
                    if ( (*v129 & 0x2000000) == 0 )
                    {
                      v250 = 0x20100460FC2LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v251, 0, 0, 1, v248);
                    }
                    if ( (v248[0] & 1) != 0 )
                    {
                      *v129 |= 8u;
                      if ( (v248[0] & 0x300) == 0 && (*((_DWORD *)v251 + 1709) & 2) == 0 && !v131 )
                      {
                        v248[0] |= 0x200u;
                        *((_BYTE *)v251 + 8928) |= 0x80u;
                      }
                    }
                    else if ( (v248[0] & 0x300) != 0 || (*((_DWORD *)v251 + 1709) & 2) != 0 )
                    {
                      v248[0] &= 0xFCFFu;
                      v269 = 1;
                      *((_BYTE *)v251 + 8929) |= 1u;
                    }
                    if ( v269 )
                    {
                      v198 = *v132;
                      if ( *v132 )
                      {
                        v250 = 0x2020046101ALL;
                        NtfsCorruptLogPurgeRecords(a1, v198, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v251 + 1709) &= ~2u;
                      }
                      v199 = *((_QWORD *)v251 + 22);
                      if ( v199 )
                      {
                        v250 = 0x20300461032LL;
                        NtfsCorruptLogPurgeRecords(a1, v199, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v251 + 1709) &= ~8u;
                      }
                    }
                    v133 = (unsigned int *)((char *)v251 + 6836);
                    if ( (v248[0] & 0x100) != 0 )
                      *v133 |= 1u;
                    else
                      *v133 &= ~1u;
                    v134 = *v133;
                    if ( (v248[0] & 0x200) != 0 )
                      v135 = v134 | 4;
                    else
                      v135 = v134 & 0xFFFFFFFB;
                    *v133 = v135;
                    if ( v131 || v271 )
                    {
                      v135 |= 4u;
                      *v133 = v135;
                    }
                    v136 = v135;
                    if ( !*((_QWORD *)v251 + 23) && (v135 & 4) != 0 )
                    {
                      *v133 = v135 & 0xFFFFFFFB;
                      v136 = v135 & 0xFFFFFFFA | 1;
                      *v133 = v136;
                    }
                    if ( (v136 & 7) != 0 )
                      v137 = v136 | 0x10;
                    else
                      v137 = v136 & 0xFFFFFFEF;
                    *v133 = v137;
                    v138 = v251;
                    if ( *((_QWORD *)v251 + 22) )
                    {
                      *((_QWORD *)v251 + 873) = *((_QWORD *)v251 + 879);
                      v138[1792] = v138[1756];
                    }
                    v139 = (char *)v251;
                    *((_DWORD *)v251 + 1708) |= 1u;
                    v140 = (volatile signed __int32 *)(v139 + 4);
                    if ( (*((_DWORD *)v139 + 1) & 0x2000000) == 0 )
                    {
                      v250 = 0x20400461098LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v139, 0, 0, 1, v248);
                      v250 = 0x205004610A1LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*v133 & 3) == 0 )
                      FsRtlBalanceReads(TargetDevice);
                    v141 = v251;
                    ExReleaseResourceLite((PERESOURCE)((char *)v251 + 6728));
                    v249 = 0;
                    v142 = *v140;
                    if ( (*v140 & 0x2000000) == 0 && (v248[0] & 0x40) != 0 )
                    {
                      v250 = 0x206004610BDLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v141, 0x40u, 0, 1, v248);
                      v250 = 0x207004610CBLL;
                      NtfsCheckpointCurrentTransaction(a1);
                      v142 = *((_DWORD *)v282 + 1);
                    }
                    if ( (v142 & 0x100000) != 0 )
                    {
                      v250 = 0x209004610E9LL;
                      NtfsPostSpecial(a1, (_DWORD)v251, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v251 + 2136, 13);
                      v142 = *((_DWORD *)v282 + 1);
                    }
                    if ( (v142 & 0x2000000) == 0 )
                    {
                      v143 = v251;
                      if ( *((_BYTE *)v251 + 770) >= 3u && (v288 & 8) != 0 )
                      {
                        v250 = 0x20A004610FBLL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v251, 0x20u, 0x20u, 1, v248);
                        if ( (v143[1110] & 0x70) != 0 )
                        {
                          v250 = 0x20B0046110ALL;
                          NtfsMarkQuotaCorrupt(a1, v143);
                        }
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                    }
                    if ( (v248[0] & 0x20) != 0 )
                    {
                      v250 = 0x20C0046111ELL;
                      NtfsPostSpecial(a1, (_DWORD)v251, (unsigned int)NtfsRepairObjectId, 0, 14);
                    }
                    v144 = *(void **)(*((_QWORD *)v251 + 6) + 264LL);
                    *v336 = v144;
                    if ( v144 )
                      ObfReferenceObject(v144);
                    v250 = 0x2220046113ELL;
                    NtfsCheckSecurityFragmentation(a1, v251);
                    v255 = 0;
                    v252 = 0;
                    if ( (*v140 & 0x10000000) == 0 )
                      _InterlockedOr(v140, 0x10000000u);
                    v13 = (char *)v251;
                    NtfsSetVcbCorruptionHandlingFlags((__int64)v251);
                    v145 = *((_BYTE *)v296 + 76);
                    v146 = qword_1C008EED0;
                    v147 = *(_BYTE *)(qword_1C008EED0 + 76);
                    if ( v145 > v147 )
                    {
                      v148 = v145 - v147;
                      while ( v146 )
                      {
                        *(_BYTE *)(v146 + 76) += v148;
                        v146 = *(_QWORD *)(v146 + 24);
                      }
                    }
LABEL_554:
                    if ( v249 )
                    {
                      ExReleaseResourceLite((PERESOURCE)(v13 + 6728));
                      v249 = 0;
                    }
                    if ( v308 )
                      CcUnpinData(v308);
                    if ( v301 )
                      ExFreePoolWithTag(v301, 0);
                    if ( v293 )
                      ExFreePoolWithTag(v293, 0);
                    v200 = v252;
                    if ( v260 )
                    {
                      LOBYTE(v14) = v252;
                      NtfsCloseAttributesFromRestart(a1, v13, v14);
                    }
                    for ( n = 0; ; ++n )
                    {
                      v266 = n;
                      if ( n >= 8 )
                        break;
                      v202 = Bcb[n];
                      if ( v202 )
                      {
                        CcUnpinData(v202);
                        Bcb[n] = 0LL;
                      }
                      v203 = MemoryDescriptorList[n];
                      if ( v203 )
                      {
                        if ( (v203->MdlFlags & 2) != 0 )
                          MmUnlockPages(MemoryDescriptorList[n]);
                        IoFreeMdl(v203);
                        MemoryDescriptorList[n] = 0LL;
                      }
                    }
                    if ( v296 )
                    {
                      v13 = (char *)v296 + 336;
                      v251 = (char *)v296 + 336;
                      v204 = *((_QWORD *)v296 + 48);
                      if ( v204
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v204 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 6) + 168LL), 0);
                      }
                      v205 = *((_QWORD *)v13 + 7);
                      if ( v205
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v205 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 7) + 168LL), 0);
                      }
                      v206 = *((_QWORD *)v13 + 8);
                      if ( v206
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v206 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 8) + 168LL), 0);
                      }
                      v207 = *((_QWORD *)v13 + 24);
                      if ( v207
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v207 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 24) + 168LL), 0);
                      }
                      v208 = *((_QWORD *)v13 + 10);
                      if ( v208 )
                      {
                        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v208 + 168) + 104LL)
                                                                       + 64LL)) )
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 10) + 168LL), 0);
                        NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v13 + 10), 1, 0);
                        if ( !v263 )
                          *((_QWORD *)v13 + 10) = 0LL;
                      }
                      v209 = *((_QWORD *)v13 + 16);
                      if ( v209 )
                      {
                        if ( !v200 )
                        {
                          NtfsDecrementCloseCounts(a1, v209, 0LL, 1, 0, 0, v277);
                          v209 = *((_QWORD *)v13 + 16);
                        }
                        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v209 + 168) + 104LL)
                                                                       + 64LL)) )
                          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 16) + 168LL), 0);
                        NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v13 + 16), 1, 0);
                        if ( !v200 )
                          *((_QWORD *)v13 + 16) = 0LL;
                      }
                      v210 = *((_QWORD *)v13 + 4);
                      if ( v210
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v210 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 4) + 168LL), 0);
                      }
                      v211 = *((_QWORD *)v13 + 9);
                      if ( v211
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 9) + 168LL), 0);
                      }
                      v212 = *((_QWORD *)v13 + 11);
                      if ( v212
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 11) + 168LL), 0);
                      }
                      v213 = *((_QWORD *)v13 + 26);
                      if ( v213
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v213 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 26) + 168LL), 0);
                      }
                      v214 = *((_QWORD *)v13 + 13);
                      if ( v214
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v214 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 13) + 168LL), 0);
                      }
                      v215 = *((_QWORD *)v13 + 5);
                      if ( v215
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v215 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 5) + 168LL), 0);
                      }
                      v216 = *((_QWORD *)v13 + 12);
                      if ( v216
                        && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v216 + 168) + 104LL)
                                                                     + 64LL)) )
                      {
                        NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v13 + 12) + 168LL), 0);
                      }
                      if ( !v200 )
                      {
LABEL_639:
                        if ( v306 )
                        {
                          _InterlockedAdd((volatile signed __int32 *)v13 + 65, 1u);
                          _InterlockedAdd((volatile signed __int32 *)v251 + 67, 1u);
                          v222 = v251;
                          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v251 + 778) + 64LL), 1u);
                          _InterlockedAdd((volatile signed __int32 *)(v222[778] + 48LL), 1u);
                          v200 = v252;
                          v13 = (char *)v251;
                        }
LABEL_598:
                        if ( (_BYTE)v265 )
                        {
                          NtfsReleaseVcbCheckDelete((PVOID)a1, (__int64)v13);
                          if ( v200 )
                            v13 = 0LL;
                          v251 = v13;
                        }
                        v352[v256++] = KeQueryUnbiasedInterruptTime();
                        NtfsForEachVcb(
                          a1,
                          (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                          0LL,
                          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                          0LL,
                          0,
                          0);
                        if ( v200 )
                          goto LABEL_603;
                        v223 = (char *)v251;
                        *((_QWORD *)v251 + 825) = MEMORY[0xFFFFF78000000014];
                        IoRegisterPlugPlayNotification(
                          EventCategoryTargetDeviceChange,
                          0,
                          *(PVOID *)(*((_QWORD *)v223 + 6) + 264LL),
                          DriverObject,
                          NtfsPnpCallbackRoutine,
                          v223,
                          (PVOID *)v223 + 989);
                        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                        {
                          v237 = *(_WORD *)(*((_QWORD *)v223 + 31) + 6LL);
                          if ( v237 > 0x40u || (v237 & 1) != 0 )
                            v237 = 0;
                          v324[0] = v237;
                          v238 = *(_WORD *)(*((_QWORD *)v223 + 31) + 6LL);
                          if ( v238 > 0x40u || (v238 & 1) != 0 )
                            v238 = 0;
                          v324[1] = v238;
                          v325 = 0;
                          v326 = 0LL;
                          if ( v237 )
                            v326 = *((_QWORD *)v223 + 31) + 32LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                          {
                            WPP_SF_qqZZ(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0xDu,
                              (__int64)&WPP_bac61efddaa237a11050f769afc6e5af_Traceguids,
                              a1,
                              v223,
                              v324,
                              v223 + 7776);
                          }
                        }
                        if ( (dword_1C008F250 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                        {
                          NtfsFillVcbVolumeGuid(a1);
                          NtfsRepairGetVolumeId(a1, (__int64)v223, 0, (__int64)&v294, v254);
                          if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                          {
                            v224 = *((_QWORD *)v223 + 31);
                            v225 = *(_WORD *)(v224 + 6);
                            if ( v225 > 0x40u || (v225 & 1) != 0 )
                              v225 = 0;
                            LOWORD(v247) = v225 >> 1;
                            LOWORD(v246) = (unsigned __int16)v294 >> 1;
                            LOWORD(Irpb) = *((_WORD *)v223 + 3888) >> 1;
                            McTemplateK0phzr1jhzr4hzr6(
                              (struct _MCGEN_TRACE_CONTEXT *)&NtfsGeneralEventProvider_Context,
                              &NTFS_ETW_EVENT_VOLUME_MOUNT,
                              v342,
                              v223,
                              Irpb,
                              *((_QWORD *)v223 + 973),
                              v223 + 7712,
                              v246,
                              v295,
                              v247,
                              v224 + 32);
                          }
                          if ( v254[0] )
                          {
                            ExFreePoolWithTag(v295, 0);
                            v254[0] = 0;
                          }
                        }
                        v226 = KeQueryUnbiasedInterruptTime();
                        v328 = v226;
                        v227 = v256;
                        v352[v256] = v226;
                        NtfsTelemetryFillVcbVolumeState(v223);
                        if ( NtfsTelemetryGuard(0x800u) )
                          NtfsTelemetryMount(
                            a1,
                            (__int128 **)&v342,
                            (__int64)v223,
                            v255,
                            v226 - UnbiasedInterruptTime,
                            v227 + 1,
                            (__int64)v352);
                        NtfsPurgeFileRecordCache(a1);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v223 + 6728), 1u);
                        v249 = 1;
                        ExAcquireResourceExclusiveLite(&Resource, 1u);
                        v258 = 1;
                        NtfsSetIrpContextVcb(a1, (__int64)v223);
                        if ( (dword_1C008F250 & 0x1000) != 0 )
                        {
                          ExReleaseResourceLite(&Resource);
                          v258 = 0;
                          ExReleaseResourceLite((PERESOURCE)(v223 + 6728));
                          v249 = 0;
                          NtfsShutdownVolume((PVOID)a1, (int)v223);
                          ExAcquireResourceExclusiveLite((PERESOURCE)(v223 + 6728), 1u);
                          v249 = 1;
                          ExAcquireResourceExclusiveLite(&Resource, 1u);
                          v258 = 1;
                        }
                        v229 = v248[0];
                        LOBYTE(v229) = LOBYTE(v248[0]) >> 7;
                        LOBYTE(v228) = 1;
                        NtfsSetVcbShortNameCreationFlag(a1, v223, v229, v228);
                        NtfsSetVcbCorruptionHandlingFlags((__int64)v223);
                        v230 = 0;
                        v257 = 0;
                        v231 = dword_1C008F654;
                        if ( dword_1C008F654 >= 0 && (dword_1C008F654 & 0x40000000) == 0 )
                        {
                          v231 = dword_1C008F654 | 0x80000000;
                          dword_1C008F654 = v231;
                          v230 = 1;
                          v257 = 1;
                          if ( (v231 & 1) != 0 )
                          {
                            v231 |= 2u;
                            dword_1C008F654 = v231;
                          }
                        }
                        if ( byte_1C008EEBA == 1
                          && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v223 + 31) + 16LL) + 48LL) & 0x100) != 0
                          && (v231 & 2) != 0 )
                        {
                          if ( *((_QWORD *)v223 + 37) > (qword_1C008F658 + *((unsigned int *)v223 + 120)) >> v223[488] )
                          {
                            if ( (v231 & 1) != 0 )
                              goto LABEL_656;
                            v235 = v231 | 1;
                          }
                          else
                          {
                            if ( (v231 & 1) == 0 )
                              goto LABEL_656;
                            v235 = v231 & 0xFFFFFFFE;
                          }
                          v257 = 1;
                          v230 = 1;
                          dword_1C008F654 = v235;
                        }
LABEL_656:
                        if ( v230 )
                          NtfsUpdateDisableLastAccessValue();
                        v232 = dword_1C008F654;
                        if ( (dword_1C008F654 & 0x80000000) == 0 && (dword_1C008F654 & 0x40000000) == 0 )
                        {
                          v232 = dword_1C008F654 | 0x80000000;
                          dword_1C008F654 = v232;
                          v230 = 1;
                          v257 = 1;
                          if ( (v232 & 1) != 0 )
                          {
                            v232 |= 2u;
                            dword_1C008F654 = v232;
                          }
                        }
                        if ( byte_1C008EEBA != 1
                          || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v223 + 31) + 16LL) + 48LL) & 0x100) == 0
                          || (v232 & 2) == 0 )
                        {
                          goto LABEL_660;
                        }
                        if ( *((_QWORD *)v223 + 37) > (qword_1C008F658 + *((unsigned int *)v223 + 120)) >> v223[488] )
                        {
                          if ( (v232 & 1) == 0 )
                          {
                            v236 = v232 | 1;
                            goto LABEL_711;
                          }
                        }
                        else if ( (v232 & 1) != 0 )
                        {
                          v236 = v232 & 0xFFFFFFFE;
LABEL_711:
                          v257 = 1;
                          v230 = 1;
                          dword_1C008F654 = v236;
                        }
LABEL_660:
                        if ( v230 )
                          NtfsUpdateDisableLastAccessValue();
                        NtfsUpdateProjectedCorruptionState(a1, v223);
                        if ( (*((_DWORD *)v223 + 1) & 0x8000823) == 1
                          && (*((_DWORD *)v223 + 1) & 0x12000004) == 0x10000000
                          && !*((_DWORD *)v223 + 1711) )
                        {
                          NtfsSendVolumeCorruptionActionEvent(a1, (__int64)v223);
                        }
                        v233 = v223 + 8;
                        v234 = (_QWORD *)qword_1C008EEE0;
                        if ( *(__int64 **)qword_1C008EEE0 != &qword_1C008EED8 )
                          __fastfail(3u);
                        *v233 = &qword_1C008EED8;
                        *((_QWORD *)v223 + 2) = v234;
                        *v234 = v233;
                        qword_1C008EEE0 = (__int64)(v223 + 8);
                        ExReleaseResourceLite(&Resource);
                        v258 = 0;
                        if ( (*((_DWORD *)v223 + 1710) & 8) != 0 )
                          NtfsTriggerSpotVerify(a1, v223, (unsigned int)dword_1C008F0C8);
                        ExReleaseResourceLite((PERESOURCE)(v223 + 6728));
                        v249 = 0;
                        if ( v306 )
                          *v306 = v223;
                        if ( v300 )
                          EfsNotifyVolumeMount(*(PVOID *)(v300 + 16));
                        KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v223 + 778) + 24LL) + 1280LL));
                        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v223 + 778) + 136LL), 0x4000u);
                        ExAcquireResourceExclusiveLite(
                          (PERESOURCE)(*(_QWORD *)(*((_QWORD *)v223 + 778) + 24LL) + 912LL),
                          1u);
LABEL_603:
                        v219 = v255;
                        if ( NtfsStatusDebugFlags && v255 )
                          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v255, 4592852LL);
                        NtfsExtendedCompleteRequestInternal(a1, v279, v219, v337 != 0LL, v219 >= 0);
                        if ( v219 >= 0 )
                          ObfDereferenceObject(*((PVOID *)v251 + 28));
                        return (unsigned int)v219;
                      }
                      *(_DWORD *)(a1 + 24) = 0;
                      do
                      {
                        v259 = 0;
                        NtfsReleaseAllResources(a1);
                        if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
                          NtfsProcessAttachedCorruptions(a1, &v259);
                      }
                      while ( v259 );
                      NtfsFillVcbVolumeGuid(a1);
                      NtfsFillVcbVolumeName(a1, (__int64)v13, 0);
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                      {
                        v217 = v255;
                        if ( v255 != -1073741489 )
                        {
                          NtfsRepairGetVolumeId(a1, (__int64)v13, 1, (__int64)&v294, v254);
                          if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                            McTemplateK0djhzr2(
                              (__int64)&NtfsGeneralEventProvider_Context,
                              (__int64)&MOUNT_FAILED,
                              v342,
                              v217,
                              (__int64)(v13 + 7712),
                              (unsigned __int16)v294 >> 1,
                              (__int64)v295);
                          if ( v254[0] )
                          {
                            ExFreePoolWithTag(v295, 0);
                            v254[0] = 0;
                          }
                        }
                      }
                      if ( v264 )
                      {
                        v240 = v255;
                        if ( v255 != -1073741608 && v255 != -1073741432 )
                        {
                          v241 = KeQueryUnbiasedInterruptTime();
                          v328 = v241;
                          if ( NtfsTelemetryGuard(0x200u) )
                            NtfsTelemetryFailedMount(
                              (unsigned int)&v342,
                              (_DWORD)v13,
                              v240,
                              v250,
                              v241 - UnbiasedInterruptTime);
                        }
                      }
                      NtfsPerformDismountOnVcb((_QWORD *)a1, (__int64)v13, 1, 1, &v305);
                      if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0
                        || (v218 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), v218 == -1073741432)
                        || v218 == -1073741608 )
                      {
                        if ( v305 )
                          *(_QWORD *)(v329 + 8) = v305;
                      }
                      NtfsSetIrpContextVcb(a1, 0LL);
                    }
                    if ( v200 )
                      goto LABEL_598;
                    goto LABEL_639;
                  }
LABEL_513:
                  v250 = 0x22500460CD3LL;
                  NtfsAcquireExclusiveScbEx(a1, *v101, 0);
                  NtfsWriteFileSizes(a1, *v101, 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction(a1);
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*v101 + 168), 0);
                  goto LABEL_175;
                }
                if ( v106 > *(_QWORD *)(v107 + 24) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4590793,
                    0,
                    *(_QWORD *)(v107 + 168) + 8LL,
                    *(_QWORD *)(v107 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22600460CC9LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590793LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v101 + 168) + 8,
                    *(_QWORD *)(*v101 + 168),
                    4590793LL);
                }
                v191 = *(_DWORD *)(v107 + 184);
                if ( (v191 & 0x20000) == 0 || v108 >= v106 )
                  goto LABEL_503;
                v192 = *(_QWORD *)(v107 + 448);
                if ( v106 < v192 )
                  v192 = v106;
                if ( v192 <= *(_QWORD *)(v107 + 40) )
                {
LABEL_503:
                  *(_QWORD *)(*v101 + 32) = v335;
                  goto LABEL_513;
                }
                if ( (v191 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590775LL);
                v193 = (_QWORD *)*v101;
                v194 = *(_DWORD *)(*v101 + 184);
                if ( (v194 & 0x20000) != 0 )
                {
                  v195 = v193[56];
                  if ( v195 < v192 )
                  {
                    v196 = (*(_DWORD *)(*v101 + 184) & 0x200) == 0;
                    goto LABEL_506;
                  }
                  if ( v193[5] > v192 )
                  {
                    if ( *(_QWORD *)(v193[34] + 16LL) && v192 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v197 = (v192 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v197 < v195 )
                      {
                        if ( (v194 & 0x200) != 0 && v195 != v197 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590775LL);
                        *(_QWORD *)(*v101 + 448) = v197;
                      }
                      v96 = v278;
                      goto LABEL_502;
                    }
                    if ( (v194 & 0x200) == 0 )
                      goto LABEL_509;
                    v196 = v195 == v192;
LABEL_506:
                    if ( !v196 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590775LL);
LABEL_509:
                    *(_QWORD *)(*v101 + 448) = v192;
                  }
                }
LABEL_502:
                *(_QWORD *)(*v101 + 40) = v192;
                goto LABEL_503;
              }
              v172 = *(_DWORD *)(v103 + 184);
              v173 = *v101;
              if ( (v172 & 0x20000) != 0 && v104 > v102 && *(_QWORD *)(v103 + 448) > v102 )
              {
                if ( (v172 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590731LL);
                *(_QWORD *)(*v101 + 448) = v102;
                v173 = *((_QWORD *)v282 + 26);
              }
              *(_QWORD *)(v173 + 24) = v102;
              v174 = *(_QWORD *)(v103 + 24);
              if ( *(_QWORD *)(v103 + 32) <= v174 )
              {
LABEL_449:
                if ( *(_QWORD *)(v103 + 40) <= *(_QWORD *)(v103 + 32) )
                {
LABEL_479:
                  v268 = 1;
                  goto LABEL_173;
                }
                if ( (*(_DWORD *)(*v101 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590748LL);
                v184 = (_QWORD *)*v101;
                v185 = *(_DWORD *)(*v101 + 184);
                if ( (v185 & 0x20000) != 0 )
                {
                  v186 = v184[56];
                  v187 = *(_QWORD *)(v103 + 32);
                  if ( v186 < v187 )
                  {
                    v188 = (*(_DWORD *)(*v101 + 184) & 0x200) == 0;
                    goto LABEL_473;
                  }
                  if ( v184[5] > v187 )
                  {
                    if ( !*(_QWORD *)(v184[34] + 16LL) || v187 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v185 & 0x200) == 0 )
                      {
LABEL_476:
                        v190 = *(_QWORD *)(v103 + 32);
LABEL_477:
                        *(_QWORD *)(*v101 + 448) = v190;
                        goto LABEL_478;
                      }
                      v188 = v186 == v187;
LABEL_473:
                      if ( !v188 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590748LL);
                      goto LABEL_476;
                    }
                    v189 = (v187 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v189 < v186 )
                    {
                      if ( (v185 & 0x200) != 0 && v186 != v189 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590748LL);
                      v190 = (*(_QWORD *)(v103 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                      goto LABEL_477;
                    }
                  }
                }
LABEL_478:
                *(_QWORD *)(*v101 + 40) = *(_QWORD *)(v103 + 32);
                goto LABEL_479;
              }
              v175 = (_QWORD *)*v101;
              v176 = *(_DWORD *)(*v101 + 184);
              v177 = *(_QWORD *)(v103 + 24);
              if ( (v176 & 0x20000) == 0 || v175[4] >= v174 )
                goto LABEL_448;
              v178 = *(_QWORD *)(v103 + 24);
              if ( v174 >= v175[56] )
                v178 = v175[56];
              if ( v178 <= v175[5] )
              {
LABEL_448:
                *(_QWORD *)(*v101 + 32) = v177;
                goto LABEL_449;
              }
              if ( (v176 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590739LL);
              v179 = (_QWORD *)*v101;
              v180 = *(_DWORD *)(*v101 + 184);
              if ( (v180 & 0x20000) != 0 )
              {
                v181 = v179[56];
                if ( v181 < v178 )
                {
                  v182 = (*(_DWORD *)(*v101 + 184) & 0x200) == 0;
                  goto LABEL_458;
                }
                if ( v179[5] > v178 )
                {
                  if ( *(_QWORD *)(v179[34] + 16LL) && v178 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v183 = (v178 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v183 < v181 )
                    {
                      if ( (v180 & 0x200) != 0 && v181 != v183 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590739LL);
                      *(_QWORD *)(*v101 + 448) = v183;
                    }
                    v96 = v278;
                    goto LABEL_447;
                  }
                  if ( (v180 & 0x200) == 0 )
                    goto LABEL_461;
                  v182 = v181 == v178;
LABEL_458:
                  if ( !v182 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590739LL);
LABEL_461:
                  *(_QWORD *)(*v101 + 448) = v178;
                }
              }
LABEL_447:
              *(_QWORD *)(*v101 + 40) = v178;
              v177 = *(_QWORD *)(v103 + 24);
              goto LABEL_448;
            }
            v250 = 0x1D800460B1ALL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590363LL);
            v171 = 0x16A00460B20LL;
          }
          else
          {
            v250 = 0x1D900460B26LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590375LL);
            v171 = 0x16B00460B2CLL;
          }
          v255 = -1073741774;
          NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v298, 0LL, v171);
          goto LABEL_13;
        }
        if ( (v77 & 0x200) == 0 )
        {
LABEL_388:
          v168 = v75 << v74[122];
          goto LABEL_389;
        }
        v166 = v165 == v164;
      }
      else
      {
        v166 = (*(_DWORD *)(*v68 + 184) & 0x200) == 0;
      }
      if ( !v166 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590122LL);
        v75 = v283;
      }
      goto LABEL_388;
    }
    if ( (v73 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4590121LL);
    v159 = (_QWORD *)*v68;
    v160 = *(_DWORD *)(*v68 + 184);
    if ( (v160 & 0x20000) != 0 )
    {
      v161 = v159[56];
      if ( v161 < v158 )
      {
        v162 = (*(_DWORD *)(*v68 + 184) & 0x200) == 0;
        goto LABEL_366;
      }
      if ( v159[5] > v158 )
      {
        if ( *(_QWORD *)(v159[34] + 16LL) && v158 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v163 = (v158 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v163 < v161 )
          {
            if ( (v160 & 0x200) != 0 && v161 != v163 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590121LL);
            *(_QWORD *)(*v68 + 448) = v163;
          }
          v74 = v278;
          goto LABEL_363;
        }
        if ( (v160 & 0x200) == 0 )
          goto LABEL_369;
        v162 = v161 == v158;
LABEL_366:
        if ( !v162 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4590121LL);
LABEL_369:
        *(_QWORD *)(*v68 + 448) = v158;
      }
    }
LABEL_363:
    *(_QWORD *)(*v68 + 40) = v158;
    goto LABEL_122;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588715LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v239 = 4588716LL;
LABEL_719:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v239);
  }
  return 3221225807LL;
}
