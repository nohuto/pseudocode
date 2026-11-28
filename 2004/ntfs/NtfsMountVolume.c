/*
 * XREFs of NtfsMountVolume @ 0x1C0194D70
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C0106B34 (NtfsCommonFileSystemControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C0018820 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C00231E0 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B0F4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F6FC (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002FCE4 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002FCF8 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAreClustersDangling @ 0x1C003071C (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C0030764 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C00307D4 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C00437BC (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00476A8 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0047A64 (NtfsReallocateReservedUsaBuffer.c)
 *     WPP_SF_qqZZ @ 0x1C004A784 (WPP_SF_qqZZ.c)
 *     McTemplateK0djhzr2_EtwWriteTransfer @ 0x1C004C8E4 (McTemplateK0djhzr2_EtwWriteTransfer.c)
 *     WPP_SF_qqL @ 0x1C004C980 (WPP_SF_qqL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005E4EC (NtfsPostVcbIsCorrupt.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D98B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD200 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DD6A0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C010C578 (NtfsFillVcbVolumeName.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsInitializeRestartTable @ 0x1C012E8A0 (NtfsInitializeRestartTable.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTelemetryMount @ 0x1C0169A2C (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0183EA4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018446C (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018488C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C0184ADC (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsRestartVolume @ 0x1C018A57C (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C018B9A4 (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018DD98 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018E248 (NtfsInitializeClusterAllocation.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190D30 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C0191AE4 (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C01923FC (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C01946D8 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01949D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194C04 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeQuotaFile @ 0x1C019ACA4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019AD40 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019ADE0 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C019AE80 (NtfsInitializeSecurityFile.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C019EFA0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C019F348 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsOpenRootDirectory @ 0x1C019F964 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C01A0600 (NtfsPostSpecial.c)
 *     NtfsScanMftBitmap @ 0x1C01A1108 (NtfsScanMftBitmap.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01A14B0 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A1824 (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A1AA8 (NtfsGetVolumeInformation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01A1C78 (NtfsSynchronizeBootSectors.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01A2558 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A2778 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A2A68 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A2C28 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeMftViewCounts @ 0x1C01A2DA4 (NtfsInitializeMftViewCounts.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A2EA8 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01A3778 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01A38FC (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C01A3A04 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01A3A74 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C01A3B3C (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FAF94 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C0201B60 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0201BFC (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0202FFC (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C02045A0 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C023146C (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C0233EE8 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C02382E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C02512A4 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C0254420 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _QWORD *a2, char **a3, _QWORD *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  int ActivityIdIrp; // eax
  __int64 v9; // r9
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rdx
  char *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  PVOID PoolWithTag; // r13
  __int64 v18; // r8
  _QWORD *v19; // r13
  int v20; // ebx
  unsigned __int8 v21; // cl
  int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  int v29; // ecx
  _DWORD *v30; // rbx
  int v31; // r8d
  __int64 v32; // rax
  int *v33; // rdx
  _DWORD *v34; // rcx
  __int64 v35; // r12
  int v36; // ecx
  signed __int64 v37; // rdx
  const void **v38; // r13
  __int16 v39; // ax
  PVOID v40; // rax
  unsigned int v41; // r9d
  _DWORD *v42; // r12
  unsigned int v43; // r10d
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r13
  int *v47; // rcx
  char *v48; // r13
  unsigned int v49; // r12d
  char *v50; // r12
  char v51; // cl
  unsigned __int64 *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // r12d
  unsigned int j; // r13d
  __int64 v57; // rbx
  char v58; // bl
  char *v59; // rcx
  char *v60; // rdx
  char v61; // cl
  int v62; // r8d
  char *v63; // r13
  unsigned int k; // ebx
  PVOID v65; // rcx
  __int64 v66; // rdx
  int v67; // ecx
  volatile signed __int32 *v68; // r12
  char *v69; // rbx
  __int64 v70; // r8
  NTSTATUS Status; // edx
  __int64 v72; // rbx
  signed __int64 v73; // rdx
  __int64 *v74; // r11
  __int64 v75; // rax
  int v76; // r8d
  __int64 v77; // rcx
  __int64 v78; // rdx
  int v79; // r9d
  __int64 v80; // rdx
  int v81; // ebx
  unsigned int v82; // ebx
  unsigned int v83; // eax
  __int64 v84; // r13
  __int64 v85; // r12
  struct _MDL *Mdl; // rax
  PVOID *v87; // rax
  ULONG *v88; // r13
  struct _MDL *v89; // rax
  __int64 *v90; // rdx
  __int64 v91; // rbx
  __int64 *v92; // rsi
  struct _CC_FILE_SIZES *NextChildScb; // rax
  char *v94; // r13
  int v95; // ecx
  _QWORD *v96; // rbx
  LONGLONG v97; // r8
  __int64 v98; // rax
  unsigned int m; // esi
  PVOID v100; // rcx
  struct _MDL *v101; // rbx
  PVOID v102; // rsi
  char *v103; // rbx
  __int64 v104; // rbx
  unsigned int v105; // ecx
  PVOID v106; // rax
  __int64 v107; // rcx
  __int64 v108; // r9
  ULONGLONG v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rbx
  __int64 *v112; // rbx
  __int64 v113; // rax
  __int64 v114; // rbx
  __int64 *v115; // rbx
  char *v116; // rsi
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // rcx
  unsigned __int64 v120; // rbx
  __int64 v121; // r11
  signed __int64 v122; // r8
  __int64 v123; // rdx
  signed __int64 v124; // rax
  __int64 v125; // rdx
  ULONG v126; // ecx
  __int64 v127; // r13
  int v128; // r9d
  unsigned int v129; // eax
  int v130; // ecx
  char v131; // cl
  char v132; // al
  char v133; // bl
  __int64 v134; // r8
  __int64 v135; // r8
  volatile signed __int32 *v136; // rbx
  __int64 v137; // r8
  __int64 v138; // r9
  char *v139; // r12
  __int64 v140; // r9
  int v141; // edx
  bool v142; // bl
  int v143; // eax
  unsigned int v144; // eax
  unsigned int v145; // eax
  unsigned int v146; // ecx
  unsigned int v147; // edx
  unsigned int v148; // ecx
  int v149; // edx
  void *v150; // rcx
  char v151; // cl
  __int64 v152; // rax
  char v153; // cl
  int v154; // ecx
  unsigned __int8 v155; // cf
  char v156; // al
  unsigned int v157; // eax
  unsigned int v158; // eax
  unsigned int v159; // ecx
  int v160; // eax
  __int64 v161; // rax
  unsigned int v162; // r13d
  __int64 v163; // r8
  ULONG *v164; // r13
  __int64 v165; // r9
  __int64 v166; // r8
  __int64 v167; // rcx
  int v168; // ebx
  __int64 v169; // r10
  bool v170; // zf
  signed __int64 v171; // r9
  ULONG v172; // ecx
  __int64 v173; // r8
  __int64 v174; // r10
  __int64 v175; // r9
  bool v176; // zf
  signed __int64 v177; // r8
  unsigned __int64 v178; // rax
  struct _CC_FILE_SIZES *v179; // rbx
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v181; // rax
  int v182; // r9d
  __int64 v183; // rax
  __int64 v184; // rdx
  __int64 v185; // rcx
  int v186; // r10d
  __int64 v187; // r9
  int v188; // ebx
  __int64 v189; // r11
  bool v190; // zf
  signed __int64 v191; // r10
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 v194; // r9
  int v195; // r10d
  __int64 v196; // r11
  signed __int64 v197; // rax
  __int64 v198; // r10
  int v199; // r9d
  __int64 v200; // rcx
  int v201; // r11d
  signed __int64 v202; // r10
  bool v203; // zf
  signed __int64 v204; // r9
  __int64 v205; // rdx
  __int64 v206; // rdx
  unsigned int i; // ebx
  PVOID v208; // rcx
  PMDL v209; // r13
  __int64 v210; // rax
  __int64 v211; // rax
  __int64 v212; // rax
  __int64 v213; // rax
  __int64 v214; // rax
  __int64 v215; // rax
  char v216; // r13
  __int64 v217; // rax
  __int64 v218; // rax
  __int64 v219; // rax
  __int64 v220; // rax
  __int64 v221; // rax
  __int64 v222; // rax
  __int64 v223; // rax
  int v224; // r13d
  int v225; // ecx
  char v226; // bl
  __int64 v227; // r9
  int v228; // ebx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v231; // rcx
  char *v232; // rbx
  __int64 v233; // rax
  unsigned __int16 v234; // cx
  ULONGLONG v235; // rsi
  unsigned __int16 v236; // r12
  __int64 v237; // r9
  __int64 v238; // r8
  char v239; // r8
  unsigned int v240; // edx
  _QWORD *v241; // rax
  _QWORD *v242; // rdx
  int v243; // edx
  unsigned __int16 v244; // cx
  unsigned __int16 v245; // dx
  __int64 v246; // r8
  unsigned int v247; // r13d
  ULONGLONG v248; // rbx
  PIRP Irp; // [rsp+98h] [rbp-448h]
  PIRP Irpa; // [rsp+98h] [rbp-448h]
  PIRP Irpb; // [rsp+98h] [rbp-448h]
  int Context; // [rsp+A0h] [rbp-440h]
  PVOID *v253; // [rsp+B0h] [rbp-430h]
  __int64 v254; // [rsp+C0h] [rbp-420h]
  char v255[4]; // [rsp+D8h] [rbp-408h] BYREF
  char v256; // [rsp+DCh] [rbp-404h]
  char v257; // [rsp+DDh] [rbp-403h]
  __int64 v258; // [rsp+E0h] [rbp-400h]
  PVOID v259; // [rsp+E8h] [rbp-3F8h]
  char v260; // [rsp+F0h] [rbp-3F0h]
  _BYTE v261[3]; // [rsp+F1h] [rbp-3EFh] BYREF
  unsigned int v262; // [rsp+F4h] [rbp-3ECh]
  unsigned __int16 v263; // [rsp+F8h] [rbp-3E8h]
  char v264; // [rsp+FCh] [rbp-3E4h] BYREF
  char v265; // [rsp+FDh] [rbp-3E3h]
  char v266; // [rsp+FEh] [rbp-3E2h]
  char v267; // [rsp+FFh] [rbp-3E1h]
  char v268; // [rsp+100h] [rbp-3E0h] BYREF
  _BYTE v269[2]; // [rsp+101h] [rbp-3DFh] BYREF
  char v270; // [rsp+103h] [rbp-3DDh]
  char v271; // [rsp+104h] [rbp-3DCh]
  char v272; // [rsp+105h] [rbp-3DBh] BYREF
  char v273; // [rsp+106h] [rbp-3DAh]
  char v274; // [rsp+107h] [rbp-3D9h] BYREF
  unsigned int v275; // [rsp+108h] [rbp-3D8h]
  __int64 v276; // [rsp+110h] [rbp-3D0h]
  char updated; // [rsp+118h] [rbp-3C8h]
  char v278; // [rsp+119h] [rbp-3C7h]
  char v279; // [rsp+11Ah] [rbp-3C6h]
  char v280; // [rsp+11Bh] [rbp-3C5h]
  char restarted; // [rsp+11Ch] [rbp-3C4h]
  __int64 v282; // [rsp+120h] [rbp-3C0h]
  char v283; // [rsp+128h] [rbp-3B8h]
  char v284; // [rsp+129h] [rbp-3B7h]
  unsigned __int64 v285; // [rsp+130h] [rbp-3B0h]
  char *v286; // [rsp+138h] [rbp-3A8h]
  ULONG *v287; // [rsp+140h] [rbp-3A0h]
  PVOID VirtualAddress[2]; // [rsp+148h] [rbp-398h] BYREF
  int v289[2]; // [rsp+158h] [rbp-388h] BYREF
  ULONG ReturnLength; // [rsp+160h] [rbp-380h] BYREF
  unsigned int v291; // [rsp+168h] [rbp-378h] BYREF
  __int16 v292; // [rsp+16Ch] [rbp-374h]
  __int16 v293; // [rsp+16Eh] [rbp-372h]
  PVOID Src; // [rsp+170h] [rbp-370h] BYREF
  __int16 v295; // [rsp+178h] [rbp-368h]
  char v296; // [rsp+17Dh] [rbp-363h]
  int v297; // [rsp+180h] [rbp-360h]
  int v298; // [rsp+184h] [rbp-35Ch]
  PVOID v299; // [rsp+190h] [rbp-350h]
  __int64 *v300; // [rsp+198h] [rbp-348h]
  PDEVICE_OBJECT v301; // [rsp+1A0h] [rbp-340h] BYREF
  PVOID v302[2]; // [rsp+1A8h] [rbp-338h] BYREF
  int v303; // [rsp+1B8h] [rbp-328h] BYREF
  int v304; // [rsp+1BCh] [rbp-324h] BYREF
  LARGE_INTEGER v305; // [rsp+1C0h] [rbp-320h] BYREF
  __int64 v306; // [rsp+1C8h] [rbp-318h] BYREF
  __int64 v307; // [rsp+1D0h] [rbp-310h] BYREF
  int v308; // [rsp+1D8h] [rbp-308h]
  __int64 v309; // [rsp+1E0h] [rbp-300h]
  unsigned __int64 v310; // [rsp+1E8h] [rbp-2F8h]
  PVOID v311; // [rsp+1F0h] [rbp-2F0h]
  __int64 v312; // [rsp+1F8h] [rbp-2E8h]
  __int64 v313; // [rsp+200h] [rbp-2E0h]
  unsigned int v314; // [rsp+208h] [rbp-2D8h]
  int BootSector; // [rsp+20Ch] [rbp-2D4h]
  int v316; // [rsp+210h] [rbp-2D0h]
  PVOID v317; // [rsp+218h] [rbp-2C8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+220h] [rbp-2C0h]
  char **v319; // [rsp+228h] [rbp-2B8h]
  char *v320; // [rsp+230h] [rbp-2B0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+238h] [rbp-2A8h] BYREF
  unsigned __int16 v322; // [rsp+248h] [rbp-298h]
  unsigned __int8 v323; // [rsp+24Ah] [rbp-296h]
  __int16 v324; // [rsp+24Ch] [rbp-294h]
  char v325; // [rsp+24Eh] [rbp-292h]
  __int16 v326; // [rsp+250h] [rbp-290h]
  __int16 v327; // [rsp+252h] [rbp-28Eh]
  char v328; // [rsp+254h] [rbp-28Ch]
  __int16 v329; // [rsp+256h] [rbp-28Ah]
  __int16 v330; // [rsp+258h] [rbp-288h]
  __int16 v331; // [rsp+25Ah] [rbp-286h]
  int v332; // [rsp+25Ch] [rbp-284h]
  int v333; // [rsp+260h] [rbp-280h]
  __int64 v334; // [rsp+268h] [rbp-278h]
  __int64 v335; // [rsp+270h] [rbp-270h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+278h] [rbp-268h] BYREF
  __int64 v337; // [rsp+280h] [rbp-260h] BYREF
  signed __int64 v338; // [rsp+288h] [rbp-258h]
  PDEVICE_OBJECT TargetDevice; // [rsp+290h] [rbp-250h]
  ULONGLONG v340; // [rsp+298h] [rbp-248h]
  _WORD v341[2]; // [rsp+2A0h] [rbp-240h] BYREF
  int v342; // [rsp+2A4h] [rbp-23Ch]
  __int64 v343; // [rsp+2A8h] [rbp-238h]
  PVOID P[2]; // [rsp+2B0h] [rbp-230h] BYREF
  struct _CC_FILE_SIZES *v345; // [rsp+2C8h] [rbp-218h]
  __int64 v346; // [rsp+2D0h] [rbp-210h] BYREF
  _QWORD *v347; // [rsp+2D8h] [rbp-208h]
  _QWORD *v348; // [rsp+2E0h] [rbp-200h]
  char *v349; // [rsp+2F8h] [rbp-1E8h]
  int v350[42]; // [rsp+308h] [rbp-1D8h] BYREF
  _BYTE v351[24]; // [rsp+3B0h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+3C8h] [rbp-118h] BYREF
  __int128 v353; // [rsp+3D8h] [rbp-108h]
  __int128 v354; // [rsp+3E8h] [rbp-F8h]
  __int128 v355; // [rsp+3F8h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+408h] [rbp-D8h]
  __int128 v357; // [rsp+418h] [rbp-C8h]
  __int128 v358; // [rsp+428h] [rbp-B8h]
  __int128 v359; // [rsp+438h] [rbp-A8h]
  _QWORD v360[6]; // [rsp+448h] [rbp-98h] BYREF
  ULONGLONG v361; // [rsp+478h] [rbp-68h]
  ULONGLONG v362; // [rsp+480h] [rbp-60h]

  v285 = (unsigned __int64)a2;
  v313 = a1;
  v310 = a1;
  v282 = a1;
  VirtualAddress[1] = a2;
  v348 = a2;
  v319 = a3;
  v347 = a4;
  v262 = 0;
  v297 = 0;
  v298 = 0;
  v264 = 0;
  v301 = 0LL;
  v259 = 0LL;
  v317 = 0LL;
  v299 = 0LL;
  v311 = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v353 = 0LL;
  v354 = 0LL;
  v355 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v357 = 0LL;
  v358 = 0LL;
  v359 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v274 = 0;
  v257 = 0;
  v265 = 0;
  v278 = 0;
  v256 = 1;
  v267 = 0;
  v260 = 0;
  v269[0] = 0;
  updated = 0;
  v271 = 0;
  *(_WORD *)v255 = 0;
  v305.QuadPart = 0LL;
  memset(v350, 0, 0x58uLL);
  memset(v351, 0, sizeof(v351));
  *(_OWORD *)v302 = 0LL;
  v261[0] = 0;
  v266 = 0;
  v337 = 0LL;
  v273 = 0;
  v258 = 4588645LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = MEMORY[0xFFFFF78000000014];
  v300 = (__int64 *)MEMORY[0xFFFFF78000000014];
  v360[0] = UnbiasedInterruptTime;
  v263 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v351[8]);
    v10 = &v351[8];
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    *(_QWORD *)v351 = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v351[8] = *ActivityIdThread;
      *(_QWORD *)v351 = &v351[8];
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588682LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v246 = 4588683LL;
    goto LABEL_712;
  }
  v11 = a2[23];
  v334 = v11;
  TargetDevice = *(PDEVICE_OBJECT *)(v11 + 16);
  v12 = *(_QWORD *)(v11 + 8);
  v312 = v12;
  v13 = *(_QWORD *)(v12 + 16);
  if ( (*(_DWORD *)(v13 + 52) & 4) != 0 )
  {
    a2[7] = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588703LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v246 = 4588704LL;
    goto LABEL_712;
  }
  *(_DWORD *)(v13 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v11 + 16) )
  {
    if ( (dword_1C0095350 & 0x1000) != 0 )
    {
      v228 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 4588727LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741077, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 4588728LL);
      return (unsigned int)v228;
    }
    v14 = 0LL;
    v259 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v262 = NtfsInitializeDevice(a1, v12, (__int64)TargetDevice, &v274, &v301);
    if ( (v262 & 0x80000000) != 0 )
    {
LABEL_544:
      if ( v257 )
      {
        ExReleaseResourceLite((PERESOURCE)(v14 + 6848));
        v257 = 0;
      }
      if ( v317 )
        CcUnpinData(v317);
      if ( v311 )
        ExFreePoolWithTag(v311, 0);
      if ( v299 )
        ExFreePoolWithTag(v299, 0);
      if ( v267 )
      {
        LOBYTE(v16) = v256;
        NtfsCloseAttributesFromRestart(a1, v14, v16);
      }
      for ( i = 0; ; ++i )
      {
        v275 = i;
        if ( i >= 8 )
          break;
        v208 = Bcb[i];
        if ( v208 )
        {
          CcUnpinData(v208);
          Bcb[i] = 0LL;
        }
        v209 = MemoryDescriptorList[i];
        if ( v209 )
        {
          if ( (v209->MdlFlags & 2) != 0 )
            MmUnlockPages(MemoryDescriptorList[i]);
          IoFreeMdl(v209);
          MemoryDescriptorList[i] = 0LL;
        }
      }
      if ( v301 )
      {
        v14 = (char *)v301 + 336;
        v259 = (char *)v301 + 336;
        v210 = *((_QWORD *)v301 + 48);
        if ( v210 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v210 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL), 0);
        v211 = *((_QWORD *)v14 + 7);
        if ( v211 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 7) + 168LL), 0);
        v212 = *((_QWORD *)v14 + 8);
        if ( v212 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 8) + 168LL), 0);
        v213 = *((_QWORD *)v14 + 24);
        if ( v213 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v213 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 24) + 168LL), 0);
        v214 = *((_QWORD *)v14 + 10);
        if ( v214 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v214 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 10) + 168LL), 0);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v14 + 10), 1, 0);
          if ( !v271 )
            *((_QWORD *)v14 + 10) = 0LL;
        }
        v215 = *((_QWORD *)v14 + 16);
        v216 = v256;
        if ( v215 )
        {
          if ( !v256 )
          {
            v272 = 0;
            NtfsDecrementCloseCounts(a1, *((_QWORD *)v14 + 16), 0LL, 1, 0, 0, &v272);
            v215 = *((_QWORD *)v14 + 16);
          }
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v215 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 16) + 168LL), 0);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v14 + 16), 1, 0);
          if ( !v216 )
            *((_QWORD *)v14 + 16) = 0LL;
        }
        v217 = *((_QWORD *)v14 + 4);
        if ( v217 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v217 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 4) + 168LL), 0);
        v218 = *((_QWORD *)v14 + 9);
        if ( v218 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v218 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 9) + 168LL), 0);
        v219 = *((_QWORD *)v14 + 11);
        if ( v219 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v219 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 11) + 168LL), 0);
        v220 = *((_QWORD *)v14 + 26);
        if ( v220 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 26) + 168LL), 0);
        v221 = *((_QWORD *)v14 + 13);
        if ( v221 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v221 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 13) + 168LL), 0);
        v222 = *((_QWORD *)v14 + 5);
        if ( v222 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v222 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 5) + 168LL), 0);
        v223 = *((_QWORD *)v14 + 12);
        if ( v223 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v223 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v14 + 12) + 168LL), 0);
        if ( v216 )
        {
          v307 = 0LL;
          *(_DWORD *)(a1 + 24) = 0;
          do
          {
            v264 = 0;
            NtfsReleaseAllResources(a1, v15, v16);
            if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
              NtfsProcessAttachedCorruptions(a1, &v264);
          }
          while ( v264 );
          NtfsFillVcbVolumeGuid(a1);
          NtfsFillVcbVolumeName(a1, (__int64)v14, 0);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            v224 = v262;
            if ( v262 != -1073741489 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v14, 1, (__int64)v302, v261);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
                McTemplateK0djhzr2_EtwWriteTransfer(
                  (__int64)&NtfsGeneralEventProvider_Context,
                  (__int64)&MOUNT_FAILED,
                  *(const GUID **)v351,
                  v224,
                  (__int64)(v14 + 7832),
                  LOWORD(v302[0]) >> 1,
                  (__int64)v302[1]);
              if ( v261[0] )
              {
                ExFreePoolWithTag(v302[1], 0);
                v261[0] = 0;
              }
            }
          }
          if ( v273 )
          {
            v247 = v262;
            if ( v262 != -1073741608 && v262 != -1073741432 )
            {
              v248 = KeQueryUnbiasedInterruptTime();
              v340 = v248;
              if ( NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryFailedMount((unsigned int)v351, (_DWORD)v14, v247, v258, v248 - UnbiasedInterruptTime);
            }
          }
          NtfsPerformDismountOnVcb(a1, (__int64)v14, 1, 1, &v307);
          if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0
            || (v225 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), v225 == -1073741432)
            || v225 == -1073741608 )
          {
            if ( v307 )
              *(_QWORD *)(v334 + 8) = v307;
          }
          NtfsSetIrpContextVcb(a1, 0LL);
        }
      }
      v226 = v256;
      if ( !v256 && v319 )
      {
        _InterlockedAdd((volatile signed __int32 *)v14 + 65, 1u);
        _InterlockedAdd((volatile signed __int32 *)v259 + 67, 1u);
        v231 = v259;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v259 + 787) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v231[787] + 48LL), 1u);
        v14 = (char *)v259;
        v226 = v256;
      }
      if ( v274 )
      {
        NtfsReleaseVcbCheckDelete(a1, (__int64)v14);
        if ( v226 )
          v14 = 0LL;
        v259 = v14;
      }
      v360[v263++] = KeQueryUnbiasedInterruptTime();
      NtfsForEachVcb(
        a1,
        (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
        0LL,
        0,
        0);
      if ( v226 )
        goto LABEL_593;
      v232 = (char *)v259;
      *((_QWORD *)v259 + 834) = MEMORY[0xFFFFF78000000014];
      IoRegisterPlugPlayNotification(
        EventCategoryTargetDeviceChange,
        0,
        *(PVOID *)(*((_QWORD *)v232 + 6) + 264LL),
        DriverObject,
        (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutine,
        v232,
        (PVOID *)v232 + 1004);
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v244 = *(_WORD *)(*((_QWORD *)v232 + 31) + 6LL);
        if ( v244 > 0x40u || (v244 & 1) != 0 )
          v244 = 0;
        v341[0] = v244;
        v245 = *(_WORD *)(*((_QWORD *)v232 + 31) + 6LL);
        if ( v245 > 0x40u || (v245 & 1) != 0 )
          v245 = 0;
        v341[1] = v245;
        v342 = 0;
        v343 = 0LL;
        if ( v244 )
          v343 = *((_QWORD *)v232 + 31) + 32LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqZZ(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids,
            a1,
            v232,
            v341,
            v232 + 7896);
        }
      }
      if ( (dword_1C0095350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        NtfsFillVcbVolumeGuid(a1);
        NtfsRepairGetVolumeId(a1, (__int64)v232, 0, (__int64)v302, v261);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          v233 = *((_QWORD *)v232 + 31);
          v234 = *(_WORD *)(v233 + 6);
          if ( v234 > 0x40u || (v234 & 1) != 0 )
            v234 = 0;
          LOWORD(v254) = v234 >> 1;
          LOWORD(v253) = LOWORD(v302[0]) >> 1;
          LOWORD(Irpb) = *((_WORD *)v232 + 3948) >> 1;
          McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
            (__int64)&NtfsGeneralEventProvider_Context,
            &NTFS_ETW_EVENT_VOLUME_MOUNT,
            *(const GUID **)v351,
            v232,
            Irpb,
            *((_QWORD *)v232 + 988),
            v232 + 7832,
            v253,
            v302[1],
            v254,
            v233 + 32);
        }
        if ( v261[0] )
        {
          ExFreePoolWithTag(v302[1], 0);
          v261[0] = 0;
        }
      }
      v235 = KeQueryUnbiasedInterruptTime();
      v340 = v235;
      v236 = v263;
      v360[v263] = v235;
      NtfsTelemetryFillVcbVolumeState(v232);
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryMount(
          a1,
          (__int128 **)v351,
          (__int64)v232,
          v262,
          (void *)(v235 - UnbiasedInterruptTime),
          v236 + 1,
          (__int64)v360);
      NtfsPurgeFileRecordCache(a1);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v232 + 6848), 1u);
      v257 = 1;
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v265 = 1;
      NtfsSetIrpContextVcb(a1, (__int64)v232);
      if ( (dword_1C0095350 & 0x1000) != 0 )
      {
        ExReleaseResourceLite(&Resource);
        v265 = 0;
        ExReleaseResourceLite((PERESOURCE)(v232 + 6848));
        v257 = 0;
        NtfsShutdownVolume(a1, (int)v232);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v232 + 6848), 1u);
        v257 = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v265 = 1;
      }
      v238 = *(unsigned __int16 *)v255;
      LOBYTE(v238) = (unsigned __int8)v255[0] >> 7;
      LOBYTE(v237) = 1;
      NtfsSetVcbShortNameCreationFlag(a1, v232, v238, v237);
      NtfsSetVcbCorruptionHandlingFlags(v232);
      v239 = 0;
      v270 = 0;
      v240 = dword_1C0095754;
      if ( dword_1C0095754 >= 0 && (dword_1C0095754 & 0x40000000) == 0 )
      {
        v240 = dword_1C0095754 | 0x80000000;
        dword_1C0095754 = v240;
        v239 = 1;
        v270 = 1;
        if ( (v240 & 1) != 0 )
        {
          v240 |= 2u;
          dword_1C0095754 = v240;
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v232 + 31) + 16LL) + 48LL) & 0x100) != 0 && (v240 & 2) != 0 )
      {
        if ( byte_1C0094E7A == 1
          && (!qword_1C0095758
           || *((_QWORD *)v232 + 37) <= (qword_1C0095758 + *((unsigned int *)v232 + 120)) >> v232[488]) )
        {
          if ( (v240 & 1) != 0 )
          {
            v243 = v240 & 0xFFFFFFFE;
LABEL_696:
            v270 = 1;
            v239 = 1;
            dword_1C0095754 = v243;
          }
        }
        else if ( (v240 & 1) == 0 )
        {
          v243 = v240 | 1;
          goto LABEL_696;
        }
      }
      if ( v239 )
        NtfsUpdateDisableLastAccessValue();
      NtfsUpdateProjectedCorruptionState(a1, v232);
      if ( (*((_DWORD *)v232 + 1) & 0x8000823) == 1
        && (*((_DWORD *)v232 + 1) & 0x12000004) == 0x10000000
        && !*((_DWORD *)v232 + 1741) )
      {
        NtfsSendVolumeCorruptionActionEvent(a1, v232);
      }
      v241 = v232 + 8;
      v242 = (_QWORD *)qword_1C0094FE0;
      if ( *(__int64 **)qword_1C0094FE0 != &qword_1C0094FD8 )
        __fastfail(3u);
      *v241 = &qword_1C0094FD8;
      *((_QWORD *)v232 + 2) = v242;
      *v242 = v241;
      qword_1C0094FE0 = (__int64)(v232 + 8);
      ExReleaseResourceLite(&Resource);
      v265 = 0;
      if ( (*((_DWORD *)v232 + 1740) & 8) != 0 )
        NtfsTriggerSpotVerify(a1, v232);
      ExReleaseResourceLite((PERESOURCE)(v232 + 6848));
      v257 = 0;
      if ( v319 )
        *v319 = v232;
      if ( v312 )
        EfsNotifyVolumeMount(*(PVOID *)(v312 + 16));
      KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v232 + 787) + 24LL) + 1280LL));
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v232 + 787) + 136LL), 0x4000u);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v232 + 787) + 24LL) + 912LL), 1u);
LABEL_593:
      v228 = v262;
      if ( NtfsStatusDebugFlags
        && v262
        && v262 < 0xFFFFFFED
        && v262 != 259
        && v262 - 298 > 1
        && v262 != 294
        && v262 + 2147483643 > 1
        && v262 != -1073741802
        && v262 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v262, 4592822LL);
      }
      LOBYTE(v227) = v348 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, v285, v228, v227, v228 >= 0);
      if ( v228 >= 0 )
        ObfDereferenceObject(*((PVOID *)v259 + 28));
      return (unsigned int)v228;
    }
    v14 = *(char **)(a1 + 96);
    v259 = v14;
    v286 = v14;
    *((_DWORD *)v14 + 2163) = HIDWORD(v300);
    *((_DWORD *)v14 + 2162) = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v14 + 91), 0x6F4D744Eu);
    v299 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, v285, (__int64)v14, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v262 = -1073741489;
LABEL_13:
        v14 = (char *)v259;
        goto LABEL_544;
      }
      v18 = 4588774LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v18);
      goto LABEL_12;
    }
    v258 = 0x1B3004604F5LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v14, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v14);
    v273 = 1;
    v19 = v299;
    v322 = *(_WORD *)((char *)v299 + 11);
    v20 = v322;
    v323 = *((_BYTE *)v299 + 13);
    v21 = v323;
    v324 = *((_WORD *)v299 + 7);
    v325 = *((_BYTE *)v299 + 16);
    v326 = *(_WORD *)((char *)v299 + 17);
    v327 = *(_WORD *)((char *)v299 + 19);
    v328 = *((_BYTE *)v299 + 21);
    v329 = *((_WORD *)v299 + 11);
    v330 = *((_WORD *)v299 + 12);
    v331 = *((_WORD *)v299 + 13);
    v332 = *((_DWORD *)v299 + 7);
    v333 = *((_DWORD *)v299 + 8);
    *((_DWORD *)v14 + 91) = v322;
    v22 = v20 * NtfsGetTrueSectorsPerCluster(v21);
    *((_DWORD *)v14 + 89) = v22;
    if ( (unsigned int)(v22 - 512) > 0x1FFE00 || ((v22 - 1) & v22) != 0 )
    {
      v258 = 0x1B40046053ELL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v18 = 4588863LL;
      goto LABEL_16;
    }
    NtfsComputeTrimLimitsForVolume(v14);
    *((_QWORD *)v14 + 53) = v19[5];
    *((_QWORD *)v14 + 51) = v19[6];
    *((_QWORD *)v14 + 52) = v19[7];
    v258 = 0x1B50046055ALL;
    if ( (*((_DWORD *)v14 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, BootSector);
    if ( (dword_1C0095350 & 0x20) != 0 )
      *((_DWORD *)v14 + 1667) |= 1u;
    if ( (dword_1C0095350 & 0x800) != 0 )
      *((_DWORD *)v14 + 1667) |= 2u;
    v23 = *((_DWORD *)v14 + 89) - 1;
    *((_DWORD *)v14 + 120) = v23;
    *((_DWORD *)v14 + 121) = ~v23;
    *((_DWORD *)v14 + 122) = 0;
    v24 = *((_DWORD *)v14 + 89);
    v25 = 0;
    while ( 1 )
    {
      v275 = v24;
      if ( v24 <= 1 )
        break;
      *((_DWORD *)v14 + 122) = ++v25;
      v24 >>= 1;
    }
    *((_DWORD *)v14 + 101) = 4096 >> v25;
    if ( !(4096 >> v25) )
      *((_DWORD *)v14 + 101) = 1;
    v26 = (unsigned int)(*((_DWORD *)v14 + 80) + *((_DWORD *)v14 + 120)) >> *((_DWORD *)v14 + 122);
    *((_DWORD *)v14 + 80) = v26;
    if ( !v26 )
      *((_DWORD *)v14 + 80) = 1;
    *((_DWORD *)v14 + 2050) = (__int64)(*((unsigned int *)v14 + 120) + *((_QWORD *)v14 + 1024)) >> v14[488];
    *((_QWORD *)v14 + 70) = (__int64)(*((unsigned int *)v14 + 120) + *((_QWORD *)v14 + 69)) >> v14[488];
    v16 = (__int64)v299;
    LODWORD(v15) = *((char *)v299 + 64);
    if ( *((char *)v299 + 64) >= 0 )
    {
      v15 = (unsigned int)((_DWORD)v15 << *((_DWORD *)v14 + 122));
      *((_DWORD *)v14 + 90) = v15;
      v157 = *(char *)(v16 + 64);
    }
    else
    {
      v16 = (unsigned int)(1 << -(char)v15);
      *((_DWORD *)v14 + 90) = v16;
      v27 = *((_DWORD *)v14 + 89);
      HIDWORD(v15) = 0;
      if ( (unsigned int)v16 < v27 )
      {
        LODWORD(v15) = v27 % (unsigned int)v16;
        *((_DWORD *)v14 + 99) = v27 / (unsigned int)v16;
        goto LABEL_35;
      }
      LODWORD(v15) = (unsigned int)v16 % v27;
      v157 = (unsigned int)v16 / v27;
    }
    *((_DWORD *)v14 + 98) = v157;
LABEL_35:
    if ( *((_DWORD *)v14 + 90) > 0x40000u )
    {
      v258 = 0x227004605D8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4589017LL);
      v262 = -1073741774;
      goto LABEL_13;
    }
    *((_DWORD *)v14 + 123) = 0;
    v28 = *((_DWORD *)v14 + 90);
    v29 = 0;
    while ( 1 )
    {
      v275 = v28;
      if ( v28 <= 1 )
        break;
      *((_DWORD *)v14 + 123) = ++v29;
      v28 >>= 1;
    }
    v30 = v14 + 488;
    *((_DWORD *)v14 + 124) = v29 - *((_DWORD *)v14 + 122);
    if ( !*((_DWORD *)v14 + 98) )
      *((_DWORD *)v14 + 124) = *v30 - *((_DWORD *)v14 + 123);
    *((_DWORD *)v14 + 100) = 0x100000000LL >> *(_BYTE *)v30;
    v31 = *((char *)v299 + 68);
    if ( *((char *)v299 + 68) < 0 )
    {
      v158 = 1 << -(char)v31;
      *((_DWORD *)v14 + 88) = v158;
      v159 = *((_DWORD *)v14 + 89);
      if ( v158 >= v159 )
        v160 = v158 / v159;
      else
        v160 = v158 >> 9;
      *((_DWORD *)v14 + 87) = v160;
    }
    else
    {
      *((_DWORD *)v14 + 87) = *((char *)v299 + 68);
      *((_DWORD *)v14 + 88) = v31 << *v30;
    }
    v32 = (__int64)(*((_QWORD *)v14 + 53) * *((unsigned int *)v14 + 91)) >> *(_BYTE *)v30;
    v320 = v14 + 296;
    *((_QWORD *)v14 + 37) = v32;
    *((_QWORD *)v14 + 42) = v32;
    *((_WORD *)v14 + 388) = -1;
    v33 = (int *)(v14 + 356);
    v309 = (__int64)(v14 + 356);
    if ( *((_DWORD *)v14 + 89) > 0x1000u )
      *((_WORD *)v14 + 388) = -256;
    v287 = (ULONG *)(v14 + 360);
    *((_DWORD *)v14 + 86) = (unsigned int)(5 * *((_DWORD *)v14 + 90)) >> 4;
    v34 = v299;
    *((_QWORD *)v14 + 55) = *((_QWORD *)v299 + 9);
    v35 = v312;
    *(_DWORD *)(v312 + 24) = v34[18];
    v36 = *v33;
    if ( (unsigned int)*v33 < 0x10000 )
      v36 = 0x10000;
    *((_DWORD *)v14 + 1204) = v36;
    v300 = (__int64 *)(v14 + 480);
    *((_DWORD *)v14 + 1205) = (unsigned int)(v36 + *((_DWORD *)v14 + 120)) >> *v30;
    v37 = ((unsigned __int64)(unsigned int)*v33 << 32) - *((unsigned int *)v14 + 1204);
    *((_QWORD *)v14 + 978) = v37;
    *((_QWORD *)v14 + 603) = v37 >> *(_BYTE *)v30;
    if ( (*(_DWORD *)(*(_QWORD *)(v35 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v14 + 69);
      dword_1C0095350 |= 0x100000u;
    }
    if ( (dword_1C0095350 & 0x8000) == 0 && (*((_DWORD *)v14 + 6) & 0x40000) == 0 )
      *((_DWORD *)v14 + 1393) |= 1u;
    if ( byte_1C0095763 )
    {
      if ( (*((_DWORD *)v14 + 6) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v14 + 6, 0x8000000u);
      v14 = (char *)v259;
    }
    NtfsInitializeMftViewCounts(v14);
    v258 = 0x1B60046068BLL;
    v262 = ObQueryNameString(*(PVOID *)(v35 + 16), 0LL, 0, &ReturnLength);
    if ( v262 == -1073741820 )
    {
      v311 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v262 = ObQueryNameString(*(PVOID *)(v35 + 16), (POBJECT_NAME_INFORMATION)v311, ReturnLength, &ReturnLength);
    }
    if ( (v262 & 0x80000000) != 0 )
    {
      v161 = 0x1B7004606ACLL;
LABEL_301:
      v258 = v161;
      goto LABEL_544;
    }
    v258 = 0x1B8004606B0LL;
    v38 = (const void **)v311;
    v39 = *(_WORD *)v311;
    *((_WORD *)v14 + 3948) = *(_WORD *)v311;
    *((_WORD *)v14 + 3949) = v39;
    v40 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v38, 0x6F4D744Eu);
    *((_QWORD *)v14 + 988) = v40;
    memmove(v40, v38[1], *(unsigned __int16 *)v38);
    v360[v263] = KeQueryUnbiasedInterruptTime();
    v263 = 2;
    v41 = 4 * *v287;
    LODWORD(v276) = (v41 + *(_DWORD *)v300) >> *v30;
    v314 = v276;
    v42 = (_DWORD *)v309;
    v43 = *(_DWORD *)v309;
    v15 = *((_QWORD *)v14 + 51);
    v44 = *((_QWORD *)v14 + 52);
    v45 = v15 - v44;
    if ( v15 <= v44 )
      v45 = *((_QWORD *)v14 + 52) - v15;
    v16 = v45 << *(_BYTE *)v30;
    v46 = v43;
    if ( v41 >= v43 )
      v46 = v41;
    v309 = v46;
    if ( v16 < v46 )
    {
      v258 = 0x1B9004606F2LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v18 = 4589299LL;
      goto LABEL_16;
    }
    if ( v43 > dword_1C0095618 )
    {
      v262 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v14);
      if ( (v262 & 0x80000000) != 0 )
      {
        v258 = 0x22300460702LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v162 = v262;
        if ( v262 >= 0xFFFFFFED || v262 == -1073741802 || v262 + 2147483643 <= 1 || v262 == -1073741608 )
          goto LABEL_13;
        v163 = 4589315LL;
LABEL_311:
        NtfsStatusTraceAndDebugInternal(0LL, v162, v163);
        goto LABEL_13;
      }
    }
    v47 = (int *)*((_QWORD *)v14 + 695);
    if ( *v42 > (unsigned int)v47[36] && v47 == &dword_1C0095668 )
    {
      v262 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v14);
      if ( (v262 & 0x80000000) != 0 )
      {
        v258 = 0x20F0046070FLL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_13;
        v162 = v262;
        if ( v262 >= 0xFFFFFFED || v262 == -1073741802 || v262 + 2147483643 <= 1 || v262 == -1073741608 )
          goto LABEL_13;
        v163 = 4589328LL;
        goto LABEL_311;
      }
    }
    *((_QWORD *)v14 + 589) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v14 + 1180) = 17;
    v258 = 0x1BA0046071CLL;
    NtfsOpenSystemFile(a1, (__int64 *)v14 + 6, (__int64)v14, 0, v46, 128, 1);
    v48 = v286;
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v286 + 6) + 264LL));
    v49 = v276;
    v305.QuadPart = (unsigned int)v276;
    v258 = 0x1BB00460737LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)v14 + 6) + 384LL,
                             0LL,
                             *((_QWORD *)v14 + 51),
                             (unsigned int)v276,
                             0,
                             1) )
    {
      v258 = 0x1BC00460740LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589377LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589377LL);
    }
    v258 = 0x1BD00460748LL;
    NtfsOpenSystemFile(a1, (__int64 *)v14 + 7, (__int64)v14, 1, v309, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v14 + 7) + 264LL), 1u, 1u);
    v258 = 0x1BE00460754LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v14 + 7) + 384LL, 0LL, *((_QWORD *)v14 + 52), v49, 0, 1) )
    {
      v258 = 0x1BF0046075DLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589406LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589406LL);
    }
    v258 = 0x1C100460786LL;
    v50 = v14 + 192;
    v51 = *(_BYTE *)v30;
    v52 = (unsigned __int64 *)v320;
    NtfsOpenSystemFile(a1, (__int64 *)v14 + 24, (__int64)v14, 3, *(_QWORD *)v320 << v51, 128, 0);
    v258 = 0x1C200460790LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v14 + 24) + 384LL, 0LL, 0LL, *v52, 0, 1) )
    {
      v258 = 0x1C300460799LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589466LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589466LL);
    }
    v53 = *(_QWORD *)v50;
    v54 = *(_QWORD *)(*(_QWORD *)v50 + 168LL);
    if ( !*(_QWORD *)(v54 + 312) )
    {
      TxfSetupTxfRmcbForFcb(v54, &RootIndexFileReference, 0);
      v53 = *((_QWORD *)v48 + 24);
    }
    *(_DWORD *)(*(_QWORD *)(v53 + 168) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 188LL) = 1;
    v258 = 0x1C4004607B4LL;
    v55 = 0;
    v275 = 0;
    for ( j = 0; j < 4; j = v55 )
    {
      v280 = 0;
      v304 = 0;
      LOWORD(v289[1]) = 0;
      v289[0] = v55;
      HIWORD(v289[1]) = v55;
      if ( !j )
        HIWORD(v289[1]) = 1;
      v57 = 2 * j;
      NtfsReadMftRecord(a1, (LARGE_INTEGER)v14, v289, 0LL, 0, 2, &Bcb[v57], VirtualAddress);
      NtfsMapStream(a1, *((_QWORD *)v14 + 7), (LARGE_INTEGER)(*v287 * j), *v287, &Bcb[(unsigned int)(v57 + 1)], &Src);
      v58 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)v289, 0LL, 0, &v304);
      v280 = v58;
      if ( v58 && !j )
      {
        memset(v350, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL) + 8LL),
                0x20u,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v350)
          && NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL),
               (_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL) + 8LL),
               0x30u,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v350) )
        {
          v66 = *(unsigned __int16 *)(*(_QWORD *)v350 + 20LL);
          if ( *(_BYTE *)(v66 + *(_QWORD *)v350 + 64) != 3 )
            goto LABEL_101;
          v67 = *(_DWORD *)(v66 + *(_QWORD *)v350 + 66) - 5046308;
          if ( *(_DWORD *)(v66 + *(_QWORD *)v350 + 66) == 5046308 )
            v67 = *(unsigned __int16 *)(v66 + *(_QWORD *)v350 + 70) - 70;
          if ( v67 )
          {
LABEL_101:
            v58 = 0;
            v280 = 0;
          }
        }
        NtfsCleanupAttributeContext(a1, v350);
      }
      if ( !v58 )
      {
        if ( VirtualAddress[0] == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v289, 0LL, 0, &v304)
          || (*((_DWORD *)v14 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589612, 0, (__int64)v289, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60046082CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4589612LL);
          NtfsRaiseStatusInternal(a1, -1073741774, (int)v289, 0, 4589612LL);
        }
        v305.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        v164 = v287;
        NtfsPinMappedData(a1, *((_QWORD *)v14 + 6), (LARGE_INTEGER)(v55 * *v287), *v287, &Bcb[2 * v55]);
        memmove(VirtualAddress[0], Src, *v164);
        CcSetDirtyPinnedData(Bcb[2 * v55], &v305);
      }
      v275 = ++v55;
    }
    v59 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
    v349 = v59;
    v258 = 0x1C500460837LL;
    while ( 1 )
    {
      v59 += *((unsigned int *)v59 + 1);
      v349 = v59;
      if ( *(_DWORD *)v59 == 112 )
        break;
      if ( *(_DWORD *)v59 == -1 )
      {
        v258 = 0x1C7004608AELL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589743LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589743LL);
      }
    }
    v60 = &v59[*((unsigned __int16 *)v59 + 10)];
    v295 = *((_WORD *)v60 + 5);
    *(_WORD *)v255 = v295;
    v14[778] = v60[8];
    v14[779] = v60[9];
    v61 = v14[778];
    v283 = v61;
    if ( (unsigned __int8)(v61 - 1) > 2u )
    {
      v258 = 0x1C600460855LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589654LL);
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589654LL);
    }
    v284 = (unsigned __int8)v61 > 1u;
    v62 = *((_DWORD *)v14 + 6);
    v63 = v286;
    if ( (v62 & 0x40000) != 0 )
    {
      *((_DWORD *)v301 + 12) |= 0x10000000u;
      v62 = *((_DWORD *)v63 + 6);
    }
    if ( (*((_WORD *)v60 + 5) & 0x400) != 0 || (v62 & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v14 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v14 + 6, 0x100000u);
      if ( (*((_DWORD *)v14 + 6) & 0x40000) != 0 )
        *((_DWORD *)v301 + 12) &= ~0x40000u;
      v14 = (char *)v259;
    }
    if ( NtfsAreClustersDangling(a1, (__int64)v14, 0) )
    {
      *(_OWORD *)P = 0LL;
      v268 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, (__int64)v14, 0, (__int64)P, &v268);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
      {
        LOWORD(v253) = LOWORD(P[0]) >> 1;
        LOWORD(Irpa) = *((_WORD *)v14 + 3948) >> 1;
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          (__int64)&NtfsGeneralEventProvider_Context,
          &MOUNT_WITH_DAX_MAPPING,
          *(const GUID **)v351,
          v14,
          Irpa,
          *((_QWORD *)v14 + 988),
          v14 + 7832,
          v253,
          P[1]);
      }
      if ( v268 )
      {
        ExFreePoolWithTag(P[1], 0);
        v268 = 0;
      }
    }
    v360[v263] = KeQueryUnbiasedInterruptTime();
    v263 = 3;
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v14 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v14 + 1064));
    NtfsUpdateOatVersion(v14, 1LL);
    *((_DWORD *)v14 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v14);
    v258 = 0x1CA00460906LL;
    NtfsOpenSystemFile(a1, (__int64 *)v14 + 8, (__int64)v14, 2, 0LL, 128, 1);
    *((_QWORD *)v14 + 27) = *(_QWORD *)(*((_QWORD *)v14 + 8) + 264LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v63 + 8) + 264LL));
    v258 = 0x1CB00460927LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v14 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v275 = 0;
    for ( k = 0; k < 8; v275 = k )
    {
      v65 = Bcb[k];
      if ( v65 )
      {
        CcUnpinData(v65);
        Bcb[k] = 0LL;
      }
      ++k;
    }
    NtfsPurgeFileRecordCache(a1);
    v309 = (__int64)(v14 + 48);
    NtfsPurgeCacheSection(a1, *((_QWORD **)v14 + 6), 0LL, 0, 0);
    v360[3] = KeQueryUnbiasedInterruptTime();
    v263 = 4;
    v68 = (volatile signed __int32 *)(v14 + 4);
    if ( (*((_DWORD *)v14 + 1) & 0x10) == 0 )
      _InterlockedOr(v68, 0x10u);
    v308 = *(_DWORD *)(a1 + 12) & 0x800000;
    if ( v308 )
    {
      if ( (*v68 & 0x20000000) == 0 )
        _InterlockedOr(v68, 0x20000000u);
      v165 = *(unsigned int *)(v313 + 448);
      v14 = (char *)v259;
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v259 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(a1, 2LL, 0x700460976LL, v165);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B00046097DLL, v165);
    }
    else
    {
      v14 = (char *)v259;
    }
    v258 = 0x1CC00460984LL;
    v262 = 0;
    v269[0] = 0;
    v320 = v14 + 64;
    NtfsStartLogFile(a1, *((_QWORD *)v14 + 8), (__int64)v14);
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v14 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v14 + 6, 0x20u);
      v14 = (char *)v259;
    }
    v69 = v320;
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*(_QWORD *)v309 + 264LL),
      *((_QWORD *)v14 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v320 + 264LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v14 + 7) + 264LL),
      *((_QWORD *)v14 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v69 + 264LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v14 + 29), *((unsigned int *)v14 + 204));
    v267 = 1;
    v258 = 0x1CD004609A9LL;
    if ( (*v68 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (__int64)v14, (__int64)v269);
      if ( restarted )
      {
        if ( (*((_DWORD *)v14 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v14 + 6, 0x40u);
        v14 = (char *)v259;
      }
    }
    if ( !v308 && (*(_DWORD *)(a1 + 12) & 0x800000) != 0 )
    {
      v258 = 0x1CF004609E8LL;
      *(_DWORD *)(a1 + 20) = -1073741608;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590058LL);
    }
    if ( v269[0] )
    {
      FileOffset.QuadPart = 0LL;
      LOBYTE(v70) = 1;
      NtfsSetAndGetVolumeTimes(a1, v14, v70);
      *(_DWORD *)(a1 + 20) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v14 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v14 + 6) + 272LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v14 + 90),
        0LL);
      if ( (v262 & 0x80000000) != 0 )
      {
        v161 = 0x1D100460A19LL;
        goto LABEL_301;
      }
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v14 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v14 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    if ( (*((_DWORD *)v14 + 1) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v14 + 1, 0xFFFFFFEF);
    v287 = (ULONG *)v259;
    v72 = v314;
    v276 = v314;
    v73 = (unsigned __int64)v314 << *((_DWORD *)v259 + 122);
    v74 = (__int64 *)((char *)v259 + 48);
    v300 = (__int64 *)((char *)v259 + 48);
    v75 = *((_QWORD *)v259 + 6);
    v76 = *(_DWORD *)(v75 + 184);
    v77 = v75;
    if ( (v76 & 0x20000) != 0 && *(_QWORD *)(v75 + 24) > v73 && *(_QWORD *)(v75 + 448) > v73 )
    {
      if ( (v76 & 0x200) != 0 )
        v75 = *((_QWORD *)v63 + 6);
      *(_QWORD *)(v75 + 448) = v73;
      v77 = *v74;
    }
    *(_QWORD *)(v77 + 24) = v73;
    v78 = *v74;
    v79 = *(_DWORD *)(*v74 + 184);
    if ( (v79 & 0x20000) == 0 )
      goto LABEL_125;
    v166 = v72 << v287[122];
    if ( *(_QWORD *)(v78 + 32) >= v166 )
      goto LABEL_125;
    if ( v166 >= *(_QWORD *)(v78 + 448) )
      v166 = *(_QWORD *)(v78 + 448);
    if ( v166 <= *(_QWORD *)(v78 + 40) )
    {
LABEL_125:
      *(_QWORD *)(*v74 + 32) = v72 << v287[122];
      v80 = *v74;
      if ( (*(_DWORD *)(*v74 + 184) & 0x200) != 0 )
        v80 = *((_QWORD *)v63 + 6);
      v81 = *(_DWORD *)(v80 + 184);
      if ( (v81 & 0x20000) == 0 )
        goto LABEL_128;
      v172 = v287[122];
      v173 = v276 << v172;
      v174 = *(_QWORD *)(v80 + 448);
      v175 = *((_QWORD *)v63 + 6);
      if ( v174 >= v276 << v172 )
      {
        if ( *(_QWORD *)(v175 + 40) <= v173 )
          goto LABEL_128;
        if ( *(_QWORD *)(*(_QWORD *)(v80 + 272) + 16LL) && v173 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v177 = (v173 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v177 >= *(_QWORD *)(v175 + 448) )
            goto LABEL_128;
          if ( (v81 & 0x200) != 0 && v174 != v177 )
          {
            v172 = *((_DWORD *)v63 + 122);
            v80 = *((_QWORD *)v63 + 6);
          }
          v178 = ((v276 << v172) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_393:
          *(_QWORD *)(v80 + 448) = v178;
LABEL_128:
          *(_QWORD *)(*v74 + 40) = v276 << v287[122];
          v258 = 0x1D200460A4ALL;
          v82 = 0;
          v83 = 0;
          while ( 1 )
          {
            v275 = v82;
            if ( v83 >= 4 )
              break;
            v303 = 0;
            v292 = 0;
            v291 = v82;
            v293 = v82;
            if ( !v83 )
              v293 = 1;
            v84 = 2 * v83;
            v287 = (ULONG *)v259;
            v85 = v83;
            NtfsPinStream(
              a1,
              *v74,
              (LARGE_INTEGER)((unsigned __int64)v83 << *((_DWORD *)v259 + 123)),
              *((_DWORD *)v259 + 90),
              &Bcb[v84],
              VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress[0], v287[90], 0, 0, 0LL);
            v310 = 2 * v82;
            MemoryDescriptorList[v310] = Mdl;
            if ( !Mdl )
            {
              v258 = 0x1D300460A6BLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590188LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590188LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            v87 = &Bcb[(unsigned int)(v84 + 1)];
            v88 = v287;
            NtfsPinStream(a1, *((_QWORD *)v14 + 7), (LARGE_INTEGER)(v85 << v287[123]), v287[90], v87, &Src);
            v89 = IoAllocateMdl(Src, v88[90], 0, 0, 0LL);
            MemoryDescriptorList[2 * v82 + 1] = v89;
            if ( !v89 )
            {
              v258 = 0x1D400460A84LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590213LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590213LL);
            }
            MmProbeAndLockPages(v89, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v291, 0LL, 0, &v303) )
            {
              if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v291, 0LL, 0, &v303) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4590258, 0, (__int64)&v291, 0LL, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800460AB2LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590258LL);
                NtfsRaiseStatusInternal(a1, -1073741774, (int)&v291, 0, 4590258LL);
              }
              v305.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress[0], Src, v88[90]);
              CcSetDirtyPinnedData(Bcb[v310], &v305);
            }
            v83 = ++v82;
            v74 = v300;
          }
          v258 = 0x1D500460AC2LL;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*v74 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v14 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          v90 = v300;
          if ( (*(_DWORD *)(*v300 + 184) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*v300 + 184), 0xFFFFFDFF);
          if ( (*(_DWORD *)(*((_QWORD *)v14 + 7) + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v14 + 7) + 184LL), 0xFFFFFDFF);
          v258 = 0x1D600460AD7LL;
          v91 = 0LL;
          v92 = v90;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v92 + 168), v91, 1);
            v91 = (__int64)NextChildScb;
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
              if ( (*(_DWORD *)(v91 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v91 + 184), 0xFFFFFDDF);
              v179 = v345;
              NtfsUpdateScbFromAttribute(a1, (__int64)v345, 0LL);
              QuadPart = (_FILE_OBJECT *)v179[11].AllocationSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v179, v179 + 1);
              break;
            }
          }
          v258 = 0x1D700460B01LL;
          v94 = v286;
          v95 = *((_DWORD *)v286 + 124);
          v96 = v259;
          v97 = 15LL << v95;
          if ( *((_DWORD *)v259 + 99) )
            v97 = 15LL >> v95;
          NtfsPreloadAllocationInternal(v313, *((_QWORD *)v286 + 6), 0, 0LL, v97, 0LL);
          v335 = 0LL;
          v346 = 0LL;
          v306 = 0x1000000000000LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v92, 0, 0LL, &v335, &v346, 0LL, 0LL) )
          {
            if ( *((_QWORD *)v259 + 51) == v335 )
            {
              v258 = 0x1DA00460B42LL;
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v259 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v258 = 0x1DB00460B4DLL;
              NtfsUpdateScbFromAttribute(a1, *v92, 0LL);
              if ( (*(_DWORD *)(*v92 + 184) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v92 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v92 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v92 + 444) >= 0 )
              {
                *(_DWORD *)(*v92 + 436) = 0;
                *(_BYTE *)(*v92 + 446) = 0;
              }
              v258 = 0x1DC00460B5ALL;
              NtfsUpdateScbFromAttribute(a1, v96[7], 0LL);
              if ( (*(_DWORD *)(v96[7] + 184LL) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v96[7] + 184LL), 0xFFF7FFFF);
              *(_WORD *)(v96[7] + 444LL) &= 0xFF00u;
              v98 = v96[7];
              if ( *(__int16 *)(v98 + 444) >= 0 )
              {
                *(_DWORD *)(v98 + 436) = 0;
                *(_BYTE *)(v96[7] + 446LL) = 0;
              }
              v275 = 0;
              for ( m = 0; m < 8; v275 = m )
              {
                v100 = Bcb[m];
                if ( v100 )
                {
                  CcUnpinData(v100);
                  Bcb[m] = 0LL;
                }
                v101 = MemoryDescriptorList[m];
                MmUnlockPages(v101);
                IoFreeMdl(v101);
                MemoryDescriptorList[m++] = 0LL;
              }
              v102 = v259;
              v310 = (unsigned __int64)v259;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v259 + 6) + 272LL) + 16LL),
                0LL,
                0,
                &IoStatus);
              v258 = 0x1DD00460B88LL;
              ++*(_DWORD *)(*((_QWORD *)v259 + 6) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v102 + 6), 1, 0);
              NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v102 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*((_QWORD *)v102 + 6) + 264LL),
                *((_QWORD *)v102 + 6),
                (struct _CC_FILE_SIZES *)(*((_QWORD *)v102 + 6) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v102 + 6) + 264LL), 1u, 0);
              --*(_DWORD *)(*((_QWORD *)v102 + 6) + 196LL);
              if ( (*((_DWORD *)v102 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v102 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v102 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              if ( (*((_DWORD *)v102 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v102 + 1, 0xFFFFFEFF);
              v103 = (char *)v259;
              v276 = (__int64)v259;
              v262 = NtfsCloseAttributesFromRestart(a1, v259, 0LL);
              v267 = 0;
              if ( (v262 & 0x80000000) != 0 )
              {
                v258 = 0x1DE00460BBDLL;
                if ( NtfsStatusDebugFlags
                  && v262 < 0xFFFFFFED
                  && v262 != -1073741802
                  && v262 + 2147483643 > 1
                  && v262 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v262, 4590526LL);
                }
                NtfsRaiseStatusInternal(a1, v262, 0, 0, 4590526LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v259 + 576));
              *((_QWORD *)v259 + 675) = 0LL;
              KeSetEvent((PRKEVENT)(v103 + 632), 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v103 + 576));
              v258 = 0x1DF00460BCFLL;
              *(_DWORD *)(a1 + 384) = 11;
              NtfsCheckpointVolume((_DWORD *)a1, (__int64)v103, 0, restarted, restarted, 0, *((_QWORD *)v103 + 103));
              v258 = 0x1E000460BE0LL;
              NtfsPerformPrefetch(*(_FILE_OBJECT **)(*((_QWORD *)v102 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v103 + 90));
              v360[v263] = KeQueryUnbiasedInterruptTime();
              v263 = 5;
              v258 = 0x1E100460BEFLL;
              NtfsOpenSystemFile(a1, (__int64 *)v103 + 16, (__int64)v103, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*((_QWORD *)v103 + 16), 1, 0);
              v258 = 0x1E200460BFFLL;
              v104 = *((_QWORD *)v103 + 16);
              if ( *(_DWORD *)(v104 + 36) || (v105 = *(_DWORD *)(v104 + 32), (v105 & 1) != 0) || v105 - 512 > 0x1FE00 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590606,
                  0,
                  *(_QWORD *)(v104 + 168) + 8LL,
                  *(_QWORD *)(v104 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460C0ELL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590606LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v104 + 168) + 8,
                  *(_QWORD *)(v104 + 168),
                  4590606LL);
              }
              v106 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v105, 0x6F4D744Eu);
              v107 = v276;
              *(_QWORD *)(v276 + 784) = v106;
              *(_DWORD *)(v107 + 780) = *(_DWORD *)(v104 + 32) >> 1;
              LOBYTE(v108) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v104 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v104 + 32),
                v108,
                *(_QWORD *)(v107 + 784),
                &IoStatus,
                *(_QWORD *)(v285 + 152));
              if ( IoStatus.Status < 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590627,
                  0,
                  *(_QWORD *)(v104 + 168) + 8LL,
                  *(_QWORD *)(v104 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460C23LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590627LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v104 + 168) + 8,
                  *(_QWORD *)(v104 + 168),
                  4590627LL);
              }
              v109 = RtlCrc64(*(const void **)(v276 + 784), *(unsigned int *)(v104 + 32), 0LL);
              v110 = v276;
              *(_QWORD *)(v276 + 792) = v109;
              if ( Source1 )
              {
                if ( dword_1C0095354 == *((_DWORD *)v94 + 195)
                  && RtlCompareMemory(Source1, *(const void **)(v110 + 784), *(unsigned int *)(v104 + 32)) == *(_DWORD *)(v104 + 32) )
                {
                  v111 = v276;
                  ExFreePoolWithTag(*(PVOID *)(v276 + 784), 0);
                  *(_QWORD *)(v111 + 784) = Source1;
                }
              }
              else
              {
                Source1 = *(void **)(v110 + 784);
                dword_1C0095354 = *((_DWORD *)v94 + 195);
                qword_1C0095360 = *(_QWORD *)(v110 + 792);
              }
              v360[5] = KeQueryUnbiasedInterruptTime();
              v263 = 6;
              v258 = 0x1E300460C4FLL;
              v112 = (__int64 *)(v276 + 72);
              NtfsOpenSystemFile(a1, (__int64 *)(v276 + 72), v276, 6, 0LL, 128, 1);
              v113 = *v112;
              v114 = v276;
              *(_QWORD *)(v276 + 1576) = v113;
              NtfsOpenSystemFile(a1, (__int64 *)(v114 + 88), v114, 8, 0LL, 128, 1);
              v115 = (__int64 *)(v114 + 208);
              NtfsOpenSystemFile(a1, v115, v276, 0, 0LL, 176, 1);
              v258 = 0x1E600460C7BLL;
              if ( (*((_DWORD *)v102 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v102 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *v115, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v337);
              if ( (*((_DWORD *)v102 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v102 + 1, 0xFFFFFEFF);
              v116 = (char *)v259;
              v117 = (v337 + 1) << *((_BYTE *)v259 + 488);
              v118 = *v115;
              v119 = *(_QWORD *)(*v115 + 24);
              if ( v117 == v119 )
              {
LABEL_177:
                v120 = v310;
                v121 = v276;
                v122 = (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v310 + 48) + 32LL)
                                        / (__int64)*(unsigned int *)(v276 + 360)
                                        + 3) >> 3;
                v338 = v122;
                v123 = *(_QWORD *)(v276 + 208);
                v124 = *(_QWORD *)(v123 + 32);
                if ( v122 <= v124 )
                  goto LABEL_178;
                if ( v122 > *(_QWORD *)(v123 + 24) )
                  v122 = *(_QWORD *)(v123 + 24);
                v338 = v122;
                if ( v122 <= v124 )
                  goto LABEL_178;
                v199 = *(_DWORD *)(v123 + 184);
                if ( (v199 & 0x20000) == 0 )
                  goto LABEL_505;
                if ( v122 >= *(_QWORD *)(v123 + 448) )
                  v122 = *(_QWORD *)(v123 + 448);
                if ( v122 <= *(_QWORD *)(v123 + 40) )
                {
LABEL_505:
                  *(_QWORD *)(*(_QWORD *)(v121 + 208) + 32LL) = v338;
                  v266 |= 1u;
LABEL_178:
                  if ( v266 )
                  {
                    v258 = 0x22500460CE3LL;
                    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v121 + 208), 0);
                    NtfsWriteFileSizes(a1, *(_QWORD *)(v276 + 208), 0LL, 0, 1, 0);
                    NtfsCheckpointCurrentTransaction(a1);
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v276 + 208) + 168LL), 0);
                  }
                  NtfsSetVcbTieringVolumeFlags(a1, v116, *(unsigned __int16 *)v255);
                  NtfsInitializeClusterAllocation(a1, (__int64)v116);
                  NtfsSetAndGetVolumeTimes(a1, v116, 0LL);
                  v258 = 0x1E900460D15LL;
                  memset(v350, 0, 0x58uLL);
                  v296 = NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(v120 + 48) + 168LL),
                           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v120 + 48) + 168LL) + 8LL),
                           0xB0u,
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v350);
                  v125 = *((_QWORD *)v94 + 6);
                  if ( !v296 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      4590903,
                      0,
                      *(_QWORD *)(v125 + 168) + 8LL,
                      *(_QWORD *)(v125 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460D37LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590903LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(*(_QWORD *)(v120 + 48) + 168LL) + 8,
                      *(_QWORD *)(*(_QWORD *)(v120 + 48) + 168LL),
                      4590903LL);
                  }
                  if ( !*(_QWORD *)(v125 + 264) )
                  {
                    NtfsCreateInternalAttributeStream(a1, v125, 1, 0, 0LL, 0LL);
                    v125 = *(_QWORD *)(v120 + 48);
                  }
                  v126 = 256;
                  v316 = 256;
                  v127 = v276;
                  v128 = *(_DWORD *)(v276 + 360);
                  if ( (unsigned int)(v128 << 8) < *((_DWORD *)v116 + 89) )
                  {
                    v126 = *((_DWORD *)v116 + 99);
                    v316 = v126;
                  }
                  NtfsInitializeRecordAllocation(a1, v125, (__int64 *)v350, v128, v126, v126, v125 + 560);
                  NtfsCleanupAttributeContext(a1, v350);
                  v258 = 0x1EA00460D5ELL;
                  NtfsGetVolumeInformation(a1, v116, v312, v255);
                  v129 = *(_DWORD *)(v127 + 360) >> 3;
                  *((_DWORD *)v116 + 125) = v129;
                  v130 = 320;
                  if ( v129 > 0x140 )
                    *((_DWORD *)v116 + 125) = 320;
                  else
                    v130 = v129;
                  *((_DWORD *)v116 + 126) = v130 - 32;
                  v258 = 0x1EB00460D74LL;
                  NtfsScanMftBitmap(a1, v116);
                  v131 = v116[778];
                  if ( v131 == 1 )
                  {
                    v132 = v260;
                    if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
                      v132 = 1;
                    v260 = v132;
                  }
                  if ( v131 == 3 )
                  {
                    v156 = v260;
                    if ( (v255[0] & 4) != 0 )
                      v156 = 1;
                    v260 = v156;
                  }
                  if ( !v260 || (*(_DWORD *)(v120 + 4) & 0x2000000) == 0 )
                  {
                    v361 = KeQueryUnbiasedInterruptTime();
                    v263 = 7;
                    v362 = v361;
                    if ( (*(_DWORD *)(v120 + 4) & 0x2000000) == 0 )
                    {
                      v258 = 0x22400460DF1LL;
                      NtfsGrowMftsAttributeListAllocation(a1);
                    }
                    if ( !v260 && (unsigned __int8)v283 <= 1u || SkipNtOfs )
                    {
                      if ( !*((_QWORD *)v116 + 4) )
                        NtfsOpenRootDirectory(a1);
                      NtfsCleanupTransaction(a1, 0, 0);
                      v139 = v286;
                    }
                    else
                    {
                      v258 = 0x1FB00460E1BLL;
                      v133 = v284;
                      NtfsUpgradeAttributeDefTable(a1, (__int64)v116, v284);
                      v258 = 0x1ED00460E23LL;
                      NtfsOpenRootDirectory(a1);
                      v258 = 0x1EE00460E2BLL;
                      NtfsInitializeSecurityFile(a1);
                      v258 = 0x1EF00460E33LL;
                      NtfsInitializeExtendDirectory((_DWORD *)a1, (__int64)v116);
                      v258 = 0x1F000460E3BLL;
                      NtfsInitializeQuotaFile(a1);
                      v258 = 0x1F100460E43LL;
                      LOBYTE(v134) = v133;
                      NtfsInitializeObjectIdFile(a1, v116, v134);
                      v258 = 0x1F200460E4BLL;
                      LOBYTE(v135) = v133;
                      NtfsInitializeReparseFile(a1, v116, v135);
                      v258 = 0x1F300460E5ALL;
                      NtfsInitializeRepairLog(a1, (__int64)v116, v255[0]);
                      if ( (*((_DWORD *)v116 + 6) & 0x40000) == 0 && (*(_WORD *)v255 & 0x1000) == 0 )
                      {
                        v258 = 0x1F400460E80LL;
                        v297 = NtfsInitializeCorruptLog(a1, (__int64)v116, 0);
                        v258 = 0x1F500460E9ALL;
                        v298 = NtfsInitializeCorruptLog(a1, (__int64)v116, 1);
                      }
                      v258 = 0x1F600460EB5LL;
                      NtfsInitializeDeletedDirectory(a1, (__int64)v116);
                      v258 = 0x1F700460EC9LL;
                      NtfsInitializeUpcaseInfo(a1, (__int64)v116);
                      if ( (v255[0] & 0x10) != 0 )
                      {
                        v136 = (volatile signed __int32 *)(v116 + 4);
                        if ( (*((_DWORD *)v116 + 1) & 0x100000) == 0 )
                          _InterlockedOr(v136, 0x100000u);
                        v116 = (char *)v259;
                      }
                      else
                      {
                        v258 = 0x1F800460EE1LL;
                        NtfsInitializeUsnJournal(a1, (__int64)(v116 + 1896));
                        v136 = (volatile signed __int32 *)(v116 + 4);
                        if ( (v255[0] & 8) != 0 && (*((_DWORD *)v116 + 1) & 0x2000000) == 0 )
                        {
                          v258 = 0x1F900460EF7LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v116, 8u, 0, 1, v255);
                        }
                      }
                      v258 = 0x22100460F06LL;
                      NtfsInitializeStorageReserve(a1, v116);
                      if ( (*v136 & 0x2000000) == 0 )
                      {
                        v258 = 0x1FA00460F10LL;
                        NtfsUpgradeSecurity(a1, (__int64)v116);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      v139 = v286;
                      if ( v260 )
                      {
                        *((_WORD *)v286 + 389) = 259;
                        v116[9065] |= 0x40u;
                      }
                      if ( (*v136 & 0x2000000) == 0 )
                      {
                        v258 = 0x1FC00460F3DLL;
                        LOBYTE(v138) = v116[779];
                        LOBYTE(v137) = v116[778];
                        updated = NtfsUpdateVolumeInfo(a1, v116, v137, v138, Irp, Context);
                      }
                      v258 = 0x1FD00460F4ALL;
                      NtfsOpenSystemFile(a1, (__int64 *)v116 + 10, (__int64)v116, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*((_QWORD *)v116 + 10), 1, 0);
                      v271 = 1;
                      v140 = *(_QWORD *)(*((_QWORD *)v116 + 10) + 168LL);
                      if ( (*(_DWORD *)(v140 + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v140, 0LL, 0LL);
                      if ( *(int *)(a1 + 20) < 0 && v260 )
                        *(_DWORD *)(a1 + 12) |= 0x8000u;
                      if ( updated )
                      {
                        v258 = 0x1FE00460F71LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v116, 4u, 0, 1, v255);
                      }
                      v362 = KeQueryUnbiasedInterruptTime();
                    }
                    v263 = 8;
                    v141 = *((_DWORD *)v116 + 1);
                    if ( (*(_WORD *)v255 & 0x8008) != 0 && (v141 & 0x2000000) == 0 )
                    {
                      v258 = 0x1FF00460F9BLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v116, 0x8008u, 0, 1, v255);
                      v141 = *((_DWORD *)v139 + 1);
                    }
                    if ( (v141 & 0x2000000) == 0 )
                    {
                      v258 = 0x20000460FA7LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v116 + 6848), 1u);
                    v257 = 1;
                    v142 = v297 == -1073739766 || (v297 == -1073739764 || v297 == -1073739759) && (v255[0] & 1) != 0;
                    v269[1] = v142;
                    if ( (unsigned int)(v298 + 1073739766) > 7
                      || (v154 = 133, v155 = _bittest(&v154, v298 + 1073739766), v279 = 1, !v155) )
                    {
                      v279 = 0;
                    }
                    if ( *((_QWORD *)v116 + 22) && *((_DWORD *)v116 + 1786) )
                      *((_DWORD *)v116 + 1739) |= 8u;
                    if ( *((_QWORD *)v116 + 23) && *((_DWORD *)v116 + 1804) )
                      *((_DWORD *)v116 + 1739) |= 2u;
                    if ( (*((_DWORD *)v116 + 1) & 0x2000000) == 0 )
                    {
                      v258 = 0x20100460FD3LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v116, 0, 0, 1, v255);
                    }
                    if ( (v255[0] & 1) != 0 )
                    {
                      *((_DWORD *)v116 + 1) |= 8u;
                      if ( (*(_WORD *)v255 & 0x300) == 0 && (*((_DWORD *)v116 + 1739) & 2) == 0 && !v142 )
                      {
                        *(_WORD *)v255 |= 0x200u;
                        v116[9064] |= 0x80u;
                      }
                    }
                    else if ( (*(_WORD *)v255 & 0x300) != 0 || (*((_DWORD *)v116 + 1739) & 2) != 0 )
                    {
                      *(_WORD *)v255 &= 0xFCFFu;
                      v278 = 1;
                      v116[9065] |= 1u;
                    }
                    if ( v278 )
                    {
                      v205 = *((_QWORD *)v116 + 23);
                      if ( v205 )
                      {
                        v258 = 0x2020046102BLL;
                        NtfsCorruptLogPurgeRecords(a1, v205, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v116 + 1739) &= ~2u;
                      }
                      v206 = *((_QWORD *)v116 + 22);
                      if ( v206 )
                      {
                        v258 = 0x20300461043LL;
                        NtfsCorruptLogPurgeRecords(a1, v206, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v116 + 1739) &= ~8u;
                      }
                    }
                    v143 = *((_DWORD *)v139 + 1739);
                    if ( (*(_WORD *)v255 & 0x100) != 0 )
                      v144 = v143 | 1;
                    else
                      v144 = v143 & 0xFFFFFFFE;
                    *((_DWORD *)v139 + 1739) = v144;
                    if ( (*(_WORD *)v255 & 0x200) != 0 )
                      v145 = v144 | 4;
                    else
                      v145 = v144 & 0xFFFFFFFB;
                    *((_DWORD *)v139 + 1739) = v145;
                    if ( v142 || v279 )
                    {
                      v145 |= 4u;
                      *((_DWORD *)v116 + 1739) = v145;
                    }
                    v146 = v145;
                    LOBYTE(v147) = v145;
                    if ( !*((_QWORD *)v116 + 23) && (v145 & 4) != 0 )
                    {
                      *((_DWORD *)v116 + 1739) = v145 & 0xFFFFFFFB;
                      v147 = v145 & 0xFFFFFFFA | 1;
                      *((_DWORD *)v116 + 1739) = v147;
                      v146 = v147;
                    }
                    if ( (v147 & 7) != 0 )
                      v148 = v146 | 0x10;
                    else
                      v148 = v146 & 0xFFFFFFEF;
                    *((_DWORD *)v139 + 1739) = v148;
                    if ( *((_QWORD *)v116 + 22) )
                    {
                      *((_QWORD *)v116 + 888) = *((_QWORD *)v116 + 894);
                      *((_DWORD *)v116 + 1822) = *((_DWORD *)v116 + 1786);
                    }
                    *((_DWORD *)v116 + 1738) |= 1u;
                    if ( (*((_DWORD *)v116 + 1) & 0x2000000) == 0 )
                    {
                      v258 = 0x204004610A9LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v116, 0, 0, 1, v255);
                      v258 = 0x205004610B2LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*((_DWORD *)v116 + 1739) & 3) == 0 )
                      FsRtlBalanceReads(TargetDevice);
                    ExReleaseResourceLite((PERESOURCE)(v116 + 6848));
                    v257 = 0;
                    v149 = *((_DWORD *)v116 + 1);
                    if ( (v149 & 0x2000000) == 0 && (v255[0] & 0x40) != 0 )
                    {
                      v258 = 0x206004610CELL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v116, 0x40u, 0, 1, v255);
                      v258 = 0x207004610DCLL;
                      NtfsCheckpointCurrentTransaction(a1);
                      v149 = *((_DWORD *)v139 + 1);
                    }
                    if ( (v149 & 0x100000) != 0 )
                    {
                      v258 = 0x209004610FALL;
                      NtfsPostSpecial(a1, (_DWORD)v116, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v116 + 2144, 13);
                      v149 = *((_DWORD *)v139 + 1);
                    }
                    if ( (v149 & 0x2000000) == 0 && (unsigned __int8)v116[778] >= 3u && (v295 & 8) != 0 )
                    {
                      v258 = 0x20A0046110CLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v116, 0x20u, 0x20u, 1, v255);
                      if ( (*((_DWORD *)v116 + 1128) & 0x70) != 0 )
                      {
                        v258 = 0x20B0046111BLL;
                        NtfsMarkQuotaCorrupt(a1, v116);
                      }
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (v255[0] & 0x20) != 0 )
                    {
                      v258 = 0x20C0046112FLL;
                      NtfsPostSpecial(a1, (_DWORD)v116, (unsigned int)NtfsRepairObjectId, 0, 14);
                    }
                    v150 = *(void **)(*((_QWORD *)v116 + 6) + 264LL);
                    *v347 = v150;
                    if ( v150 )
                      ObfReferenceObject(v150);
                    v258 = 0x2220046114FLL;
                    NtfsCheckSecurityFragmentation(a1, v116);
                    v262 = 0;
                    v256 = 0;
                    if ( (*((_DWORD *)v116 + 1) & 0x10000000) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v116 + 1, 0x10000000u);
                    v14 = (char *)v259;
                    NtfsSetVcbCorruptionHandlingFlags(v259);
                    v151 = *((_BYTE *)v301 + 76);
                    v152 = qword_1C0094FD0;
                    LOBYTE(v15) = *(_BYTE *)(qword_1C0094FD0 + 76);
                    if ( v151 > (char)v15 )
                    {
                      v153 = v151 - v15;
                      while ( v152 )
                      {
                        *(_BYTE *)(v152 + 76) += v153;
                        v152 = *(_QWORD *)(v152 + 24);
                      }
                    }
                    goto LABEL_544;
                  }
                  v258 = 0x1EC00460D99LL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4591002LL);
                  v262 = -1073741662;
LABEL_347:
                  v14 = (char *)v259;
                  goto LABEL_544;
                }
                v200 = v123;
                if ( (v199 & 0x200) != 0 )
                {
                  v123 = *((_QWORD *)v94 + 26);
                  v200 = v123;
                  v116 = (char *)v259;
                }
                v201 = *(_DWORD *)(v123 + 184);
                if ( (v201 & 0x20000) != 0 )
                {
                  v202 = *(_QWORD *)(v123 + 448);
                  if ( v202 < v122 )
                  {
                    v203 = (*(_DWORD *)(v200 + 184) & 0x200) == 0;
                    goto LABEL_501;
                  }
                  if ( *(_QWORD *)(v200 + 40) > v122 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v123 + 272) + 16LL) && v122 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v204 = (v122 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v204 < *(_QWORD *)(v200 + 448) )
                      {
                        if ( (v201 & 0x200) != 0 && v202 != v204 )
                        {
                          v123 = *((_QWORD *)v94 + 26);
                          v116 = (char *)v259;
                        }
                        *(_QWORD *)(v123 + 448) = v204;
                      }
                      goto LABEL_504;
                    }
                    if ( (*(_DWORD *)(v200 + 184) & 0x200) == 0 )
                      goto LABEL_503;
                    v203 = v202 == v122;
LABEL_501:
                    if ( !v203 )
                    {
                      v123 = *((_QWORD *)v94 + 26);
                      v116 = (char *)v259;
                    }
LABEL_503:
                    *(_QWORD *)(v123 + 448) = v122;
                  }
                }
LABEL_504:
                v121 = v276;
                *(_QWORD *)(*(_QWORD *)(v276 + 208) + 40LL) = v122;
                goto LABEL_505;
              }
              v182 = *(_DWORD *)(v118 + 184);
              v183 = *v115;
              if ( (v182 & 0x20000) != 0 && v119 > v117 && *(_QWORD *)(v118 + 448) > v117 )
              {
                if ( (v182 & 0x200) != 0 )
                {
                  v183 = *((_QWORD *)v94 + 26);
                  v116 = (char *)v259;
                }
                *(_QWORD *)(v183 + 448) = v117;
                v183 = *v115;
              }
              *(_QWORD *)(v183 + 24) = v117;
              v184 = *(_QWORD *)(v118 + 24);
              if ( *(_QWORD *)(v118 + 32) <= v184 )
              {
LABEL_457:
                v192 = *(_QWORD *)(v118 + 32);
                if ( *(_QWORD *)(v118 + 40) > v192 )
                {
                  v193 = *v115;
                  v194 = *v115;
                  if ( (*(_DWORD *)(*v115 + 184) & 0x200) != 0 )
                  {
                    v193 = *((_QWORD *)v94 + 26);
                    v192 = *(_QWORD *)(v118 + 32);
                    v194 = v193;
                    v116 = (char *)v259;
                  }
                  v195 = *(_DWORD *)(v193 + 184);
                  if ( (v195 & 0x20000) != 0 )
                  {
                    v196 = *(_QWORD *)(v193 + 448);
                    if ( v196 >= v192 )
                    {
                      if ( *(_QWORD *)(v194 + 40) > v192 )
                      {
                        if ( !*(_QWORD *)(*(_QWORD *)(v193 + 272) + 16LL) || v192 == 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v198 = v192;
                          if ( (*(_DWORD *)(v194 + 184) & 0x200) != 0 && v196 != v192 )
                          {
                            v198 = *(_QWORD *)(v118 + 32);
                            v116 = (char *)v259;
                            v193 = *((_QWORD *)v94 + 26);
                          }
                          *(_QWORD *)(v193 + 448) = v198;
                        }
                        else
                        {
                          v197 = (v192 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v197 < *(_QWORD *)(v194 + 448) )
                          {
                            if ( (v195 & 0x200) != 0 && v196 != v197 )
                            {
                              v192 = *(_QWORD *)(v118 + 32);
                              v193 = *((_QWORD *)v94 + 26);
                              v116 = (char *)v259;
                            }
                            *(_QWORD *)(v193 + 448) = (v192 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          }
                        }
                      }
                    }
                    else
                    {
                      if ( (*(_DWORD *)(v194 + 184) & 0x200) != 0 )
                      {
                        v192 = *(_QWORD *)(v118 + 32);
                        v193 = *((_QWORD *)v94 + 26);
                        v116 = (char *)v259;
                      }
                      *(_QWORD *)(v193 + 448) = v192;
                    }
                  }
                  *(_QWORD *)(*v115 + 40) = *(_QWORD *)(v118 + 32);
                }
                v266 = 1;
                goto LABEL_177;
              }
              v185 = *v115;
              v186 = *(_DWORD *)(*v115 + 184);
              if ( (v186 & 0x20000) == 0 || *(_QWORD *)(v185 + 32) >= v184 )
                goto LABEL_456;
              if ( v184 >= *(_QWORD *)(v185 + 448) )
                v184 = *(_QWORD *)(v185 + 448);
              if ( v184 <= *(_QWORD *)(v185 + 40) )
              {
LABEL_456:
                *(_QWORD *)(*v115 + 32) = *(_QWORD *)(v118 + 24);
                goto LABEL_457;
              }
              v187 = *v115;
              if ( (v186 & 0x200) != 0 )
              {
                v185 = *((_QWORD *)v94 + 26);
                v187 = v185;
                v116 = (char *)v259;
              }
              v188 = *(_DWORD *)(v185 + 184);
              if ( (v188 & 0x20000) != 0 )
              {
                v189 = *(_QWORD *)(v185 + 448);
                if ( v189 < v184 )
                {
                  v190 = (*(_DWORD *)(v187 + 184) & 0x200) == 0;
                  goto LABEL_452;
                }
                if ( *(_QWORD *)(v187 + 40) > v184 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v185 + 272) + 16LL) && v184 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v191 = (v184 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v191 < *(_QWORD *)(v187 + 448) )
                    {
                      if ( (v188 & 0x200) != 0 && v189 != v191 )
                      {
                        v185 = *((_QWORD *)v94 + 26);
                        v116 = (char *)v259;
                      }
                      *(_QWORD *)(v185 + 448) = v191;
                    }
                    goto LABEL_455;
                  }
                  if ( (*(_DWORD *)(v187 + 184) & 0x200) == 0 )
                    goto LABEL_454;
                  v190 = v189 == v184;
LABEL_452:
                  if ( !v190 )
                  {
                    v185 = *((_QWORD *)v94 + 26);
                    v116 = (char *)v259;
                  }
LABEL_454:
                  *(_QWORD *)(v185 + 448) = v184;
                }
              }
LABEL_455:
              v115 = (__int64 *)(v276 + 208);
              *(_QWORD *)(*(_QWORD *)(v276 + 208) + 40LL) = v184;
              goto LABEL_456;
            }
            v258 = 0x1D800460B2BLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590380LL);
            v181 = 0x16A00460B31LL;
          }
          else
          {
            v258 = 0x1D900460B37LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4590392LL);
            v181 = 0x16B00460B3DLL;
          }
          v262 = -1073741774;
          NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v306, 0LL, v181);
          goto LABEL_347;
        }
        if ( (*(_DWORD *)(v175 + 184) & 0x200) == 0 )
        {
LABEL_392:
          v178 = v276 << v172;
          goto LABEL_393;
        }
        v176 = v174 == v173;
      }
      else
      {
        v176 = (*(_DWORD *)(v175 + 184) & 0x200) == 0;
      }
      if ( !v176 )
      {
        v172 = *((_DWORD *)v63 + 122);
        v80 = *((_QWORD *)v63 + 6);
      }
      goto LABEL_392;
    }
    v167 = *v74;
    if ( (v79 & 0x200) != 0 )
    {
      v78 = *((_QWORD *)v63 + 6);
      v167 = v78;
    }
    v168 = *(_DWORD *)(v78 + 184);
    if ( (v168 & 0x20000) != 0 )
    {
      v169 = *(_QWORD *)(v78 + 448);
      if ( v169 < v166 )
      {
        v170 = (*(_DWORD *)(v167 + 184) & 0x200) == 0;
        goto LABEL_374;
      }
      if ( *(_QWORD *)(v167 + 40) > v166 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v78 + 272) + 16LL) && v166 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v171 = (v166 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v171 < *(_QWORD *)(v167 + 448) )
          {
            if ( (v168 & 0x200) != 0 && v169 != v171 )
              v78 = *((_QWORD *)v63 + 6);
            *(_QWORD *)(v78 + 448) = v171;
          }
          goto LABEL_377;
        }
        if ( (*(_DWORD *)(v167 + 184) & 0x200) == 0 )
          goto LABEL_376;
        v170 = v169 == v166;
LABEL_374:
        if ( !v170 )
          v78 = *((_QWORD *)v63 + 6);
LABEL_376:
        *(_QWORD *)(v78 + 448) = v166;
      }
    }
LABEL_377:
    *(_QWORD *)(*v74 + 40) = v166;
    v72 = v276;
    goto LABEL_125;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588715LL);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v246 = 4588716LL;
LABEL_712:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v246);
  }
  return 3221225807LL;
}
