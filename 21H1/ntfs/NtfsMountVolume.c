/*
 * XREFs of NtfsMountVolume @ 0x1C0194190
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0152BF4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C00090C4 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C000ADF0 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00133A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DBA0 (NtfsUnloadNtfsMcbRange.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B6C4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F2D0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002F8B8 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F8CC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAreClustersDangling @ 0x1C0030D34 (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C0030D7C (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0030DEC (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C0043F1C (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C0047E08 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C00481C4 (NtfsReallocateReservedUsaBuffer.c)
 *     WPP_SF_qqZZ @ 0x1C004AEE4 (WPP_SF_qqZZ.c)
 *     McTemplateK0djhzr2_EtwWriteTransfer @ 0x1C004D044 (McTemplateK0djhzr2_EtwWriteTransfer.c)
 *     WPP_SF_qqL @ 0x1C004D0E0 (WPP_SF_qqL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005EC4C (NtfsPostVcbIsCorrupt.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00DA2D0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
 *     NtfsInitializeRestartTable @ 0x1C00FE960 (NtfsInitializeRestartTable.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C0118D4C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0135490 (NtfsInitializeRecordAllocation.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C0158678 (NtfsFillVcbVolumeName.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryMount @ 0x1C01692B4 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeCorruptLog @ 0x1C0181948 (NtfsInitializeCorruptLog.c)
 *     NtfsRestartVolume @ 0x1C0189994 (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C018ADBC (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018D1B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018D660 (NtfsInitializeClusterAllocation.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190148 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C0190F04 (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C019181C (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C0193AF8 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0193DF4 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeQuotaFile @ 0x1C019A0C4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019A160 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019A200 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C019A2A0 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C019BA60 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C019C028 (NtfsUpgradeSecurity.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C019EDA0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C019F148 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsOpenRootDirectory @ 0x1C019F764 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A0710 (NtfsInitializeDeletedDirectory.c)
 *     NtfsScanMftBitmap @ 0x1C01A1158 (NtfsScanMftBitmap.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01A1500 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A1874 (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A1AF8 (NtfsGetVolumeInformation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01A1CC8 (NtfsSynchronizeBootSectors.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01A25A8 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A27C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A2AB8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A2C78 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeMftViewCounts @ 0x1C01A2DF4 (NtfsInitializeMftViewCounts.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A2EF8 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A30AC (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01A37C8 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01A394C (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C01A3A54 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01A3AC4 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C01A3B8C (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FC954 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C0203520 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C02035BC (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C02049BC (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C0205F60 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0232D7C (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C02357F8 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0239BF8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C0252BB4 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C0255D30 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _QWORD *a2, char **a3, _QWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  _BYTE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rdx
  char *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  PVOID PoolWithTag; // r13
  __int64 v19; // r8
  _QWORD *v20; // r13
  int v21; // ebx
  unsigned __int8 v22; // cl
  int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  int v30; // ecx
  _DWORD *v31; // rbx
  int v32; // r8d
  __int64 v33; // rax
  int *v34; // rdx
  _DWORD *v35; // rcx
  __int64 v36; // r12
  int v37; // ecx
  signed __int64 v38; // rdx
  const void **v39; // r13
  __int16 v40; // ax
  PVOID v41; // rax
  unsigned int v42; // r9d
  char *v43; // r12
  unsigned int v44; // r10d
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r13
  int *v48; // rcx
  char *v49; // r13
  unsigned int v50; // r12d
  char *v51; // r12
  char v52; // cl
  unsigned __int64 *v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r12d
  unsigned int j; // r13d
  __int64 v58; // rbx
  char v59; // bl
  char *v60; // rcx
  char *v61; // rdx
  char v62; // cl
  int v63; // r8d
  char *v64; // r13
  unsigned int k; // ebx
  PVOID v66; // rcx
  __int64 v67; // rdx
  int v68; // ecx
  volatile signed __int32 *v69; // r12
  char *v70; // rbx
  __int64 v71; // r8
  NTSTATUS Status; // edx
  __int64 v73; // rbx
  signed __int64 v74; // rdx
  __int64 *v75; // r11
  __int64 v76; // rax
  int v77; // r8d
  __int64 v78; // rcx
  __int64 v79; // rdx
  int v80; // r9d
  __int64 v81; // rdx
  int v82; // ebx
  unsigned int v83; // ebx
  unsigned int v84; // eax
  __int64 v85; // r13
  __int64 v86; // r12
  struct _MDL *Mdl; // rax
  PVOID *v88; // rax
  ULONG *v89; // r13
  struct _MDL *v90; // rax
  __int64 *v91; // rdx
  __int64 v92; // rbx
  __int64 *v93; // rsi
  struct _CC_FILE_SIZES *NextChildScb; // rax
  char *v95; // r13
  int v96; // ecx
  _QWORD *v97; // rbx
  LONGLONG v98; // r8
  __int64 v99; // rax
  unsigned int m; // esi
  PVOID v101; // rcx
  struct _MDL *v102; // rbx
  PVOID v103; // rsi
  char *v104; // rbx
  __int64 v105; // rbx
  unsigned int v106; // ecx
  PVOID v107; // rax
  __int64 v108; // rcx
  __int64 v109; // r9
  ULONGLONG v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rbx
  __int64 *v113; // rbx
  __int64 v114; // rax
  __int64 v115; // rbx
  __int64 *v116; // rbx
  char *v117; // rsi
  __int64 v118; // rdx
  __int64 v119; // r8
  __int64 v120; // rcx
  unsigned __int64 v121; // rbx
  __int64 v122; // r11
  signed __int64 v123; // r8
  __int64 v124; // rdx
  signed __int64 v125; // rax
  __int64 v126; // rdx
  ULONG v127; // ecx
  __int64 v128; // r13
  int v129; // r9d
  unsigned int v130; // eax
  int v131; // ecx
  char v132; // cl
  char v133; // al
  char v134; // bl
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
  char *v309; // [rsp+1E0h] [rbp-300h]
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
  v8 = MEMORY[0xFFFFF78000000014];
  v300 = (__int64 *)MEMORY[0xFFFFF78000000014];
  v360[0] = UnbiasedInterruptTime;
  v263 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v351[8]);
    v11 = &v351[8];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    *(_QWORD *)v351 = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7, v6);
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
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v246 = 4588683LL;
    goto LABEL_712;
  }
  v12 = a2[23];
  v334 = v12;
  TargetDevice = *(PDEVICE_OBJECT *)(v12 + 16);
  v13 = *(_QWORD *)(v12 + 8);
  v312 = v13;
  v14 = *(_QWORD *)(v13 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    a2[7] = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588703LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v246 = 4588704LL;
    goto LABEL_712;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v12 + 16) )
  {
    if ( (dword_1C0096350 & 0x1000) != 0 )
    {
      v228 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 4588727LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741077, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 4588728LL);
      return (unsigned int)v228;
    }
    v15 = 0LL;
    v259 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v262 = NtfsInitializeDevice(a1, v13, (__int64)TargetDevice, &v274, &v301);
    if ( (v262 & 0x80000000) != 0 )
    {
LABEL_544:
      if ( v257 )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 6848));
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
        LOBYTE(v17) = v256;
        NtfsCloseAttributesFromRestart(a1, v15, v17);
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
        v15 = (char *)v301 + 336;
        v259 = (char *)v301 + 336;
        v210 = *((_QWORD *)v301 + 48);
        if ( v210 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v210 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL), 0);
        v211 = *((_QWORD *)v15 + 7);
        if ( v211 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 7) + 168LL), 0);
        v212 = *((_QWORD *)v15 + 8);
        if ( v212 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 8) + 168LL), 0);
        v213 = *((_QWORD *)v15 + 24);
        if ( v213 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v213 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 24) + 168LL), 0);
        v214 = *((_QWORD *)v15 + 10);
        if ( v214 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v214 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 168LL), 0);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 10), 1, 0);
          if ( !v271 )
            *((_QWORD *)v15 + 10) = 0LL;
        }
        v215 = *((_QWORD *)v15 + 16);
        v216 = v256;
        if ( v215 )
        {
          if ( !v256 )
          {
            v272 = 0;
            NtfsDecrementCloseCounts(a1, *((_QWORD *)v15 + 16), 0LL, 1, 0, 0, &v272);
            v215 = *((_QWORD *)v15 + 16);
          }
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v215 + 168) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 16) + 168LL), 0);
          NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 16), 1, 0);
          if ( !v216 )
            *((_QWORD *)v15 + 16) = 0LL;
        }
        v217 = *((_QWORD *)v15 + 4);
        if ( v217 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v217 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 4) + 168LL), 0);
        v218 = *((_QWORD *)v15 + 9);
        if ( v218 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v218 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 9) + 168LL), 0);
        v219 = *((_QWORD *)v15 + 11);
        if ( v219 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v219 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 11) + 168LL), 0);
        v220 = *((_QWORD *)v15 + 26);
        if ( v220 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 26) + 168LL), 0);
        v221 = *((_QWORD *)v15 + 13);
        if ( v221 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v221 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 13) + 168LL), 0);
        v222 = *((_QWORD *)v15 + 5);
        if ( v222 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v222 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 5) + 168LL), 0);
        v223 = *((_QWORD *)v15 + 12);
        if ( v223 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v223 + 168) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 12) + 168LL), 0);
        if ( v216 )
        {
          v307 = 0LL;
          *(_DWORD *)(a1 + 20) = 0;
          do
          {
            v264 = 0;
            NtfsReleaseAllResources(a1, v16, v17);
            if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
              NtfsProcessAttachedCorruptions(a1, &v264);
          }
          while ( v264 );
          NtfsFillVcbVolumeGuid(a1);
          NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            v224 = v262;
            if ( v262 != -1073741489 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v15, 1, (__int64)v302, v261);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
                McTemplateK0djhzr2_EtwWriteTransfer(
                  (__int64)&NtfsGeneralEventProvider_Context,
                  (__int64)&MOUNT_FAILED,
                  *(const GUID **)v351,
                  v224,
                  (__int64)(v15 + 7832),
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
                NtfsTelemetryFailedMount((unsigned int)v351, (_DWORD)v15, v247, v258, v248 - UnbiasedInterruptTime);
            }
          }
          NtfsPerformDismountOnVcb(a1, (__int64)v15, 1, 1, &v307);
          if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
            || (v225 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL), v225 == -1073741432)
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
        _InterlockedAdd((volatile signed __int32 *)v15 + 65, 1u);
        _InterlockedAdd((volatile signed __int32 *)v259 + 67, 1u);
        v231 = v259;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v259 + 787) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v231[787] + 48LL), 1u);
        v15 = (char *)v259;
        v226 = v256;
      }
      if ( v274 )
      {
        NtfsReleaseVcbCheckDelete(a1, (__int64)v15);
        if ( v226 )
          v15 = 0LL;
        v259 = v15;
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
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
      if ( (dword_1C0096350 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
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
      if ( (dword_1C0096350 & 0x1000) != 0 )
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
      v240 = dword_1C0096754;
      if ( dword_1C0096754 >= 0 && (dword_1C0096754 & 0x40000000) == 0 )
      {
        v240 = dword_1C0096754 | 0x80000000;
        dword_1C0096754 = v240;
        v239 = 1;
        v270 = 1;
        if ( (v240 & 1) != 0 )
        {
          v240 |= 2u;
          dword_1C0096754 = v240;
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v232 + 31) + 16LL) + 48LL) & 0x100) != 0 && (v240 & 2) != 0 )
      {
        if ( byte_1C0095E7A == 1
          && (!qword_1C0096758
           || *((_QWORD *)v232 + 37) <= (qword_1C0096758 + *((unsigned int *)v232 + 120)) >> v232[488]) )
        {
          if ( (v240 & 1) != 0 )
          {
            v243 = v240 & 0xFFFFFFFE;
LABEL_696:
            v270 = 1;
            v239 = 1;
            dword_1C0096754 = v243;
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
      v242 = (_QWORD *)qword_1C0095FE0;
      if ( *(__int64 **)qword_1C0095FE0 != &qword_1C0095FD8 )
        __fastfail(3u);
      *v241 = &qword_1C0095FD8;
      *((_QWORD *)v232 + 2) = v242;
      *v242 = v241;
      qword_1C0095FE0 = (__int64)(v232 + 8);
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
    v15 = *(char **)(a1 + 96);
    v259 = v15;
    v286 = v15;
    *((_DWORD *)v15 + 2163) = HIDWORD(v300);
    *((_DWORD *)v15 + 2162) = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v15 + 91), 0x6F4D744Eu);
    v299 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, v285, (__int64)v15, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v262 = -1073741489;
LABEL_13:
        v15 = (char *)v259;
        goto LABEL_544;
      }
      v19 = 4588774LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v19);
      goto LABEL_12;
    }
    v258 = 0x1B3004604F5LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v15);
    v273 = 1;
    v20 = v299;
    v322 = *(_WORD *)((char *)v299 + 11);
    v21 = v322;
    v323 = *((_BYTE *)v299 + 13);
    v22 = v323;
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
    *((_DWORD *)v15 + 91) = v322;
    v23 = v21 * NtfsGetTrueSectorsPerCluster(v22);
    *((_DWORD *)v15 + 89) = v23;
    if ( (unsigned int)(v23 - 512) > 0x1FFE00 || ((v23 - 1) & v23) != 0 )
    {
      v258 = 0x1B40046053ELL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v19 = 4588863LL;
      goto LABEL_16;
    }
    NtfsComputeTrimLimitsForVolume(v15);
    *((_QWORD *)v15 + 53) = v20[5];
    *((_QWORD *)v15 + 51) = v20[6];
    *((_QWORD *)v15 + 52) = v20[7];
    v258 = 0x1B50046055ALL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, BootSector);
    if ( (dword_1C0096350 & 0x20) != 0 )
      *((_DWORD *)v15 + 1667) |= 1u;
    if ( (dword_1C0096350 & 0x800) != 0 )
      *((_DWORD *)v15 + 1667) |= 2u;
    v24 = *((_DWORD *)v15 + 89) - 1;
    *((_DWORD *)v15 + 120) = v24;
    *((_DWORD *)v15 + 121) = ~v24;
    *((_DWORD *)v15 + 122) = 0;
    v25 = *((_DWORD *)v15 + 89);
    v26 = 0;
    while ( 1 )
    {
      v275 = v25;
      if ( v25 <= 1 )
        break;
      *((_DWORD *)v15 + 122) = ++v26;
      v25 >>= 1;
    }
    *((_DWORD *)v15 + 101) = 4096 >> v26;
    if ( !(4096 >> v26) )
      *((_DWORD *)v15 + 101) = 1;
    v27 = (unsigned int)(*((_DWORD *)v15 + 80) + *((_DWORD *)v15 + 120)) >> *((_DWORD *)v15 + 122);
    *((_DWORD *)v15 + 80) = v27;
    if ( !v27 )
      *((_DWORD *)v15 + 80) = 1;
    *((_DWORD *)v15 + 2050) = (__int64)(*((unsigned int *)v15 + 120) + *((_QWORD *)v15 + 1024)) >> v15[488];
    *((_QWORD *)v15 + 70) = (__int64)(*((unsigned int *)v15 + 120) + *((_QWORD *)v15 + 69)) >> v15[488];
    v17 = (__int64)v299;
    LODWORD(v16) = *((char *)v299 + 64);
    if ( *((char *)v299 + 64) >= 0 )
    {
      v16 = (unsigned int)((_DWORD)v16 << *((_DWORD *)v15 + 122));
      *((_DWORD *)v15 + 90) = v16;
      v157 = *(char *)(v17 + 64);
    }
    else
    {
      v17 = (unsigned int)(1 << -(char)v16);
      *((_DWORD *)v15 + 90) = v17;
      v28 = *((_DWORD *)v15 + 89);
      HIDWORD(v16) = 0;
      if ( (unsigned int)v17 < v28 )
      {
        LODWORD(v16) = v28 % (unsigned int)v17;
        *((_DWORD *)v15 + 99) = v28 / (unsigned int)v17;
        goto LABEL_35;
      }
      LODWORD(v16) = (unsigned int)v17 % v28;
      v157 = (unsigned int)v17 / v28;
    }
    *((_DWORD *)v15 + 98) = v157;
LABEL_35:
    if ( *((_DWORD *)v15 + 90) > 0x40000u )
    {
      v258 = 0x227004605D8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 4589017LL);
      v262 = -1073741774;
      goto LABEL_13;
    }
    *((_DWORD *)v15 + 123) = 0;
    v29 = *((_DWORD *)v15 + 90);
    v30 = 0;
    while ( 1 )
    {
      v275 = v29;
      if ( v29 <= 1 )
        break;
      *((_DWORD *)v15 + 123) = ++v30;
      v29 >>= 1;
    }
    v31 = v15 + 488;
    *((_DWORD *)v15 + 124) = v30 - *((_DWORD *)v15 + 122);
    if ( !*((_DWORD *)v15 + 98) )
      *((_DWORD *)v15 + 124) = *v31 - *((_DWORD *)v15 + 123);
    *((_DWORD *)v15 + 100) = 0x100000000LL >> *(_BYTE *)v31;
    v32 = *((char *)v299 + 68);
    if ( *((char *)v299 + 68) < 0 )
    {
      v158 = 1 << -(char)v32;
      *((_DWORD *)v15 + 88) = v158;
      v159 = *((_DWORD *)v15 + 89);
      if ( v158 >= v159 )
        v160 = v158 / v159;
      else
        v160 = v158 >> 9;
      *((_DWORD *)v15 + 87) = v160;
    }
    else
    {
      *((_DWORD *)v15 + 87) = *((char *)v299 + 68);
      *((_DWORD *)v15 + 88) = v32 << *v31;
    }
    v33 = (__int64)(*((_QWORD *)v15 + 53) * *((unsigned int *)v15 + 91)) >> *(_BYTE *)v31;
    v320 = v15 + 296;
    *((_QWORD *)v15 + 37) = v33;
    *((_QWORD *)v15 + 42) = v33;
    *((_WORD *)v15 + 388) = -1;
    v34 = (int *)(v15 + 356);
    v309 = v15 + 356;
    if ( *((_DWORD *)v15 + 89) > 0x1000u )
      *((_WORD *)v15 + 388) = -256;
    v287 = (ULONG *)(v15 + 360);
    *((_DWORD *)v15 + 86) = (unsigned int)(5 * *((_DWORD *)v15 + 90)) >> 4;
    v35 = v299;
    *((_QWORD *)v15 + 55) = *((_QWORD *)v299 + 9);
    v36 = v312;
    *(_DWORD *)(v312 + 24) = v35[18];
    v37 = *v34;
    if ( (unsigned int)*v34 < 0x10000 )
      v37 = 0x10000;
    *((_DWORD *)v15 + 1204) = v37;
    v300 = (__int64 *)(v15 + 480);
    *((_DWORD *)v15 + 1205) = (unsigned int)(v37 + *((_DWORD *)v15 + 120)) >> *v31;
    v38 = ((unsigned __int64)(unsigned int)*v34 << 32) - *((unsigned int *)v15 + 1204);
    *((_QWORD *)v15 + 978) = v38;
    *((_QWORD *)v15 + 603) = v38 >> *(_BYTE *)v31;
    if ( (*(_DWORD *)(*(_QWORD *)(v36 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v15 + 69);
      dword_1C0096350 |= 0x100000u;
    }
    if ( (dword_1C0096350 & 0x8000) == 0 && (*((_DWORD *)v15 + 6) & 0x40000) == 0 )
      *((_DWORD *)v15 + 1393) |= 1u;
    if ( byte_1C0096763 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x8000000u);
      v15 = (char *)v259;
    }
    NtfsInitializeMftViewCounts(v15);
    v258 = 0x1B60046068BLL;
    v262 = ObQueryNameString(*(PVOID *)(v36 + 16), 0LL, 0, &ReturnLength);
    if ( v262 == -1073741820 )
    {
      v311 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v262 = ObQueryNameString(*(PVOID *)(v36 + 16), (POBJECT_NAME_INFORMATION)v311, ReturnLength, &ReturnLength);
    }
    if ( (v262 & 0x80000000) != 0 )
    {
      v161 = 0x1B7004606ACLL;
LABEL_301:
      v258 = v161;
      goto LABEL_544;
    }
    v258 = 0x1B8004606B0LL;
    v39 = (const void **)v311;
    v40 = *(_WORD *)v311;
    *((_WORD *)v15 + 3948) = *(_WORD *)v311;
    *((_WORD *)v15 + 3949) = v40;
    v41 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v39, 0x6F4D744Eu);
    *((_QWORD *)v15 + 988) = v41;
    memmove(v41, v39[1], *(unsigned __int16 *)v39);
    v360[v263] = KeQueryUnbiasedInterruptTime();
    v263 = 2;
    v42 = 4 * *v287;
    LODWORD(v276) = (v42 + *(_DWORD *)v300) >> *v31;
    v314 = v276;
    v43 = v309;
    v44 = *(_DWORD *)v309;
    v16 = *((_QWORD *)v15 + 51);
    v45 = *((_QWORD *)v15 + 52);
    v46 = v16 - v45;
    if ( v16 <= v45 )
      v46 = *((_QWORD *)v15 + 52) - v16;
    v17 = v46 << *(_BYTE *)v31;
    v47 = v44;
    if ( v42 >= v44 )
      v47 = v42;
    v309 = (char *)v47;
    if ( v17 < v47 )
    {
      v258 = 0x1B9004606F2LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v19 = 4589299LL;
      goto LABEL_16;
    }
    if ( v44 > dword_1C0096618 )
    {
      v262 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v15);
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
    v48 = (int *)*((_QWORD *)v15 + 695);
    if ( *(_DWORD *)v43 > (unsigned int)v48[36] && v48 == &dword_1C0096668 )
    {
      v262 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v15);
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
    *((_QWORD *)v15 + 589) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v15 + 1180) = 17;
    v258 = 0x1BA0046071CLL;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 6, (__int64)v15, 0, v47, 128, 1);
    v49 = v286;
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v286 + 6) + 264LL));
    v50 = v276;
    v305.QuadPart = (unsigned int)v276;
    v258 = 0x1BB00460737LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)v15 + 6) + 384LL,
                             0LL,
                             *((_QWORD *)v15 + 51),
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
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 7, (__int64)v15, 1, (__int64)v309, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 7) + 264LL), 1u, 1u);
    v258 = 0x1BE00460754LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 7) + 384LL, 0LL, *((_QWORD *)v15 + 52), v50, 0, 1) )
    {
      v258 = 0x1BF0046075DLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589406LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589406LL);
    }
    v258 = 0x1C100460786LL;
    v51 = v15 + 192;
    v52 = *(_BYTE *)v31;
    v53 = (unsigned __int64 *)v320;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 24, (__int64)v15, 3, *(_QWORD *)v320 << v52, 128, 0);
    v258 = 0x1C200460790LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 24) + 384LL, 0LL, 0LL, *v53, 0, 1) )
    {
      v258 = 0x1C300460799LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4589466LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589466LL);
    }
    v54 = *(_QWORD *)v51;
    v55 = *(_QWORD *)(*(_QWORD *)v51 + 168LL);
    if ( !*(_QWORD *)(v55 + 312) )
    {
      TxfSetupTxfRmcbForFcb(v55, &RootIndexFileReference, 0);
      v54 = *((_QWORD *)v49 + 24);
    }
    *(_DWORD *)(*(_QWORD *)(v54 + 168) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51 + 168LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51 + 168LL) + 188LL) = 1;
    v258 = 0x1C4004607B4LL;
    v56 = 0;
    v275 = 0;
    for ( j = 0; j < 4; j = v56 )
    {
      v280 = 0;
      v304 = 0;
      LOWORD(v289[1]) = 0;
      v289[0] = v56;
      HIWORD(v289[1]) = v56;
      if ( !j )
        HIWORD(v289[1]) = 1;
      v58 = 2 * j;
      NtfsReadMftRecord(a1, (LARGE_INTEGER)v15, v289, 0LL, 0, 2, &Bcb[v58], VirtualAddress);
      NtfsMapStream(a1, *((_QWORD *)v15 + 7), (LARGE_INTEGER)(*v287 * j), *v287, &Bcb[(unsigned int)(v58 + 1)], &Src);
      v59 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)v289, 0LL, 0, &v304);
      v280 = v59;
      if ( v59 && !j )
      {
        memset(v350, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL) + 8LL),
                0x20u,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v350)
          && NtfsLookupInFileRecord(
               a1,
               *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL),
               (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL) + 8LL),
               0x30u,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v350) )
        {
          v67 = *(unsigned __int16 *)(*(_QWORD *)v350 + 20LL);
          if ( *(_BYTE *)(v67 + *(_QWORD *)v350 + 64) != 3 )
            goto LABEL_101;
          v68 = *(_DWORD *)(v67 + *(_QWORD *)v350 + 66) - 5046308;
          if ( *(_DWORD *)(v67 + *(_QWORD *)v350 + 66) == 5046308 )
            v68 = *(unsigned __int16 *)(v67 + *(_QWORD *)v350 + 70) - 70;
          if ( v68 )
          {
LABEL_101:
            v59 = 0;
            v280 = 0;
          }
        }
        NtfsCleanupAttributeContext(a1, v350);
      }
      if ( !v59 )
      {
        if ( VirtualAddress[0] == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v289, 0LL, 0, &v304)
          || (*((_DWORD *)v15 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589612, 0, (__int64)v289, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60046082CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4589612LL);
          NtfsRaiseStatusInternal(a1, -1073741774, (int)v289, 0, 4589612LL);
        }
        v305.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        v164 = v287;
        NtfsPinMappedData(a1, *((_QWORD *)v15 + 6), (LARGE_INTEGER)(v56 * *v287), *v287, &Bcb[2 * v56]);
        memmove(VirtualAddress[0], Src, *v164);
        CcSetDirtyPinnedData(Bcb[2 * v56], &v305);
      }
      v275 = ++v56;
    }
    v60 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
    v349 = v60;
    v258 = 0x1C500460837LL;
    while ( 1 )
    {
      v60 += *((unsigned int *)v60 + 1);
      v349 = v60;
      if ( *(_DWORD *)v60 == 112 )
        break;
      if ( *(_DWORD *)v60 == -1 )
      {
        v258 = 0x1C7004608AELL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589743LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589743LL);
      }
    }
    v61 = &v60[*((unsigned __int16 *)v60 + 10)];
    v295 = *((_WORD *)v61 + 5);
    *(_WORD *)v255 = v295;
    v15[778] = v61[8];
    v15[779] = v61[9];
    v62 = v15[778];
    v283 = v62;
    if ( (unsigned __int8)(v62 - 1) > 2u )
    {
      v258 = 0x1C600460855LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 4589654LL);
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589654LL);
    }
    v284 = (unsigned __int8)v62 > 1u;
    v63 = *((_DWORD *)v15 + 6);
    v64 = v286;
    if ( (v63 & 0x40000) != 0 )
    {
      *((_DWORD *)v301 + 12) |= 0x10000000u;
      v63 = *((_DWORD *)v64 + 6);
    }
    if ( (*((_WORD *)v61 + 5) & 0x400) != 0 || (v63 & 0x40000) != 0 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x100000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x100000u);
      if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
        *((_DWORD *)v301 + 12) &= ~0x40000u;
      v15 = (char *)v259;
    }
    if ( NtfsAreClustersDangling(a1, (__int64)v15, 0) )
    {
      *(_OWORD *)P = 0LL;
      v268 = 0;
      NtfsFillVcbVolumeGuid(a1);
      NtfsRepairGetVolumeId(a1, (__int64)v15, 0, (__int64)P, &v268);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
      {
        LOWORD(v253) = LOWORD(P[0]) >> 1;
        LOWORD(Irpa) = *((_WORD *)v15 + 3948) >> 1;
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          (__int64)&NtfsGeneralEventProvider_Context,
          &MOUNT_WITH_DAX_MAPPING,
          *(const GUID **)v351,
          v15,
          Irpa,
          *((_QWORD *)v15 + 988),
          v15 + 7832,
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
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v15 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v15 + 1064));
    NtfsUpdateOatVersion(v15, 1LL);
    *((_DWORD *)v15 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v15);
    v258 = 0x1CA00460906LL;
    NtfsOpenSystemFile(a1, (__int64 *)v15 + 8, (__int64)v15, 2, 0LL, 128, 1);
    *((_QWORD *)v15 + 27) = *(_QWORD *)(*((_QWORD *)v15 + 8) + 264LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v64 + 8) + 264LL));
    v258 = 0x1CB00460927LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v15 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v275 = 0;
    for ( k = 0; k < 8; v275 = k )
    {
      v66 = Bcb[k];
      if ( v66 )
      {
        CcUnpinData(v66);
        Bcb[k] = 0LL;
      }
      ++k;
    }
    NtfsPurgeFileRecordCache(a1);
    v309 = v15 + 48;
    NtfsPurgeCacheSection(a1, *((_QWORD **)v15 + 6), 0LL, 0, 0);
    v360[3] = KeQueryUnbiasedInterruptTime();
    v263 = 4;
    v69 = (volatile signed __int32 *)(v15 + 4);
    if ( (*((_DWORD *)v15 + 1) & 0x10) == 0 )
      _InterlockedOr(v69, 0x10u);
    v308 = *(_DWORD *)(a1 + 8) & 0x800000;
    if ( v308 )
    {
      if ( (*v69 & 0x20000000) == 0 )
        _InterlockedOr(v69, 0x20000000u);
      v165 = *(unsigned int *)(v313 + 448);
      v15 = (char *)v259;
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v259 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(a1, 2LL, 0x700460976LL, v165);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B00046097DLL, v165);
    }
    else
    {
      v15 = (char *)v259;
    }
    v258 = 0x1CC00460984LL;
    v262 = 0;
    v269[0] = 0;
    v320 = v15 + 64;
    NtfsStartLogFile(a1, *((_QWORD *)v15 + 8), (__int64)v15);
    if ( (unsigned int)(*(_DWORD *)(a1 + 448) - 11) <= 1 )
    {
      if ( (*((_DWORD *)v15 + 6) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x20u);
      v15 = (char *)v259;
    }
    v70 = v320;
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*(_QWORD *)v309 + 264LL),
      *((_QWORD *)v15 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v320 + 264LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v15 + 7) + 264LL),
      *((_QWORD *)v15 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*(_QWORD *)v70 + 264LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v15 + 29), *((unsigned int *)v15 + 204));
    v267 = 1;
    v258 = 0x1CD004609A9LL;
    if ( (*v69 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (__int64)v15, (__int64)v269);
      if ( restarted )
      {
        if ( (*((_DWORD *)v15 + 6) & 0x40) == 0 )
          _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x40u);
        v15 = (char *)v259;
      }
    }
    if ( !v308 && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
    {
      v258 = 0x1CF004609E8LL;
      *(_DWORD *)(a1 + 16) = -1073741608;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590058LL);
    }
    if ( v269[0] )
    {
      FileOffset.QuadPart = 0LL;
      LOBYTE(v71) = 1;
      NtfsSetAndGetVolumeTimes(a1, v15, v71);
      *(_DWORD *)(a1 + 16) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v15 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 272LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v15 + 90),
        0LL);
      if ( (v262 & 0x80000000) != 0 )
      {
        v161 = 0x1D100460A19LL;
        goto LABEL_301;
      }
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    if ( (*((_DWORD *)v15 + 1) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v15 + 1, 0xFFFFFFEF);
    v287 = (ULONG *)v259;
    v73 = v314;
    v276 = v314;
    v74 = (unsigned __int64)v314 << *((_DWORD *)v259 + 122);
    v75 = (__int64 *)((char *)v259 + 48);
    v300 = (__int64 *)((char *)v259 + 48);
    v76 = *((_QWORD *)v259 + 6);
    v77 = *(_DWORD *)(v76 + 184);
    v78 = v76;
    if ( (v77 & 0x20000) != 0 && *(_QWORD *)(v76 + 24) > v74 && *(_QWORD *)(v76 + 448) > v74 )
    {
      if ( (v77 & 0x200) != 0 )
        v76 = *((_QWORD *)v64 + 6);
      *(_QWORD *)(v76 + 448) = v74;
      v78 = *v75;
    }
    *(_QWORD *)(v78 + 24) = v74;
    v79 = *v75;
    v80 = *(_DWORD *)(*v75 + 184);
    if ( (v80 & 0x20000) == 0 )
      goto LABEL_125;
    v166 = v73 << v287[122];
    if ( *(_QWORD *)(v79 + 32) >= v166 )
      goto LABEL_125;
    if ( v166 >= *(_QWORD *)(v79 + 448) )
      v166 = *(_QWORD *)(v79 + 448);
    if ( v166 <= *(_QWORD *)(v79 + 40) )
    {
LABEL_125:
      *(_QWORD *)(*v75 + 32) = v73 << v287[122];
      v81 = *v75;
      if ( (*(_DWORD *)(*v75 + 184) & 0x200) != 0 )
        v81 = *((_QWORD *)v64 + 6);
      v82 = *(_DWORD *)(v81 + 184);
      if ( (v82 & 0x20000) == 0 )
        goto LABEL_128;
      v172 = v287[122];
      v173 = v276 << v172;
      v174 = *(_QWORD *)(v81 + 448);
      v175 = *((_QWORD *)v64 + 6);
      if ( v174 >= v276 << v172 )
      {
        if ( *(_QWORD *)(v175 + 40) <= v173 )
          goto LABEL_128;
        if ( *(_QWORD *)(*(_QWORD *)(v81 + 272) + 16LL) && v173 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v177 = (v173 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v177 >= *(_QWORD *)(v175 + 448) )
            goto LABEL_128;
          if ( (v82 & 0x200) != 0 && v174 != v177 )
          {
            v172 = *((_DWORD *)v64 + 122);
            v81 = *((_QWORD *)v64 + 6);
          }
          v178 = ((v276 << v172) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_393:
          *(_QWORD *)(v81 + 448) = v178;
LABEL_128:
          *(_QWORD *)(*v75 + 40) = v276 << v287[122];
          v258 = 0x1D200460A4ALL;
          v83 = 0;
          v84 = 0;
          while ( 1 )
          {
            v275 = v83;
            if ( v84 >= 4 )
              break;
            v303 = 0;
            v292 = 0;
            v291 = v83;
            v293 = v83;
            if ( !v84 )
              v293 = 1;
            v85 = 2 * v84;
            v287 = (ULONG *)v259;
            v86 = v84;
            NtfsPinStream(
              a1,
              *v75,
              (LARGE_INTEGER)((unsigned __int64)v84 << *((_DWORD *)v259 + 123)),
              *((_DWORD *)v259 + 90),
              &Bcb[v85],
              VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress[0], v287[90], 0, 0, 0LL);
            v310 = 2 * v83;
            MemoryDescriptorList[v310] = Mdl;
            if ( !Mdl )
            {
              v258 = 0x1D300460A6BLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590188LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590188LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            v88 = &Bcb[(unsigned int)(v85 + 1)];
            v89 = v287;
            NtfsPinStream(a1, *((_QWORD *)v15 + 7), (LARGE_INTEGER)(v86 << v287[123]), v287[90], v88, &Src);
            v90 = IoAllocateMdl(Src, v89[90], 0, 0, 0LL);
            MemoryDescriptorList[2 * v83 + 1] = v90;
            if ( !v90 )
            {
              v258 = 0x1D400460A84LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4590213LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590213LL);
            }
            MmProbeAndLockPages(v90, 0, IoReadAccess);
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
              memmove(VirtualAddress[0], Src, v89[90]);
              CcSetDirtyPinnedData(Bcb[v310], &v305);
            }
            v84 = ++v83;
            v75 = v300;
          }
          v258 = 0x1D500460AC2LL;
          NtfsUnloadNtfsMcbRange((_QWORD *)(*v75 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v15 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
          v91 = v300;
          if ( (*(_DWORD *)(*v300 + 184) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*v300 + 184), 0xFFFFFDFF);
          if ( (*(_DWORD *)(*((_QWORD *)v15 + 7) + 184LL) & 0x200) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v15 + 7) + 184LL), 0xFFFFFDFF);
          v258 = 0x1D600460AD7LL;
          v92 = 0LL;
          v93 = v91;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v93 + 168), v92, 1);
            v92 = (__int64)NextChildScb;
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
              if ( (*(_DWORD *)(v92 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v92 + 184), 0xFFFFFDDF);
              v179 = v345;
              NtfsUpdateScbFromAttribute(a1, (__int64)v345, 0LL);
              QuadPart = (_FILE_OBJECT *)v179[11].AllocationSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v179, v179 + 1);
              break;
            }
          }
          v258 = 0x1D700460B01LL;
          v95 = v286;
          v96 = *((_DWORD *)v286 + 124);
          v97 = v259;
          v98 = 15LL << v96;
          if ( *((_DWORD *)v259 + 99) )
            v98 = 15LL >> v96;
          NtfsPreloadAllocationInternal(v313, *((_QWORD *)v286 + 6), 0, 0LL, v98, 0LL);
          v335 = 0LL;
          v346 = 0LL;
          v306 = 0x1000000000000LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, *v93, 0, 0LL, &v335, &v346, 0LL, 0LL) )
          {
            if ( *((_QWORD *)v259 + 51) == v335 )
            {
              v258 = 0x1DA00460B42LL;
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v259 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v258 = 0x1DB00460B4DLL;
              NtfsUpdateScbFromAttribute(a1, *v93, 0LL);
              if ( (*(_DWORD *)(*v93 + 184) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*v93 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v93 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v93 + 444) >= 0 )
              {
                *(_DWORD *)(*v93 + 436) = 0;
                *(_BYTE *)(*v93 + 446) = 0;
              }
              v258 = 0x1DC00460B5ALL;
              NtfsUpdateScbFromAttribute(a1, v97[7], 0LL);
              if ( (*(_DWORD *)(v97[7] + 184LL) & 0x80000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v97[7] + 184LL), 0xFFF7FFFF);
              *(_WORD *)(v97[7] + 444LL) &= 0xFF00u;
              v99 = v97[7];
              if ( *(__int16 *)(v99 + 444) >= 0 )
              {
                *(_DWORD *)(v99 + 436) = 0;
                *(_BYTE *)(v97[7] + 446LL) = 0;
              }
              v275 = 0;
              for ( m = 0; m < 8; v275 = m )
              {
                v101 = Bcb[m];
                if ( v101 )
                {
                  CcUnpinData(v101);
                  Bcb[m] = 0LL;
                }
                v102 = MemoryDescriptorList[m];
                MmUnlockPages(v102);
                IoFreeMdl(v102);
                MemoryDescriptorList[m++] = 0LL;
              }
              v103 = v259;
              v310 = (unsigned __int64)v259;
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v259 + 6) + 272LL) + 16LL),
                0LL,
                0,
                &IoStatus);
              v258 = 0x1DD00460B88LL;
              ++*(_DWORD *)(*((_QWORD *)v259 + 6) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v103 + 6), 1, 0);
              NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v103 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*((_QWORD *)v103 + 6) + 264LL),
                *((_QWORD *)v103 + 6),
                (struct _CC_FILE_SIZES *)(*((_QWORD *)v103 + 6) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v103 + 6) + 264LL), 1u, 0);
              --*(_DWORD *)(*((_QWORD *)v103 + 6) + 196LL);
              if ( (*((_DWORD *)v103 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v103 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *((_QWORD *)v103 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              if ( (*((_DWORD *)v103 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v103 + 1, 0xFFFFFEFF);
              v104 = (char *)v259;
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
              KeSetEvent((PRKEVENT)(v104 + 632), 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v104 + 576));
              v258 = 0x1DF00460BCFLL;
              *(_DWORD *)(a1 + 384) = 11;
              NtfsCheckpointVolume((_DWORD *)a1, (__int64)v104, 0, restarted, restarted, 0, *((_QWORD *)v104 + 103));
              v258 = 0x1E000460BE0LL;
              NtfsPerformPrefetch(*(_FILE_OBJECT **)(*((_QWORD *)v103 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v104 + 90));
              v360[v263] = KeQueryUnbiasedInterruptTime();
              v263 = 5;
              v258 = 0x1E100460BEFLL;
              NtfsOpenSystemFile(a1, (__int64 *)v104 + 16, (__int64)v104, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*((_QWORD *)v104 + 16), 1, 0);
              v258 = 0x1E200460BFFLL;
              v105 = *((_QWORD *)v104 + 16);
              if ( *(_DWORD *)(v105 + 36) || (v106 = *(_DWORD *)(v105 + 32), (v106 & 1) != 0) || v106 - 512 > 0x1FE00 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590606,
                  0,
                  *(_QWORD *)(v105 + 168) + 8LL,
                  *(_QWORD *)(v105 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460C0ELL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590606LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v105 + 168) + 8,
                  *(_QWORD *)(v105 + 168),
                  4590606LL);
              }
              v107 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v106, 0x6F4D744Eu);
              v108 = v276;
              *(_QWORD *)(v276 + 784) = v107;
              *(_DWORD *)(v108 + 780) = *(_DWORD *)(v105 + 32) >> 1;
              LOBYTE(v109) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v105 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v105 + 32),
                v109,
                *(_QWORD *)(v108 + 784),
                &IoStatus,
                *(_QWORD *)(v285 + 152));
              if ( IoStatus.Status < 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  4590627,
                  0,
                  *(_QWORD *)(v105 + 168) + 8LL,
                  *(_QWORD *)(v105 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460C23LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4590627LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v105 + 168) + 8,
                  *(_QWORD *)(v105 + 168),
                  4590627LL);
              }
              v110 = RtlCrc64(*(const void **)(v276 + 784), *(unsigned int *)(v105 + 32), 0LL);
              v111 = v276;
              *(_QWORD *)(v276 + 792) = v110;
              if ( Source1 )
              {
                if ( dword_1C0096354 == *((_DWORD *)v95 + 195)
                  && RtlCompareMemory(Source1, *(const void **)(v111 + 784), *(unsigned int *)(v105 + 32)) == *(_DWORD *)(v105 + 32) )
                {
                  v112 = v276;
                  ExFreePoolWithTag(*(PVOID *)(v276 + 784), 0);
                  *(_QWORD *)(v112 + 784) = Source1;
                }
              }
              else
              {
                Source1 = *(void **)(v111 + 784);
                dword_1C0096354 = *((_DWORD *)v95 + 195);
                qword_1C0096360 = *(_QWORD *)(v111 + 792);
              }
              v360[5] = KeQueryUnbiasedInterruptTime();
              v263 = 6;
              v258 = 0x1E300460C4FLL;
              v113 = (__int64 *)(v276 + 72);
              NtfsOpenSystemFile(a1, (__int64 *)(v276 + 72), v276, 6, 0LL, 128, 1);
              v114 = *v113;
              v115 = v276;
              *(_QWORD *)(v276 + 1576) = v114;
              NtfsOpenSystemFile(a1, (__int64 *)(v115 + 88), v115, 8, 0LL, 128, 1);
              v116 = (__int64 *)(v115 + 208);
              NtfsOpenSystemFile(a1, v116, v276, 0, 0LL, 176, 1);
              v258 = 0x1E600460C7BLL;
              if ( (*((_DWORD *)v103 + 1) & 0x100) == 0 )
                _InterlockedOr((volatile signed __int32 *)v103 + 1, 0x100u);
              NtfsPreloadAllocationInternal(a1, *v116, 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v337);
              if ( (*((_DWORD *)v103 + 1) & 0x100) != 0 )
                _InterlockedAnd((volatile signed __int32 *)v103 + 1, 0xFFFFFEFF);
              v117 = (char *)v259;
              v118 = (v337 + 1) << *((_BYTE *)v259 + 488);
              v119 = *v116;
              v120 = *(_QWORD *)(*v116 + 24);
              if ( v118 == v120 )
              {
LABEL_177:
                v121 = v310;
                v122 = v276;
                v123 = (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v310 + 48) + 32LL)
                                        / (__int64)*(unsigned int *)(v276 + 360)
                                        + 3) >> 3;
                v338 = v123;
                v124 = *(_QWORD *)(v276 + 208);
                v125 = *(_QWORD *)(v124 + 32);
                if ( v123 <= v125 )
                  goto LABEL_178;
                if ( v123 > *(_QWORD *)(v124 + 24) )
                  v123 = *(_QWORD *)(v124 + 24);
                v338 = v123;
                if ( v123 <= v125 )
                  goto LABEL_178;
                v199 = *(_DWORD *)(v124 + 184);
                if ( (v199 & 0x20000) == 0 )
                  goto LABEL_505;
                if ( v123 >= *(_QWORD *)(v124 + 448) )
                  v123 = *(_QWORD *)(v124 + 448);
                if ( v123 <= *(_QWORD *)(v124 + 40) )
                {
LABEL_505:
                  *(_QWORD *)(*(_QWORD *)(v122 + 208) + 32LL) = v338;
                  v266 |= 1u;
LABEL_178:
                  if ( v266 )
                  {
                    v258 = 0x22500460CE3LL;
                    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v122 + 208), 0);
                    NtfsWriteFileSizes(a1, *(_QWORD *)(v276 + 208), 0LL, 0, 1, 0);
                    NtfsCheckpointCurrentTransaction(a1);
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v276 + 208) + 168LL), 0);
                  }
                  NtfsSetVcbTieringVolumeFlags(a1, v117, *(unsigned __int16 *)v255);
                  NtfsInitializeClusterAllocation(a1, (__int64)v117);
                  NtfsSetAndGetVolumeTimes(a1, v117, 0LL);
                  v258 = 0x1E900460D15LL;
                  memset(v350, 0, 0x58uLL);
                  v296 = NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(v121 + 48) + 168LL),
                           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v121 + 48) + 168LL) + 8LL),
                           0xB0u,
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v350);
                  v126 = *((_QWORD *)v95 + 6);
                  if ( !v296 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      4590903,
                      0,
                      *(_QWORD *)(v126 + 168) + 8LL,
                      *(_QWORD *)(v126 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460D37LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4590903LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(*(_QWORD *)(v121 + 48) + 168LL) + 8,
                      *(_QWORD *)(*(_QWORD *)(v121 + 48) + 168LL),
                      4590903LL);
                  }
                  if ( !*(_QWORD *)(v126 + 264) )
                  {
                    NtfsCreateInternalAttributeStream(a1, v126, 1, 0, 0LL, 0LL);
                    v126 = *(_QWORD *)(v121 + 48);
                  }
                  v127 = 256;
                  v316 = 256;
                  v128 = v276;
                  v129 = *(_DWORD *)(v276 + 360);
                  if ( (unsigned int)(v129 << 8) < *((_DWORD *)v117 + 89) )
                  {
                    v127 = *((_DWORD *)v117 + 99);
                    v316 = v127;
                  }
                  NtfsInitializeRecordAllocation(a1, v126, (__int64 *)v350, v129, v127, v127, v126 + 560);
                  NtfsCleanupAttributeContext(a1, v350);
                  v258 = 0x1EA00460D5ELL;
                  NtfsGetVolumeInformation(a1, v117, v312, v255);
                  v130 = *(_DWORD *)(v128 + 360) >> 3;
                  *((_DWORD *)v117 + 125) = v130;
                  v131 = 320;
                  if ( v130 > 0x140 )
                    *((_DWORD *)v117 + 125) = 320;
                  else
                    v131 = v130;
                  *((_DWORD *)v117 + 126) = v131 - 32;
                  v258 = 0x1EB00460D74LL;
                  NtfsScanMftBitmap(a1, v117);
                  v132 = v117[778];
                  if ( v132 == 1 )
                  {
                    v133 = v260;
                    if ( (*(_DWORD *)(a1 + 8) & 0x8000) == 0 )
                      v133 = 1;
                    v260 = v133;
                  }
                  if ( v132 == 3 )
                  {
                    v156 = v260;
                    if ( (v255[0] & 4) != 0 )
                      v156 = 1;
                    v260 = v156;
                  }
                  if ( !v260 || (*(_DWORD *)(v121 + 4) & 0x2000000) == 0 )
                  {
                    v361 = KeQueryUnbiasedInterruptTime();
                    v263 = 7;
                    v362 = v361;
                    if ( (*(_DWORD *)(v121 + 4) & 0x2000000) == 0 )
                    {
                      v258 = 0x22400460DF1LL;
                      NtfsGrowMftsAttributeListAllocation(a1);
                    }
                    if ( !v260 && (unsigned __int8)v283 <= 1u || SkipNtOfs )
                    {
                      if ( !*((_QWORD *)v117 + 4) )
                        NtfsOpenRootDirectory(a1);
                      NtfsCleanupTransaction(a1, 0, 0);
                      v139 = v286;
                    }
                    else
                    {
                      v258 = 0x1FB00460E1BLL;
                      v134 = v284;
                      NtfsUpgradeAttributeDefTable(a1, (__int64)v117, v284);
                      v258 = 0x1ED00460E23LL;
                      NtfsOpenRootDirectory(a1);
                      v258 = 0x1EE00460E2BLL;
                      NtfsInitializeSecurityFile(a1, v117);
                      v258 = 0x1EF00460E33LL;
                      NtfsInitializeExtendDirectory(a1);
                      v258 = 0x1F000460E3BLL;
                      NtfsInitializeQuotaFile(a1);
                      v258 = 0x1F100460E43LL;
                      NtfsInitializeObjectIdFile(a1);
                      v258 = 0x1F200460E4BLL;
                      LOBYTE(v135) = v134;
                      NtfsInitializeReparseFile(a1, v117, v135);
                      v258 = 0x1F300460E5ALL;
                      NtfsInitializeRepairLog(a1, (__int64)v117, v255[0]);
                      if ( (*((_DWORD *)v117 + 6) & 0x40000) == 0 && (*(_WORD *)v255 & 0x1000) == 0 )
                      {
                        v258 = 0x1F400460E80LL;
                        v297 = NtfsInitializeCorruptLog(a1, (__int64)v117, 0);
                        v258 = 0x1F500460E9ALL;
                        v298 = NtfsInitializeCorruptLog(a1, (__int64)v117, 1);
                      }
                      v258 = 0x1F600460EB5LL;
                      NtfsInitializeDeletedDirectory(a1);
                      v258 = 0x1F700460EC9LL;
                      NtfsInitializeUpcaseInfo(a1, (__int64)v117);
                      if ( (v255[0] & 0x10) != 0 )
                      {
                        v136 = (volatile signed __int32 *)(v117 + 4);
                        if ( (*((_DWORD *)v117 + 1) & 0x100000) == 0 )
                          _InterlockedOr(v136, 0x100000u);
                        v117 = (char *)v259;
                      }
                      else
                      {
                        v258 = 0x1F800460EE1LL;
                        NtfsInitializeUsnJournal(a1, (__int64)(v117 + 1896));
                        v136 = (volatile signed __int32 *)(v117 + 4);
                        if ( (v255[0] & 8) != 0 && (*((_DWORD *)v117 + 1) & 0x2000000) == 0 )
                        {
                          v258 = 0x1F900460EF7LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v117, 8u, 0, 1, v255);
                        }
                      }
                      v258 = 0x22100460F06LL;
                      NtfsInitializeStorageReserve(a1, v117);
                      if ( (*v136 & 0x2000000) == 0 )
                      {
                        v258 = 0x1FA00460F10LL;
                        NtfsUpgradeSecurity(a1);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      v139 = v286;
                      if ( v260 )
                      {
                        *((_WORD *)v286 + 389) = 259;
                        v117[9065] |= 0x40u;
                      }
                      if ( (*v136 & 0x2000000) == 0 )
                      {
                        v258 = 0x1FC00460F3DLL;
                        LOBYTE(v138) = v117[779];
                        LOBYTE(v137) = v117[778];
                        updated = NtfsUpdateVolumeInfo(a1, v117, v137, v138, Irp, Context);
                      }
                      v258 = 0x1FD00460F4ALL;
                      NtfsOpenSystemFile(a1, (__int64 *)v117 + 10, (__int64)v117, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*((_QWORD *)v117 + 10), 1, 0);
                      v271 = 1;
                      v140 = *(_QWORD *)(*((_QWORD *)v117 + 10) + 168LL);
                      if ( (*(_DWORD *)(v140 + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v140, 0LL, 0LL);
                      if ( *(int *)(a1 + 16) < 0 && v260 )
                        *(_DWORD *)(a1 + 8) |= 0x8000u;
                      if ( updated )
                      {
                        v258 = 0x1FE00460F71LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v117, 4u, 0, 1, v255);
                      }
                      v362 = KeQueryUnbiasedInterruptTime();
                    }
                    v263 = 8;
                    v141 = *((_DWORD *)v117 + 1);
                    if ( (*(_WORD *)v255 & 0x8008) != 0 && (v141 & 0x2000000) == 0 )
                    {
                      v258 = 0x1FF00460F9BLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v117, 0x8008u, 0, 1, v255);
                      v141 = *((_DWORD *)v139 + 1);
                    }
                    if ( (v141 & 0x2000000) == 0 )
                    {
                      v258 = 0x20000460FA7LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v117 + 6848), 1u);
                    v257 = 1;
                    v142 = v297 == -1073739766 || (v297 == -1073739764 || v297 == -1073739759) && (v255[0] & 1) != 0;
                    v269[1] = v142;
                    if ( (unsigned int)(v298 + 1073739766) > 7
                      || (v154 = 133, v155 = _bittest(&v154, v298 + 1073739766), v279 = 1, !v155) )
                    {
                      v279 = 0;
                    }
                    if ( *((_QWORD *)v117 + 22) && *((_DWORD *)v117 + 1786) )
                      *((_DWORD *)v117 + 1739) |= 8u;
                    if ( *((_QWORD *)v117 + 23) && *((_DWORD *)v117 + 1804) )
                      *((_DWORD *)v117 + 1739) |= 2u;
                    if ( (*((_DWORD *)v117 + 1) & 0x2000000) == 0 )
                    {
                      v258 = 0x20100460FD3LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v117, 0, 0, 1, v255);
                    }
                    if ( (v255[0] & 1) != 0 )
                    {
                      *((_DWORD *)v117 + 1) |= 8u;
                      if ( (*(_WORD *)v255 & 0x300) == 0 && (*((_DWORD *)v117 + 1739) & 2) == 0 && !v142 )
                      {
                        *(_WORD *)v255 |= 0x200u;
                        v117[9064] |= 0x80u;
                      }
                    }
                    else if ( (*(_WORD *)v255 & 0x300) != 0 || (*((_DWORD *)v117 + 1739) & 2) != 0 )
                    {
                      *(_WORD *)v255 &= 0xFCFFu;
                      v278 = 1;
                      v117[9065] |= 1u;
                    }
                    if ( v278 )
                    {
                      v205 = *((_QWORD *)v117 + 23);
                      if ( v205 )
                      {
                        v258 = 0x2020046102BLL;
                        NtfsCorruptLogPurgeRecords(a1, v205, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v117 + 1739) &= ~2u;
                      }
                      v206 = *((_QWORD *)v117 + 22);
                      if ( v206 )
                      {
                        v258 = 0x20300461043LL;
                        NtfsCorruptLogPurgeRecords(a1, v206, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v117 + 1739) &= ~8u;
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
                      *((_DWORD *)v117 + 1739) = v145;
                    }
                    v146 = v145;
                    LOBYTE(v147) = v145;
                    if ( !*((_QWORD *)v117 + 23) && (v145 & 4) != 0 )
                    {
                      *((_DWORD *)v117 + 1739) = v145 & 0xFFFFFFFB;
                      v147 = v145 & 0xFFFFFFFA | 1;
                      *((_DWORD *)v117 + 1739) = v147;
                      v146 = v147;
                    }
                    if ( (v147 & 7) != 0 )
                      v148 = v146 | 0x10;
                    else
                      v148 = v146 & 0xFFFFFFEF;
                    *((_DWORD *)v139 + 1739) = v148;
                    if ( *((_QWORD *)v117 + 22) )
                    {
                      *((_QWORD *)v117 + 888) = *((_QWORD *)v117 + 894);
                      *((_DWORD *)v117 + 1822) = *((_DWORD *)v117 + 1786);
                    }
                    *((_DWORD *)v117 + 1738) |= 1u;
                    if ( (*((_DWORD *)v117 + 1) & 0x2000000) == 0 )
                    {
                      v258 = 0x204004610A9LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v117, 0, 0, 1, v255);
                      v258 = 0x205004610B2LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*((_DWORD *)v117 + 1739) & 3) == 0 )
                      FsRtlBalanceReads(TargetDevice);
                    ExReleaseResourceLite((PERESOURCE)(v117 + 6848));
                    v257 = 0;
                    v149 = *((_DWORD *)v117 + 1);
                    if ( (v149 & 0x2000000) == 0 && (v255[0] & 0x40) != 0 )
                    {
                      v258 = 0x206004610CELL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v117, 0x40u, 0, 1, v255);
                      v258 = 0x207004610DCLL;
                      NtfsCheckpointCurrentTransaction(a1);
                      v149 = *((_DWORD *)v139 + 1);
                    }
                    if ( (v149 & 0x100000) != 0 )
                    {
                      v258 = 0x209004610FALL;
                      NtfsPostSpecial(a1, (_DWORD)v117, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v117 + 2144, 13);
                      v149 = *((_DWORD *)v139 + 1);
                    }
                    if ( (v149 & 0x2000000) == 0 && (unsigned __int8)v117[778] >= 3u && (v295 & 8) != 0 )
                    {
                      v258 = 0x20A0046110CLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v117, 0x20u, 0x20u, 1, v255);
                      if ( (*((_DWORD *)v117 + 1128) & 0x70) != 0 )
                      {
                        v258 = 0x20B0046111BLL;
                        NtfsMarkQuotaCorrupt(a1, v117);
                      }
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (v255[0] & 0x20) != 0 )
                    {
                      v258 = 0x20C0046112FLL;
                      NtfsPostSpecial(a1, (_DWORD)v117, (unsigned int)NtfsRepairObjectId, 0, 14);
                    }
                    v150 = *(void **)(*((_QWORD *)v117 + 6) + 264LL);
                    *v347 = v150;
                    if ( v150 )
                      ObfReferenceObject(v150);
                    v258 = 0x2220046114FLL;
                    NtfsCheckSecurityFragmentation(a1, v117);
                    v262 = 0;
                    v256 = 0;
                    if ( (*((_DWORD *)v117 + 1) & 0x10000000) == 0 )
                      _InterlockedOr((volatile signed __int32 *)v117 + 1, 0x10000000u);
                    v15 = (char *)v259;
                    NtfsSetVcbCorruptionHandlingFlags(v259);
                    v151 = *((_BYTE *)v301 + 76);
                    v152 = qword_1C0095FD0;
                    LOBYTE(v16) = *(_BYTE *)(qword_1C0095FD0 + 76);
                    if ( v151 > (char)v16 )
                    {
                      v153 = v151 - v16;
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
                  v15 = (char *)v259;
                  goto LABEL_544;
                }
                v200 = v124;
                if ( (v199 & 0x200) != 0 )
                {
                  v124 = *((_QWORD *)v95 + 26);
                  v200 = v124;
                  v117 = (char *)v259;
                }
                v201 = *(_DWORD *)(v124 + 184);
                if ( (v201 & 0x20000) != 0 )
                {
                  v202 = *(_QWORD *)(v124 + 448);
                  if ( v202 < v123 )
                  {
                    v203 = (*(_DWORD *)(v200 + 184) & 0x200) == 0;
                    goto LABEL_501;
                  }
                  if ( *(_QWORD *)(v200 + 40) > v123 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v124 + 272) + 16LL) && v123 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v204 = (v123 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v204 < *(_QWORD *)(v200 + 448) )
                      {
                        if ( (v201 & 0x200) != 0 && v202 != v204 )
                        {
                          v124 = *((_QWORD *)v95 + 26);
                          v117 = (char *)v259;
                        }
                        *(_QWORD *)(v124 + 448) = v204;
                      }
                      goto LABEL_504;
                    }
                    if ( (*(_DWORD *)(v200 + 184) & 0x200) == 0 )
                      goto LABEL_503;
                    v203 = v202 == v123;
LABEL_501:
                    if ( !v203 )
                    {
                      v124 = *((_QWORD *)v95 + 26);
                      v117 = (char *)v259;
                    }
LABEL_503:
                    *(_QWORD *)(v124 + 448) = v123;
                  }
                }
LABEL_504:
                v122 = v276;
                *(_QWORD *)(*(_QWORD *)(v276 + 208) + 40LL) = v123;
                goto LABEL_505;
              }
              v182 = *(_DWORD *)(v119 + 184);
              v183 = *v116;
              if ( (v182 & 0x20000) != 0 && v120 > v118 && *(_QWORD *)(v119 + 448) > v118 )
              {
                if ( (v182 & 0x200) != 0 )
                {
                  v183 = *((_QWORD *)v95 + 26);
                  v117 = (char *)v259;
                }
                *(_QWORD *)(v183 + 448) = v118;
                v183 = *v116;
              }
              *(_QWORD *)(v183 + 24) = v118;
              v184 = *(_QWORD *)(v119 + 24);
              if ( *(_QWORD *)(v119 + 32) <= v184 )
              {
LABEL_457:
                v192 = *(_QWORD *)(v119 + 32);
                if ( *(_QWORD *)(v119 + 40) > v192 )
                {
                  v193 = *v116;
                  v194 = *v116;
                  if ( (*(_DWORD *)(*v116 + 184) & 0x200) != 0 )
                  {
                    v193 = *((_QWORD *)v95 + 26);
                    v192 = *(_QWORD *)(v119 + 32);
                    v194 = v193;
                    v117 = (char *)v259;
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
                            v198 = *(_QWORD *)(v119 + 32);
                            v117 = (char *)v259;
                            v193 = *((_QWORD *)v95 + 26);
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
                              v192 = *(_QWORD *)(v119 + 32);
                              v193 = *((_QWORD *)v95 + 26);
                              v117 = (char *)v259;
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
                        v192 = *(_QWORD *)(v119 + 32);
                        v193 = *((_QWORD *)v95 + 26);
                        v117 = (char *)v259;
                      }
                      *(_QWORD *)(v193 + 448) = v192;
                    }
                  }
                  *(_QWORD *)(*v116 + 40) = *(_QWORD *)(v119 + 32);
                }
                v266 = 1;
                goto LABEL_177;
              }
              v185 = *v116;
              v186 = *(_DWORD *)(*v116 + 184);
              if ( (v186 & 0x20000) == 0 || *(_QWORD *)(v185 + 32) >= v184 )
                goto LABEL_456;
              if ( v184 >= *(_QWORD *)(v185 + 448) )
                v184 = *(_QWORD *)(v185 + 448);
              if ( v184 <= *(_QWORD *)(v185 + 40) )
              {
LABEL_456:
                *(_QWORD *)(*v116 + 32) = *(_QWORD *)(v119 + 24);
                goto LABEL_457;
              }
              v187 = *v116;
              if ( (v186 & 0x200) != 0 )
              {
                v185 = *((_QWORD *)v95 + 26);
                v187 = v185;
                v117 = (char *)v259;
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
                        v185 = *((_QWORD *)v95 + 26);
                        v117 = (char *)v259;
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
                    v185 = *((_QWORD *)v95 + 26);
                    v117 = (char *)v259;
                  }
LABEL_454:
                  *(_QWORD *)(v185 + 448) = v184;
                }
              }
LABEL_455:
              v116 = (__int64 *)(v276 + 208);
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
        v172 = *((_DWORD *)v64 + 122);
        v81 = *((_QWORD *)v64 + 6);
      }
      goto LABEL_392;
    }
    v167 = *v75;
    if ( (v80 & 0x200) != 0 )
    {
      v79 = *((_QWORD *)v64 + 6);
      v167 = v79;
    }
    v168 = *(_DWORD *)(v79 + 184);
    if ( (v168 & 0x20000) != 0 )
    {
      v169 = *(_QWORD *)(v79 + 448);
      if ( v169 < v166 )
      {
        v170 = (*(_DWORD *)(v167 + 184) & 0x200) == 0;
        goto LABEL_374;
      }
      if ( *(_QWORD *)(v167 + 40) > v166 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v79 + 272) + 16LL) && v166 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v171 = (v166 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v171 < *(_QWORD *)(v167 + 448) )
          {
            if ( (v168 & 0x200) != 0 && v169 != v171 )
              v79 = *((_QWORD *)v64 + 6);
            *(_QWORD *)(v79 + 448) = v171;
          }
          goto LABEL_377;
        }
        if ( (*(_DWORD *)(v167 + 184) & 0x200) == 0 )
          goto LABEL_376;
        v170 = v169 == v166;
LABEL_374:
        if ( !v170 )
          v79 = *((_QWORD *)v64 + 6);
LABEL_376:
        *(_QWORD *)(v79 + 448) = v166;
      }
    }
LABEL_377:
    *(_QWORD *)(*v75 + 40) = v166;
    v73 = v276;
    goto LABEL_125;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 4588715LL);
  LOBYTE(v10) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741489, v10, 0);
  if ( NtfsStatusDebugFlags )
  {
    v246 = 4588716LL;
LABEL_712:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v246);
  }
  return 3221225807LL;
}
