/*
 * XREFs of NtfsMountVolume @ 0x1C014147C
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0114E78 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00247FC (McTemplateK0phzr1jhzr4hzr6.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C00281E8 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0029CB8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeMftViewCounts @ 0x1C002B3D8 (NtfsInitializeMftViewCounts.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsAreClustersDangling @ 0x1C002B77C (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C002B7C0 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C002B824 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C003F7C8 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C003FADC (NtfsReallocateReservedUsaBuffer.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C0041360 (McTemplateK0phzr1jhzr4.c)
 *     McTemplateK0qjhzr2 @ 0x1C0041484 (McTemplateK0qjhzr2.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0041660 (NtfsCatchCorruptionExceptionFilter.c)
 *     WPP_SF_qqZZ @ 0x1C00438B8 (WPP_SF_qqZZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00CA3D0 (NtfsInitializeRestartTable.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D7880 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D7E40 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCF80 (NtfsInitializeMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateAttributeTable @ 0x1C01396C0 (NtfsUpdateAttributeTable.c)
 *     NtfsTelemetryMount @ 0x1C0139A38 (NtfsTelemetryMount.c)
 *     NtfsInitializeClusterAllocation @ 0x1C013C0AC (NtfsInitializeClusterAllocation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C013DABC (NtfsSynchronizeBootSectors.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C013DF44 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C013E560 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsOpenSystemFile @ 0x1C013E918 (NtfsOpenSystemFile.c)
 *     NtfsInitializeDevice @ 0x1C013F250 (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C0140D30 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0140FF8 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeName @ 0x1C0141228 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeQuotaFile @ 0x1C0145BC4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0145C5C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0145CFC (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0147364 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C0147404 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeCorruptLog @ 0x1C0148AA4 (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsStartLogFile @ 0x1C01539A4 (NtfsStartLogFile.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0158D10 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 *     NtfsOpenRootDirectory @ 0x1C015ACC4 (NtfsOpenRootDirectory.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015B1D0 (NtfsUpdateVolumeInfo.c)
 *     NtfsScanMftBitmap @ 0x1C015B6F8 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C015C0A4 (NtfsGetVolumeInformation.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C015C2E4 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C015C524 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015C6E4 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C015C91C (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C015CD34 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C015D008 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C015D108 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C015D168 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01A55A4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01AB7B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01AB84C (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01ACB88 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01AE02C (NtfsTriggerSpotVerify.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DCFB0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C01F7EA4 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _QWORD *a2, struct _ERESOURCE **a3, struct _MDL *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  __int128 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r14
  __int64 v16; // r8
  NTSTATUS v17; // r12d
  char *PoolWithTag; // r13
  int BootSector; // ebx
  unsigned __int8 v20; // cl
  int TrueSectorsPerCluster; // eax
  int v22; // edx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // eax
  char v28; // al
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  unsigned int v31; // eax
  int v32; // ecx
  char v33; // al
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // r12
  unsigned int v37; // ecx
  signed __int64 v38; // rdx
  unsigned __int16 *v39; // rbx
  PVOID v40; // rax
  const void **v41; // rbx
  __int16 v42; // ax
  PVOID v43; // rax
  unsigned int v44; // edx
  int v45; // r10d
  unsigned __int64 v46; // rbx
  unsigned int v47; // r9d
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // r12
  int *v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  char *v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // r12d
  unsigned int v59; // eax
  int v60; // r13d
  __int64 v61; // rbx
  char v62; // bl
  int v63; // r9d
  char *v64; // rcx
  char *v65; // rdx
  char v66; // cl
  int v67; // eax
  char *v68; // r13
  __int64 v69; // r8
  __int64 v70; // rdx
  unsigned int v71; // eax
  int v72; // ebx
  PVOID v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rcx
  volatile signed __int32 *v78; // r13
  char *v79; // r14
  volatile signed __int32 *v80; // rbx
  __int64 v81; // r8
  NTSTATUS Status; // edx
  _DWORD *v83; // r13
  __int64 v84; // rbx
  __int64 *v85; // r12
  _QWORD *v86; // rdx
  int v87; // r8d
  char *v88; // rbx
  __int64 v89; // rax
  int v90; // r9d
  unsigned int v91; // ebx
  unsigned int v92; // eax
  unsigned int j; // ecx
  __int64 v94; // r13
  struct _MDL *v95; // rax
  unsigned int *v96; // r13
  struct _MDL *v97; // rax
  int v98; // r9d
  __int64 v99; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  __int64 v101; // r10
  int v102; // ecx
  _QWORD *v103; // rbx
  __int64 v104; // r9
  int v105; // r9d
  int v106; // r9d
  __int64 v107; // rax
  unsigned int v108; // eax
  int v109; // r13d
  PVOID v110; // rcx
  struct _MDL *v111; // rbx
  PVOID v112; // r12
  char *v113; // r13
  int v114; // r8d
  int v115; // r9d
  __int64 v116; // rbx
  SIZE_T v117; // rdx
  __int64 v118; // r9
  int v119; // r9d
  char *v120; // r14
  int v121; // r9d
  __int64 v122; // rdx
  ULONG v123; // r8d
  int v124; // r9d
  __int64 v125; // rcx
  unsigned int v126; // eax
  int v127; // ecx
  char v128; // cl
  char v129; // al
  int v130; // r13d
  __int64 v131; // r8
  __int64 v132; // r8
  __int64 v133; // r8
  int *v134; // rbx
  int v135; // edx
  __int64 v136; // r8
  __int64 v137; // r9
  char v138; // dl
  int v139; // r8d
  __int64 v140; // r9
  int v141; // edx
  bool v142; // bl
  char *v143; // r13
  int v144; // eax
  unsigned int v145; // eax
  unsigned int v146; // eax
  unsigned int v147; // edx
  int v148; // ecx
  unsigned int v149; // eax
  unsigned int v150; // edx
  int v151; // edx
  struct _MDL *v152; // rcx
  char v153; // cl
  __int64 v154; // rax
  char v155; // dl
  int v156; // ecx
  unsigned __int8 v157; // cf
  char v158; // al
  char v159; // cl
  __int64 v160; // r8
  int v161; // eax
  unsigned int v162; // r8d
  unsigned int v163; // ecx
  __int64 v164; // r8
  __int64 v165; // r9
  signed __int64 v166; // rbx
  _QWORD *v167; // rax
  int v168; // ecx
  signed __int64 v169; // rdx
  bool v170; // zf
  signed __int64 v171; // r13
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // rcx
  bool v175; // zf
  signed __int64 v176; // rdx
  unsigned __int64 v177; // rdx
  struct _CC_FILE_SIZES *v178; // rbx
  int v179; // r9d
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v181; // rax
  __int64 v182; // rdx
  __int64 v183; // rdx
  unsigned int v184; // ecx
  char v185; // r13
  unsigned int i; // ebx
  __int64 v187; // rax
  PVOID v188; // rcx
  PMDL v189; // rcx
  __int64 v190; // rax
  __int64 v191; // rax
  __int64 v192; // rax
  __int64 v193; // rax
  __int64 v194; // rax
  __int64 v195; // rax
  __int64 v196; // rax
  __int64 v197; // rax
  __int64 v198; // rax
  __int64 v199; // rax
  __int64 v200; // rax
  __int64 v201; // rax
  __int64 v202; // rax
  char v203; // bl
  int v204; // ecx
  __int64 v205; // r9
  int v206; // ebx
  _QWORD *v208; // rcx
  struct _ERESOURCE *Context; // rbx
  _WORD *SharedWaiters; // rax
  unsigned __int16 v211; // r9
  ULONGLONG v212; // r14
  unsigned __int16 v213; // r12
  __int64 v214; // rcx
  __int64 v215; // r8
  char v216; // r10
  unsigned int v217; // r8d
  _LIST_ENTRY **p_Blink; // rax
  struct _OWNER_ENTRY *v219; // rdx
  __int64 v220; // r9
  unsigned __int16 v221; // cx
  unsigned __int16 v222; // dx
  __int128 *ActivityIdThread; // rax
  __int64 v224; // r8
  ULONGLONG v225; // rbx
  int Irp; // [rsp+98h] [rbp-4B8h]
  PIRP Irpa; // [rsp+98h] [rbp-4B8h]
  PIRP Irpb; // [rsp+98h] [rbp-4B8h]
  PVOID *v229; // [rsp+B0h] [rbp-4A0h]
  __int64 v230; // [rsp+C0h] [rbp-490h]
  unsigned __int16 v231[2]; // [rsp+D8h] [rbp-478h] BYREF
  char v232; // [rsp+DCh] [rbp-474h]
  __int64 v233; // [rsp+E0h] [rbp-470h]
  char v234; // [rsp+E8h] [rbp-468h]
  char v235; // [rsp+E9h] [rbp-467h]
  _BYTE v236[2]; // [rsp+EAh] [rbp-466h] BYREF
  unsigned __int16 v237; // [rsp+ECh] [rbp-464h]
  int v238; // [rsp+F0h] [rbp-460h]
  PVOID v239; // [rsp+F8h] [rbp-458h]
  char v240; // [rsp+100h] [rbp-450h]
  char v241; // [rsp+101h] [rbp-44Fh] BYREF
  char v242; // [rsp+102h] [rbp-44Eh]
  _BYTE v243[2]; // [rsp+103h] [rbp-44Dh] BYREF
  char v244; // [rsp+105h] [rbp-44Bh]
  char v245; // [rsp+106h] [rbp-44Ah]
  char v246; // [rsp+107h] [rbp-449h]
  char v247[4]; // [rsp+108h] [rbp-448h] BYREF
  unsigned int v248; // [rsp+10Ch] [rbp-444h]
  bool v249; // [rsp+110h] [rbp-440h]
  char v250; // [rsp+111h] [rbp-43Fh]
  char updated; // [rsp+112h] [rbp-43Eh]
  char v252; // [rsp+113h] [rbp-43Dh]
  char v253; // [rsp+114h] [rbp-43Ch]
  char v254; // [rsp+115h] [rbp-43Bh]
  char restarted; // [rsp+116h] [rbp-43Ah]
  char v256; // [rsp+117h] [rbp-439h]
  PVOID v257; // [rsp+118h] [rbp-438h]
  char v258[8]; // [rsp+120h] [rbp-430h] BYREF
  char *v259; // [rsp+128h] [rbp-428h]
  __int64 v260; // [rsp+130h] [rbp-420h]
  _QWORD *v261; // [rsp+138h] [rbp-418h]
  __int64 v262; // [rsp+140h] [rbp-410h]
  PVOID VirtualAddress[2]; // [rsp+148h] [rbp-408h] BYREF
  int v264[3]; // [rsp+158h] [rbp-3F8h] BYREF
  ULONG ReturnLength; // [rsp+164h] [rbp-3ECh] BYREF
  int v266; // [rsp+168h] [rbp-3E8h]
  int v267; // [rsp+16Ch] [rbp-3E4h]
  unsigned __int16 v268; // [rsp+170h] [rbp-3E0h]
  unsigned int v269; // [rsp+178h] [rbp-3D8h] BYREF
  __int16 v270; // [rsp+17Ch] [rbp-3D4h]
  __int16 v271; // [rsp+17Eh] [rbp-3D2h]
  PVOID Src; // [rsp+180h] [rbp-3D0h] BYREF
  char v273; // [rsp+188h] [rbp-3C8h]
  _QWORD *v274; // [rsp+190h] [rbp-3C0h] BYREF
  int v275; // [rsp+198h] [rbp-3B8h]
  char *v276; // [rsp+1A0h] [rbp-3B0h]
  PVOID v277; // [rsp+1A8h] [rbp-3A8h]
  unsigned __int64 v278; // [rsp+1B0h] [rbp-3A0h]
  unsigned __int16 v279; // [rsp+1B8h] [rbp-398h] BYREF
  PVOID v280; // [rsp+1C0h] [rbp-390h]
  LARGE_INTEGER Lsn; // [rsp+1C8h] [rbp-388h] BYREF
  __int64 v282; // [rsp+1D0h] [rbp-380h] BYREF
  __int64 v283; // [rsp+1D8h] [rbp-378h]
  PVOID v284; // [rsp+1E0h] [rbp-370h]
  __int64 v285; // [rsp+1E8h] [rbp-368h] BYREF
  unsigned int Data; // [rsp+1F0h] [rbp-360h] BYREF
  __int64 v287; // [rsp+1F8h] [rbp-358h] BYREF
  __int64 v288; // [rsp+200h] [rbp-350h]
  PVOID v289; // [rsp+208h] [rbp-348h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+210h] [rbp-340h]
  __int64 v291; // [rsp+218h] [rbp-338h] BYREF
  struct _ERESOURCE **v292; // [rsp+220h] [rbp-330h]
  __int64 v293; // [rsp+228h] [rbp-328h] BYREF
  PMDL Mdl; // [rsp+230h] [rbp-320h]
  unsigned int v295; // [rsp+238h] [rbp-318h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+240h] [rbp-310h] BYREF
  unsigned __int16 v297; // [rsp+250h] [rbp-300h]
  unsigned __int8 v298; // [rsp+252h] [rbp-2FEh]
  __int16 v299; // [rsp+254h] [rbp-2FCh]
  char v300; // [rsp+256h] [rbp-2FAh]
  __int16 v301; // [rsp+258h] [rbp-2F8h]
  __int16 v302; // [rsp+25Ah] [rbp-2F6h]
  char v303; // [rsp+25Ch] [rbp-2F4h]
  __int16 v304; // [rsp+25Eh] [rbp-2F2h]
  __int16 v305; // [rsp+260h] [rbp-2F0h]
  __int16 v306; // [rsp+262h] [rbp-2EEh]
  int v307; // [rsp+264h] [rbp-2ECh]
  int v308; // [rsp+268h] [rbp-2E8h]
  PDEVICE_OBJECT TargetDevice; // [rsp+270h] [rbp-2E0h]
  HANDLE KeyHandle; // [rsp+278h] [rbp-2D8h] BYREF
  ULONGLONG v311; // [rsp+280h] [rbp-2D0h]
  __int64 v312; // [rsp+288h] [rbp-2C8h]
  _WORD v313[4]; // [rsp+290h] [rbp-2C0h] BYREF
  __int64 v314; // [rsp+298h] [rbp-2B8h]
  char *v315; // [rsp+2B0h] [rbp-2A0h]
  __int64 v316; // [rsp+2B8h] [rbp-298h]
  int v317; // [rsp+2C0h] [rbp-290h]
  LARGE_INTEGER FileOffset; // [rsp+2C8h] [rbp-288h] BYREF
  struct _CC_FILE_SIZES *v319; // [rsp+2D0h] [rbp-280h]
  char *v320; // [rsp+2D8h] [rbp-278h]
  __int64 v321; // [rsp+2E0h] [rbp-270h] BYREF
  _QWORD *v322; // [rsp+2F0h] [rbp-260h]
  unsigned __int16 v323; // [rsp+300h] [rbp-250h] BYREF
  PVOID P; // [rsp+308h] [rbp-248h]
  int v325; // [rsp+310h] [rbp-240h] BYREF
  const wchar_t *v326; // [rsp+318h] [rbp-238h]
  _UNICODE_STRING ValueName; // [rsp+320h] [rbp-230h] BYREF
  __int64 v328[6]; // [rsp+350h] [rbp-200h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+380h] [rbp-1D0h] BYREF
  int v330[24]; // [rsp+3B8h] [rbp-198h] BYREF
  const GUID *v331; // [rsp+418h] [rbp-138h] BYREF
  __int128 v332; // [rsp+420h] [rbp-130h] BYREF
  PVOID Bcb[2]; // [rsp+438h] [rbp-118h] BYREF
  __int128 v334; // [rsp+448h] [rbp-108h]
  __int128 v335; // [rsp+458h] [rbp-F8h]
  __int128 v336; // [rsp+468h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+478h] [rbp-D8h]
  __int128 v338; // [rsp+488h] [rbp-C8h]
  __int128 v339; // [rsp+498h] [rbp-B8h]
  __int128 v340; // [rsp+4A8h] [rbp-A8h]
  _QWORD v341[6]; // [rsp+4B8h] [rbp-98h] BYREF
  ULONGLONG v342; // [rsp+4E8h] [rbp-68h]
  ULONGLONG v343; // [rsp+4F0h] [rbp-60h]

  v261 = a2;
  v288 = a1;
  v316 = a1;
  v260 = a1;
  VirtualAddress[1] = a2;
  v322 = a2;
  v292 = a3;
  Mdl = a4;
  v238 = 0;
  v266 = 0;
  v267 = 0;
  v274 = 0LL;
  v289 = 0LL;
  v257 = 0LL;
  v284 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v334 = 0LL;
  v335 = 0LL;
  v336 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v338 = 0LL;
  v339 = 0LL;
  v340 = 0LL;
  v247[0] = 0;
  v232 = 0;
  v240 = 0;
  v252 = 0;
  v234 = 1;
  v242 = 0;
  v235 = 0;
  updated = 0;
  v245 = 0;
  v231[0] = 0;
  v277 = 0LL;
  v236[0] = 0;
  v246 = 0;
  v233 = 1182342LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v8 = MEMORY[0xFFFFF78000000014];
  v262 = MEMORY[0xFFFFF78000000014];
  v341[0] = UnbiasedInterruptTime;
  v237 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v332);
    v11 = &v332;
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    v331 = (const GUID *)v11;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v7, v6);
    if ( ActivityIdThread )
    {
      v332 = *ActivityIdThread;
      v331 = (const GUID *)&v332;
    }
    else
    {
      v331 = 0LL;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182379LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v224 = 1182380LL;
    goto LABEL_575;
  }
  v12 = a2[23];
  v312 = v12;
  TargetDevice = *(PDEVICE_OBJECT *)(v12 + 16);
  v13 = *(_QWORD *)(v12 + 8);
  v283 = v13;
  v14 = *(_QWORD *)(v13 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    a2[7] = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182400LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v224 = 1182401LL;
    goto LABEL_575;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v12 + 16) )
  {
    if ( (dword_1C0087210 & 0x1000) != 0 )
    {
      v206 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 1182428LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741077, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 1182429LL);
      return (unsigned int)v206;
    }
    v15 = 0LL;
    v239 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v17 = NtfsInitializeDevice(a1, v13, (__int64)TargetDevice, v247, (PDEVICE_OBJECT *)&v274);
    v238 = v17;
    if ( v17 < 0 )
      goto LABEL_15;
    v15 = *(char **)(a1 + 64);
    v239 = v15;
    v320 = v15;
    v259 = v15;
    *((_DWORD *)v15 + 2059) = HIDWORD(v262);
    *((_DWORD *)v15 + 2058) = v8;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v15 + 89), 0x6646744Eu);
    v257 = PoolWithTag;
    BootSector = NtfsReadBootSector(a1, (__int64)v261, (__int64)v15, PoolWithTag, 3);
    v317 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v17 = -1073741489;
LABEL_13:
        v238 = v17;
LABEL_14:
        v15 = (char *)v239;
LABEL_15:
        PoolWithTag = (char *)v257;
        goto LABEL_422;
      }
      v160 = 1182475LL;
LABEL_421:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v160);
      goto LABEL_12;
    }
    v233 = 0x1B300120B22LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v15);
    v246 = 1;
    v297 = *(_WORD *)(PoolWithTag + 11);
    v298 = PoolWithTag[13];
    v20 = v298;
    v299 = *((_WORD *)PoolWithTag + 7);
    v300 = PoolWithTag[16];
    v301 = *(_WORD *)(PoolWithTag + 17);
    v302 = *(_WORD *)(PoolWithTag + 19);
    v303 = PoolWithTag[21];
    v304 = *((_WORD *)PoolWithTag + 11);
    v305 = *((_WORD *)PoolWithTag + 12);
    v306 = *((_WORD *)PoolWithTag + 13);
    v307 = *((_DWORD *)PoolWithTag + 7);
    v308 = *((_DWORD *)PoolWithTag + 8);
    *((_DWORD *)v15 + 89) = v297;
    TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(v20);
    v23 = v22 * TrueSectorsPerCluster;
    *((_DWORD *)v15 + 87) = v23;
    if ( (unsigned int)(v23 - 512) > 0x1FFE00 || ((v23 - 1) & v23) != 0 )
    {
      v233 = 0x1B400120B6BLL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v160 = 1182572LL;
      goto LABEL_421;
    }
    NtfsComputeTrimLimitsForVolume(v15);
    *((_QWORD *)v15 + 52) = *((_QWORD *)PoolWithTag + 5);
    *((_QWORD *)v15 + 50) = *((_QWORD *)PoolWithTag + 6);
    *((_QWORD *)v15 + 51) = *((_QWORD *)PoolWithTag + 7);
    v233 = 0x1B500120B87LL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, (__int64)v261, (__int64)v15, PoolWithTag, BootSector);
    if ( (dword_1C0087210 & 0x20) != 0 )
      *((_DWORD *)v15 + 1579) |= 1u;
    if ( (dword_1C0087210 & 0x800) != 0 )
      *((_DWORD *)v15 + 1579) |= 2u;
    v24 = *((_DWORD *)v15 + 87) - 1;
    *((_DWORD *)v15 + 118) = v24;
    *((_DWORD *)v15 + 119) = ~v24;
    *((_DWORD *)v15 + 120) = 0;
    v25 = *((_DWORD *)v15 + 87);
    v26 = 0;
    while ( 1 )
    {
      v248 = v25;
      if ( v25 <= 1 )
        break;
      *((_DWORD *)v15 + 120) = ++v26;
      v25 >>= 1;
    }
    *((_DWORD *)v15 + 99) = 4096 >> v26;
    if ( !(4096 >> v26) )
      *((_DWORD *)v15 + 99) = 1;
    v27 = (unsigned int)(*((_DWORD *)v15 + 78) + *((_DWORD *)v15 + 118)) >> *((_DWORD *)v15 + 120);
    *((_DWORD *)v15 + 78) = v27;
    if ( !v27 )
      *((_DWORD *)v15 + 78) = 1;
    v28 = PoolWithTag[64];
    if ( v28 >= 0 )
    {
      *((_DWORD *)v15 + 88) = v28 << *((_DWORD *)v15 + 120);
      v161 = PoolWithTag[64];
    }
    else
    {
      v29 = 1 << -v28;
      *((_DWORD *)v15 + 88) = v29;
      v30 = *((_DWORD *)v15 + 87);
      if ( v29 < v30 )
      {
        *((_DWORD *)v15 + 97) = v30 / v29;
LABEL_34:
        *((_DWORD *)v15 + 121) = 0;
        v31 = *((_DWORD *)v15 + 88);
        v32 = 0;
        while ( 1 )
        {
          v248 = v31;
          if ( v31 <= 1 )
            break;
          *((_DWORD *)v15 + 121) = ++v32;
          v31 >>= 1;
        }
        *((_DWORD *)v15 + 122) = v32 - *((_DWORD *)v15 + 120);
        if ( !*((_DWORD *)v15 + 96) )
          *((_DWORD *)v15 + 122) = *((_DWORD *)v15 + 120) - *((_DWORD *)v15 + 121);
        *((_DWORD *)v15 + 98) = 0x100000000LL >> v15[480];
        v33 = PoolWithTag[68];
        if ( v33 < 0 )
        {
          v162 = 1 << -v33;
          *((_DWORD *)v15 + 86) = v162;
          v163 = *((_DWORD *)v15 + 87);
          if ( v162 >= v163 )
            *((_DWORD *)v15 + 85) = v162 / v163;
          else
            *((_DWORD *)v15 + 85) = v162 >> 9;
        }
        else
        {
          *((_DWORD *)v15 + 85) = v33;
          *((_DWORD *)v15 + 86) = v33 << *((_DWORD *)v15 + 120);
        }
        v34 = (__int64)(*((_QWORD *)v15 + 52) * *((unsigned int *)v15 + 89)) >> v15[480];
        *((_QWORD *)v15 + 36) = v34;
        *((_QWORD *)v15 + 41) = v34;
        *((_WORD *)v15 + 380) = -1;
        if ( *((_DWORD *)v15 + 87) > 0x1000u )
          *((_WORD *)v15 + 380) = -256;
        *((_DWORD *)v15 + 84) = (unsigned int)(5 * *((_DWORD *)v15 + 88)) >> 4;
        *((_QWORD *)v15 + 54) = *((_QWORD *)PoolWithTag + 9);
        v35 = *((_DWORD *)PoolWithTag + 18);
        v36 = v283;
        v262 = v283;
        *(_DWORD *)(v283 + 24) = v35;
        v37 = *((_DWORD *)v15 + 87);
        if ( v37 < 0x10000 )
          v37 = 0x10000;
        *((_DWORD *)v15 + 1182) = v37;
        *((_DWORD *)v15 + 1183) = (v37 + *((_DWORD *)v15 + 118)) >> *((_DWORD *)v15 + 120);
        v38 = ((unsigned __int64)*((unsigned int *)v15 + 87) << 32) - *((unsigned int *)v15 + 1182);
        *((_QWORD *)v15 + 928) = v38;
        *((_QWORD *)v15 + 592) = v38 >> v15[480];
        if ( (*(_DWORD *)(*(_QWORD *)(v36 + 16) + 48LL) & 0x100) != 0 )
        {
          ++*((_DWORD *)v15 + 67);
          dword_1C0087210 |= 0x100000u;
        }
        if ( (dword_1C0087210 & 0x8000) == 0 && (*((_DWORD *)v15 + 6) & 0x40000) == 0 )
          *((_DWORD *)v15 + 1301) |= 1u;
        NtfsInitializeMftViewCounts((__int64)v15);
        v233 = 0x1B600120C8BLL;
        v287 = 0LL;
        v39 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, *((unsigned int *)v15 + 88), 0x6646744Eu);
        v277 = v39;
        memset(v39, 0, *((unsigned int *)v15 + 88));
        NtfsInitializeMftRecord(0LL, (__int64)v15, (__int64)&v287, (__int64)v39, 0LL, 0);
        v40 = ExAllocatePoolWithTag((POOL_TYPE)17, v39[10] + 4LL, 0x6646744Eu);
        *((_QWORD *)v15 + 679) = v40;
        memmove(v40, v39, v39[10] + 4LL);
        ExFreePoolWithTag(v39, 0);
        v277 = 0LL;
        v17 = ObQueryNameString(*(PVOID *)(v36 + 16), 0LL, 0, &ReturnLength);
        v238 = v17;
        if ( v17 == -1073741820 )
        {
          v284 = ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x6646744Eu);
          v17 = ObQueryNameString(*(PVOID *)(v262 + 16), (POBJECT_NAME_INFORMATION)v284, ReturnLength, &ReturnLength);
          v238 = v17;
        }
        if ( v17 < 0 )
        {
          v233 = 0x1B700120CC1LL;
LABEL_422:
          if ( v232 )
          {
            ExReleaseResourceLite((PERESOURCE)v15 + 62);
            v232 = 0;
          }
          if ( v289 )
            CcUnpinData(v289);
          if ( v284 )
            ExFreePoolWithTag(v284, 0);
          if ( v277 )
            ExFreePoolWithTag(v277, 0);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          v185 = v234;
          if ( v242 )
          {
            LOBYTE(v16) = v234;
            NtfsCloseAttributesFromRestart(a1, v15, v16);
          }
          for ( i = 0; ; ++i )
          {
            v248 = i;
            if ( i >= 8 )
              break;
            v187 = i;
            v188 = Bcb[i];
            if ( v188 )
            {
              CcUnpinData(v188);
              v187 = i;
              Bcb[i] = 0LL;
            }
            v189 = MemoryDescriptorList[v187];
            Mdl = v189;
            if ( v189 )
            {
              if ( (v189->MdlFlags & 2) != 0 )
              {
                MmUnlockPages(v189);
                v189 = Mdl;
              }
              IoFreeMdl(v189);
              MemoryDescriptorList[i] = 0LL;
            }
          }
          if ( v274 )
          {
            v15 = (char *)(v274 + 42);
            v239 = v274 + 42;
            v190 = v274[48];
            if ( v190
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v190 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL), 0);
            }
            v191 = *((_QWORD *)v15 + 7);
            if ( v191
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v191 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 7) + 168LL), 0);
            }
            v192 = *((_QWORD *)v15 + 8);
            if ( v192
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v192 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 8) + 168LL), 0);
            }
            v193 = *((_QWORD *)v15 + 23);
            if ( v193
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v193 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 23) + 168LL), 0);
            }
            v194 = *((_QWORD *)v15 + 10);
            if ( v194 )
            {
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v194 + 168) + 96LL) + 64LL)) )
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 168LL), 0);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 10), 1, 0);
              if ( !v245 )
                *((_QWORD *)v15 + 10) = 0LL;
            }
            v195 = *((_QWORD *)v15 + 16);
            if ( v195 )
            {
              if ( !v185 )
              {
                NtfsDecrementCloseCounts(a1, v195, 0, 1, 0, 0, v258);
                v195 = *((_QWORD *)v15 + 16);
              }
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v195 + 168) + 96LL) + 64LL)) )
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 16) + 168LL), 0);
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 16), 1, 0);
              if ( !v185 )
                *((_QWORD *)v15 + 16) = 0LL;
            }
            v196 = *((_QWORD *)v15 + 4);
            if ( v196
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v196 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 4) + 168LL), 0);
            }
            v197 = *((_QWORD *)v15 + 9);
            if ( v197
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v197 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 9) + 168LL), 0);
            }
            v198 = *((_QWORD *)v15 + 11);
            if ( v198
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v198 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 11) + 168LL), 0);
            }
            v199 = *((_QWORD *)v15 + 25);
            if ( v199
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v199 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 25) + 168LL), 0);
            }
            v200 = *((_QWORD *)v15 + 13);
            if ( v200
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v200 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 13) + 168LL), 0);
            }
            v201 = *((_QWORD *)v15 + 5);
            if ( v201
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v201 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 5) + 168LL), 0);
            }
            v202 = *((_QWORD *)v15 + 12);
            if ( v202
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v202 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 12) + 168LL), 0);
            }
            if ( !v185 )
            {
LABEL_506:
              if ( v292 )
              {
                _InterlockedAdd((volatile signed __int32 *)v15 + 63, 1u);
                _InterlockedAdd((volatile signed __int32 *)v239 + 65, 1u);
                v208 = v239;
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v239 + 743) + 64LL), 1u);
                _InterlockedAdd((volatile signed __int32 *)(v208[743] + 48LL), 1u);
                v185 = v234;
                v15 = (char *)v239;
              }
LABEL_467:
              if ( v247[0] )
              {
                NtfsReleaseVcbCheckDelete(a1, (__int64)v15);
                if ( v185 )
                  v15 = 0LL;
                v239 = v15;
              }
              v341[v237++] = KeQueryUnbiasedInterruptTime();
              NtfsForEachVcb(a1, (__int64)NtfsFilterVcbForDeletion, 0LL, (__int64)NtfsCheckVcbForDeletion, 0LL, 0, 0);
              if ( v185 )
                goto LABEL_472;
              Context = (struct _ERESOURCE *)v239;
              *((_QWORD *)v239 + 790) = MEMORY[0xFFFFF78000000014];
              IoRegisterPlugPlayNotification(
                EventCategoryTargetDeviceChange,
                0,
                *(PVOID *)(Context->OwnerEntry.OwnerThread + 264),
                DriverObject,
                (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutine,
                Context,
                &Context[73].ExclusiveWaiters);
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v221 = *((_WORD *)Context[2].SharedWaiters + 3);
                if ( v221 > 0x40u || (v221 & 1) != 0 )
                  v221 = 0;
                v313[0] = v221;
                v222 = *((_WORD *)Context[2].SharedWaiters + 3);
                if ( v222 > 0x40u || (v222 & 1) != 0 )
                  v222 = 0;
                v313[1] = v222;
                v314 = 0LL;
                if ( v221 )
                  v314 = (__int64)Context[2].SharedWaiters + 32;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qqZZ(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xAu,
                    (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
                    a1,
                    Context,
                    v313,
                    &Context[72].SystemResourcesList.Blink);
                }
              }
              if ( (dword_1C0087210 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
              {
                NtfsFillVcbVolumeGuid(a1);
                NtfsRepairGetVolumeId(a1, (__int64)Context, 0, (__int64)&v279, v236);
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                {
                  SharedWaiters = Context[2].SharedWaiters;
                  v211 = SharedWaiters[3];
                  if ( v211 > 0x40u || (v211 & 1) != 0 )
                    v211 = 0;
                  LOWORD(v230) = v211 >> 1;
                  LOWORD(v229) = v279 >> 1;
                  LOWORD(Irpb) = LOWORD(Context[72].SystemResourcesList.Blink) >> 1;
                  McTemplateK0phzr1jhzr4hzr6(
                    (__int64)&Context[71].OwnerEntry,
                    (__int64)&NTFS_ETW_EVENT_VOLUME_MOUNT,
                    (__int64)v331,
                    Context,
                    Irpb,
                    Context[72].OwnerTable,
                    &Context[71].OwnerEntry,
                    v229,
                    v280,
                    v230,
                    SharedWaiters + 16);
                }
                if ( v236[0] )
                {
                  ExFreePoolWithTag(v280, 0);
                  v236[0] = 0;
                }
              }
              v212 = KeQueryUnbiasedInterruptTime();
              v311 = v212;
              v213 = v237;
              v341[v237] = v212;
              NtfsTelemetryFillVcbVolumeState(Context);
              if ( NtfsTelemetryGuard(0x800u) )
                NtfsTelemetryMount(
                  a1,
                  (__int128 **)&v331,
                  (__int64)Context,
                  v238,
                  v212 - UnbiasedInterruptTime,
                  v213 + 1,
                  (__int64)v341);
              NtfsPurgeFileRecordCache(a1);
              ExAcquireResourceExclusiveLite(Context + 62, 1u);
              v232 = 1;
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v240 = 1;
              NtfsSetIrpContextVcb(a1, (__int64)Context);
              if ( (dword_1C0087210 & 0x1000) != 0 )
              {
                ExReleaseResourceLite(&Resource);
                v240 = 0;
                ExReleaseResourceLite(Context + 62);
                v232 = 0;
                NtfsShutdownVolume(a1, (int)Context);
                ExAcquireResourceExclusiveLite(Context + 62, 1u);
                v232 = 1;
                ExAcquireResourceExclusiveLite(&Resource, 1u);
                v240 = 1;
              }
              v215 = v231[0];
              LOBYTE(v215) = LOBYTE(v231[0]) >> 7;
              NtfsSetVcbShortNameCreationFlag(v214, Context, v215);
              NtfsSetVcbCorruptionHandlingFlags((__int64)Context);
              v216 = 0;
              v244 = 0;
              v217 = dword_1C0087614;
              if ( dword_1C0087614 >= 0 && (dword_1C0087614 & 0x40000000) == 0 )
              {
                v217 = dword_1C0087614 | 0x80000000;
                dword_1C0087614 = v217;
                v216 = 1;
                v244 = 1;
                if ( (v217 & 1) != 0 )
                {
                  v217 |= 2u;
                  dword_1C0087614 = v217;
                }
              }
              if ( byte_1C0086E5A == 1
                && (*(_DWORD *)(*((_QWORD *)Context[2].SharedWaiters + 2) + 48LL) & 0x100) != 0
                && (v217 & 2) != 0 )
              {
                if ( (__int64)Context[2].Reserved2 > (qword_1C0087618 + Context[4].OwnerEntry.TableSize) >> LOBYTE(Context[4].ActiveEntries) )
                {
                  if ( (v217 & 1) != 0 )
                    goto LABEL_523;
                  v217 |= 1u;
                }
                else
                {
                  if ( (v217 & 1) == 0 )
                    goto LABEL_523;
                  v217 &= ~1u;
                }
                v244 = 1;
                v216 = 1;
                dword_1C0087614 = v217;
              }
LABEL_523:
              if ( v216 )
              {
                v326 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
                v325 = 8126586;
                ValueName.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
                *(_DWORD *)&ValueName.Length = 3670070;
                Data = v217;
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = 576;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)&v325;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenKey(&KeyHandle, 0x20006u, &ObjectAttributes) >= 0 )
                {
                  ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
                  ZwClose(KeyHandle);
                }
              }
              NtfsUpdateProjectedCorruptionState(a1, Context);
              if ( (HIDWORD(Context->SystemResourcesList.Flink) & 0x8000823) == 1
                && (HIDWORD(Context->SystemResourcesList.Flink) & 0x12000004) == 0x10000000
                && !HIDWORD(Context[63].SystemResourcesList.Blink) )
              {
                NtfsSendVolumeCorruptionActionEvent(a1, (__int64)Context);
              }
              p_Blink = &Context->SystemResourcesList.Blink;
              v219 = (struct _OWNER_ENTRY *)qword_1C0086EA0;
              if ( *(__int64 **)qword_1C0086EA0 != &qword_1C0086E98 )
                __fastfail(3u);
              *p_Blink = (_LIST_ENTRY *)&qword_1C0086E98;
              Context->OwnerTable = v219;
              v219->OwnerThread = (ERESOURCE_THREAD)p_Blink;
              qword_1C0086EA0 = (__int64)&Context->SystemResourcesList.Blink;
              ExReleaseResourceLite(&Resource);
              v240 = 0;
              if ( ((__int64)Context[63].SystemResourcesList.Blink & 8) != 0 )
                NtfsTriggerSpotVerify(a1, Context, (unsigned int)dword_1C0087088, v220);
              ExReleaseResourceLite(Context + 62);
              v232 = 0;
              if ( v292 )
                *v292 = Context;
              if ( v283 )
                EfsNotifyVolumeMount(*(PVOID *)(v283 + 16));
              KeClearEvent((PRKEVENT)(*(_QWORD *)&Context[57].OwnerTable[1].0 + 1280LL));
              _InterlockedOr((volatile signed __int32 *)&Context[57].OwnerTable[8].TableSize, 0x4000u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)&Context[57].OwnerTable[1].0 + 912LL), 1u);
LABEL_472:
              v206 = v238;
              if ( NtfsStatusDebugFlags && v238 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v238, 1186341LL);
              LOBYTE(v205) = v322 != 0LL;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)v261, v206, v205, v206 >= 0);
              if ( v206 >= 0 )
                ObfDereferenceObject(*((PVOID *)v239 + 27));
              return (unsigned int)v206;
            }
            *(_DWORD *)(a1 + 24) = 0;
            do
            {
              v203 = 0;
              v241 = 0;
              NtfsReleaseAllResources(a1);
              if ( (*(_DWORD *)(a1 + 12) & 0x3000) != 0 || (*(_BYTE *)(a1 + 336) & 1) != 0 )
              {
                NtfsProcessAttachedCorruptions(a1, &v241);
                v203 = v241;
              }
            }
            while ( v203 );
            NtfsFillVcbVolumeGuid(a1);
            NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 && v17 != -1073741489 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v15, 1, (__int64)&v279, v236);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                McTemplateK0qjhzr2(
                  (__int64)(v15 + 7432),
                  v279 >> 1,
                  v331,
                  v17,
                  (__int64)(v15 + 7432),
                  v279 >> 1,
                  (__int64)v280);
              if ( v236[0] )
              {
                ExFreePoolWithTag(v280, 0);
                v236[0] = 0;
              }
            }
            if ( v246 )
            {
              if ( v17 != -1073741608 && v17 != -1073741432 )
              {
                v225 = KeQueryUnbiasedInterruptTime();
                v311 = v225;
                if ( NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryFailedMount((unsigned int)&v331, (_DWORD)v15, v17, v233, v225 - UnbiasedInterruptTime);
              }
            }
            NtfsPerformDismountOnVcb(a1, (__int64)v15, 1, 1, &v291);
            if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
              || (v204 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL), v204 == -1073741432)
              || v204 == -1073741608 )
            {
              if ( v291 )
                *(_QWORD *)(v312 + 8) = v291;
            }
            *(_QWORD *)(a1 + 64) = 0LL;
            *(_DWORD *)(a1 + 12) &= ~0x100000u;
          }
          if ( v185 )
            goto LABEL_467;
          goto LABEL_506;
        }
        v233 = 0x1B800120CC5LL;
        v41 = (const void **)v284;
        v42 = *(_WORD *)v284;
        *((_WORD *)v15 + 3748) = *(_WORD *)v284;
        *((_WORD *)v15 + 3749) = v42;
        v43 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v41, 0x6646744Eu);
        *((_QWORD *)v15 + 938) = v43;
        memmove(v43, v41[1], *(unsigned __int16 *)v41);
        v341[v237] = KeQueryUnbiasedInterruptTime();
        v237 = 2;
        v44 = 4 * *((_DWORD *)v15 + 88);
        v45 = *((_DWORD *)v15 + 120);
        v46 = (v44 + *((_DWORD *)v15 + 118)) >> v45;
        v295 = (v44 + *((_DWORD *)v15 + 118)) >> v45;
        v47 = *((_DWORD *)v15 + 87);
        v16 = v47;
        if ( v44 >= v47 )
          v16 = v44;
        v48 = *((_QWORD *)v15 + 50);
        v49 = *((_QWORD *)v15 + 51);
        if ( v48 <= v49 )
          v50 = v49 - v48;
        else
          v50 = v48 - v49;
        v51 = (unsigned int)v16;
        if ( v50 << v45 < (unsigned int)v16 )
        {
          v233 = 0x1B900120D10LL;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_12;
          v160 = 1182993LL;
          goto LABEL_421;
        }
        if ( v47 > dword_1C00874D8 )
        {
          v238 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v15);
          if ( v238 < 0 )
          {
            v233 = 0x20E00120D20LL;
            if ( NtfsStatusDebugFlags )
            {
              v164 = 1183009LL;
LABEL_274:
              v17 = v238;
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v238, v164);
              goto LABEL_14;
            }
            goto LABEL_279;
          }
        }
        v52 = (int *)*((_QWORD *)v15 + 649);
        if ( *((_DWORD *)v15 + 87) > (unsigned int)v52[36] && v52 == &dword_1C0087528 )
        {
          v238 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v15);
          if ( v238 < 0 )
          {
            v233 = 0x20F00120D2DLL;
            if ( NtfsStatusDebugFlags )
            {
              v164 = 1183022LL;
              goto LABEL_274;
            }
LABEL_279:
            v17 = v238;
            goto LABEL_14;
          }
        }
        v233 = 0x1BA00120D33LL;
        NtfsOpenSystemFile(a1, (__int64 *)v15 + 6, (__int64)v15, 0, v51, 128, 1);
        v54 = 54LL;
        if ( !NtfsDiskAccountingEnabled )
          v54 = 38LL;
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v15 + 6) + 264LL), v54, v53);
        Lsn.QuadPart = v46;
        v233 = 0x1BB00120D4ELL;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v15 + 6) + 384LL), 0LL, *((_QWORD *)v15 + 50), v46, 0, 1) )
        {
          v233 = 0x1BC00120D57LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183064LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183064LL);
        }
        v233 = 0x1BD00120D5FLL;
        NtfsOpenSystemFile(a1, (__int64 *)v15 + 7, (__int64)v15, 1, v51, 128, 1);
        CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 7) + 264LL), 1u, 1u);
        v233 = 0x1BE00120D6BLL;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v15 + 7) + 384LL), 0LL, *((_QWORD *)v15 + 51), v46, 0, 1) )
        {
          v233 = 0x1BF00120D74LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183093LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183093LL);
        }
        v233 = 0x1C100120D9DLL;
        v55 = v15 + 184;
        NtfsOpenSystemFile(a1, (__int64 *)v15 + 23, (__int64)v15, 3, *((_QWORD *)v15 + 36) << v15[480], 128, 0);
        v233 = 0x1C200120DA7LL;
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v15 + 23) + 384LL), 0LL, 0LL, *((_QWORD *)v15 + 36), 0, 1) )
        {
          v233 = 0x1C300120DB0LL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183153LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183153LL);
        }
        v56 = *(_QWORD *)v55;
        v57 = *(_QWORD *)(*(_QWORD *)v55 + 168LL);
        if ( !*(_QWORD *)(v57 + 288) )
        {
          TxfSetupTxfRmcbForFcb(v57, &RootIndexFileReference, 0);
          v56 = *((_QWORD *)v15 + 23);
        }
        *(_DWORD *)(*(_QWORD *)(v56 + 168) + 4LL) |= 8u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v55 + 168LL) + 174LL) = 1;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v55 + 168LL) + 172LL) = 1;
        v233 = 0x1C400120DCBLL;
        v58 = 0;
        v248 = 0;
        v59 = 0;
        v60 = 0;
        while ( v59 < 4 )
        {
          LOWORD(v264[1]) = 0;
          v264[0] = v58;
          HIWORD(v264[1]) = v58;
          if ( !v60 )
            HIWORD(v264[1]) = 1;
          v61 = (unsigned int)(2 * v60);
          NtfsReadMftRecord(a1, (__int64)v15, v264, 0LL, Irp, 2, &Bcb[v61], VirtualAddress);
          NtfsMapStream(
            a1,
            *((_QWORD *)v15 + 7),
            (LARGE_INTEGER)(unsigned int)(*((_DWORD *)v15 + 88) * v60),
            *((_DWORD *)v15 + 88),
            &Bcb[(unsigned int)(v61 + 1)],
            &Src);
          v62 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)v264, 0LL, 0, &v293);
          v254 = v62;
          if ( v62 && !v60 )
          {
            memset(v330, 0, 0x58uLL);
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
                    (__int64)v330)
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
                   (__int64)v330) )
            {
              v75 = *(unsigned __int16 *)(*(_QWORD *)v330 + 20LL);
              if ( *(_BYTE *)(v75 + *(_QWORD *)v330 + 64) != 3 )
                goto LABEL_100;
              v74 = (unsigned int)(*(_DWORD *)(v75 + *(_QWORD *)v330 + 66) - *(_DWORD *)L"$MFT");
              if ( !(_DWORD)v74 )
                v74 = *(unsigned __int16 *)(v75 + *(_QWORD *)v330 + 70) - (unsigned int)aMft[2];
              if ( (_DWORD)v74 )
              {
LABEL_100:
                v62 = 0;
                v254 = 0;
              }
            }
            NtfsCleanupAttributeContext(v74, v330);
          }
          if ( !v62 )
          {
            if ( VirtualAddress[0] == Src
              || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)v264, 0LL, 0, &v293)
              || (*((_DWORD *)v15 + 1) & 0x2000000) != 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1183299, v63, (__int64)v264, 0LL, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120E43LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1183299LL);
              NtfsRaiseStatusInternal(a1, -1073741774, (int)v264, 0, 1183299LL);
            }
            Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            NtfsPinMappedData(
              a1,
              *((_QWORD *)v15 + 6),
              (LARGE_INTEGER)(unsigned int)(v58 * *((_DWORD *)v15 + 88)),
              *((_DWORD *)v15 + 88),
              &Bcb[2 * v58]);
            memmove(VirtualAddress[0], Src, *((unsigned int *)v15 + 88));
            CcSetDirtyPinnedData(Bcb[2 * v58], &Lsn);
          }
          v59 = ++v58;
          v248 = v58;
          v60 = v58;
        }
        v64 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
        v315 = v64;
        v233 = 0x1C500120E4ELL;
        while ( 1 )
        {
          v64 += *((unsigned int *)v64 + 1);
          v315 = v64;
          if ( *(_DWORD *)v64 == 112 )
            break;
          if ( *(_DWORD *)v64 == -1 )
          {
            v233 = 0x1C700120EC5LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 1183430LL);
            NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183430LL);
          }
        }
        v65 = &v64[*((unsigned __int16 *)v64 + 10)];
        v268 = *((_WORD *)v65 + 5);
        v231[0] = v268;
        v15[762] = v65[8];
        v15[763] = v65[9];
        v66 = v15[762];
        v256 = v66;
        if ( (unsigned __int8)(v66 - 1) > 2u )
        {
          v233 = 0x1C600120E6CLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 1183341LL);
          NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183341LL);
        }
        v249 = (unsigned __int8)v66 > 1u;
        v67 = *((_DWORD *)v15 + 6);
        v68 = v259;
        if ( (v67 & 0x40000) != 0 )
        {
          *((_DWORD *)v274 + 12) |= 0x10000000u;
          v67 = *((_DWORD *)v68 + 6);
        }
        if ( (v67 & 0x40000) != 0 || (*((_WORD *)v65 + 5) & 0x400) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x100000u);
          if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
            *((_DWORD *)v274 + 12) &= ~0x40000u;
          v15 = (char *)v239;
        }
        if ( NtfsAreClustersDangling(a1, (__int64)v15, 0) )
        {
          v243[0] = 0;
          NtfsFillVcbVolumeGuid(a1);
          NtfsRepairGetVolumeId(a1, (__int64)v15, 0, (__int64)&v323, v243);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            LOWORD(v229) = v323 >> 1;
            LOWORD(Irpa) = *((_WORD *)v15 + 3748) >> 1;
            McTemplateK0phzr1jhzr4(
              (__int64)(v15 + 7432),
              v323 >> 1,
              v331,
              v15,
              Irpa,
              *((_QWORD *)v15 + 938),
              v15 + 7432,
              v229,
              P);
          }
          if ( v243[0] )
          {
            ExFreePoolWithTag(P, 0);
            v243[0] = 0;
          }
        }
        v341[v237] = KeQueryUnbiasedInterruptTime();
        v237 = 3;
        NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v15 + 816));
        NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v15 + 1048));
        NtfsUpdateOatVersion(v15, 1LL);
        *((_DWORD *)v15 + 200) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v15);
        v233 = 0x1CA00120F1DLL;
        NtfsOpenSystemFile(a1, (__int64 *)v15 + 8, (__int64)v15, 2, 0LL, 128, 1);
        *((_QWORD *)v15 + 26) = *(_QWORD *)(*((_QWORD *)v15 + 8) + 264LL);
        v70 = 23LL;
        if ( !NtfsDiskAccountingEnabled )
          v70 = 7LL;
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v68 + 8) + 264LL), v70, v69);
        v233 = 0x1CB00120F3ELL;
        NtfsPreloadAllocation(a1, *((_QWORD *)v15 + 8), 0LL, 0x7FFFFFFFFFFFFFFFLL);
        v248 = 0;
        v71 = 0;
        v72 = 0;
        while ( v71 < 8 )
        {
          v73 = Bcb[v72];
          if ( v73 )
          {
            CcUnpinData(v73);
            Bcb[v72] = 0LL;
          }
          v71 = v72 + 1;
          v248 = ++v72;
        }
        NtfsPurgeFileRecordCache(a1);
        v276 = v15 + 48;
        NtfsPurgeCacheSection(v76, *((_QWORD *)v15 + 6), 0LL, 0, 0);
        v341[3] = KeQueryUnbiasedInterruptTime();
        v237 = 4;
        v78 = (volatile signed __int32 *)(v15 + 4);
        v278 = (unsigned __int64)(v15 + 4);
        _InterlockedOr((volatile signed __int32 *)v15 + 1, 0x10u);
        v275 = *(_DWORD *)(a1 + 8) & 0x800000;
        if ( v275 )
        {
          _InterlockedOr(v78, 0x20000000u);
          v165 = *(unsigned int *)(v288 + 416);
          v79 = (char *)v239;
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v239 + 30) + 16LL) + 48LL) & 0x100) != 0 )
            NtfsForceFullChkdsk(a1, 2LL, 0x700120F8DLL, v165);
          else
            NtfsForceProactiveScan(a1, 2LL, 0x1B000120F94LL, v165);
        }
        else
        {
          v79 = (char *)v239;
        }
        v233 = 0x1CC00120F9BLL;
        v238 = 0;
        v250 = 0;
        v262 = (__int64)(v79 + 64);
        NtfsStartLogFile(v77, *((_QWORD *)v79 + 8), v79, a1 + 416);
        if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) > 1 )
        {
          v80 = (volatile signed __int32 *)(v259 + 24);
        }
        else
        {
          v80 = (volatile signed __int32 *)(v79 + 24);
          _InterlockedOr((volatile signed __int32 *)v79 + 6, 0x20u);
          v79 = (char *)v239;
        }
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*(_QWORD *)v276 + 264LL),
          *((_QWORD *)v79 + 28),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *(_QWORD *)(*(_QWORD *)v262 + 264LL));
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*((_QWORD *)v79 + 7) + 264LL),
          *((_QWORD *)v79 + 28),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *(_QWORD *)(*(_QWORD *)v262 + 264LL));
        CcSetLoggedDataThreshold(*((_QWORD *)v79 + 28), *((unsigned int *)v79 + 200));
        v242 = 1;
        v233 = 0x1CD00120FC0LL;
        if ( (*v78 & 0x2000000) == 0 )
        {
          restarted = NtfsRestartVolume(a1);
          if ( restarted )
          {
            _InterlockedOr(v80, 0x40u);
            v79 = (char *)v239;
          }
        }
        if ( !v275 && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
        {
          v233 = 0x1CF00120FFFLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1183744LL);
          *(_DWORD *)(a1 + 20) = -1073741608;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1183745LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183745LL);
        }
        if ( v250 )
        {
          LOBYTE(v81) = 1;
          NtfsSetAndGetVolumeTimes(a1, v79, v81);
          *(_DWORD *)(a1 + 20) = 0;
          FileOffset.QuadPart = 3LL << *((_DWORD *)v79 + 121);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v79 + 6) + 272LL) + 16LL),
            &FileOffset,
            *((_DWORD *)v79 + 88),
            0LL);
        }
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v79 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
        Status = IoStatus.Status;
        if ( IoStatus.Status >= 0 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v79 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
          Status = IoStatus.Status;
        }
        NtfsCleanupTransaction(a1, Status, 1);
        _InterlockedAnd(v78, 0xFFFFFFEF);
        v83 = v239;
        v262 = (__int64)v239;
        v84 = v295;
        v278 = v295;
        v85 = (__int64 *)((char *)v239 + 48);
        *(_QWORD *)(*((_QWORD *)v239 + 6) + 24LL) = (unsigned __int64)v295 << *((_DWORD *)v239 + 120);
        v86 = (_QWORD *)*v85;
        v87 = *(_DWORD *)(*v85 + 184);
        if ( (v87 & 0x20000) == 0 )
          goto LABEL_117;
        v166 = v84 << v83[120];
        if ( v86[4] >= v166 )
          goto LABEL_117;
        if ( v166 >= v86[56] )
          v166 = v86[56];
        if ( v166 <= v86[5] )
        {
LABEL_117:
          v88 = (char *)v278;
          *(_QWORD *)(*v85 + 32) = v278 << v83[120];
          if ( (*(_DWORD *)(*v85 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1183825LL);
          v89 = *v85;
          v90 = *(_DWORD *)(*v85 + 184);
          if ( (v90 & 0x20000) == 0 )
            goto LABEL_119;
          v172 = (_QWORD)v88 << v83[120];
          v173 = *(_QWORD *)(v89 + 448);
          v174 = *((_QWORD *)v259 + 6);
          if ( v173 >= v172 )
          {
            if ( *(_QWORD *)(v174 + 40) <= v172 )
              goto LABEL_119;
            if ( *(_QWORD *)(*(_QWORD *)(v89 + 272) + 16LL) && v172 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v176 = (v172 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v176 >= *(_QWORD *)(v174 + 448) )
                goto LABEL_119;
              if ( (v90 & 0x200) != 0 && v173 != v176 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183825LL);
              v177 = (((_QWORD)v88 << v83[120]) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_354:
              *(_QWORD *)(*v85 + 448) = v177;
LABEL_119:
              *(_QWORD *)(*v85 + 40) = (_QWORD)v88 << v83[120];
              v233 = 0x1D200121059LL;
              v91 = 0;
              v92 = 0;
              for ( j = 0; ; j = v91 )
              {
                v248 = v91;
                if ( v92 >= 4 )
                  break;
                v270 = 0;
                v269 = v91;
                v271 = v91;
                if ( !j )
                  v271 = 1;
                LODWORD(v276) = 2 * j;
                v262 = (__int64)v239;
                v94 = j;
                NtfsPinStream(
                  a1,
                  *v85,
                  (LARGE_INTEGER)((unsigned __int64)j << *((_DWORD *)v239 + 121)),
                  *((_DWORD *)v239 + 88),
                  &Bcb[2 * j],
                  VirtualAddress);
                v95 = IoAllocateMdl(VirtualAddress[0], *(_DWORD *)(v262 + 352), 0, 0, 0LL);
                v278 = 2 * v91;
                MemoryDescriptorList[v278] = v95;
                if ( !v95 )
                {
                  v233 = 0x1D30012107ALL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183867LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183867LL);
                }
                MmProbeAndLockPages(v95, 0, IoReadAccess);
                NtfsPinStream(
                  a1,
                  *((_QWORD *)v79 + 7),
                  (LARGE_INTEGER)(v94 << *(_DWORD *)(v262 + 484)),
                  *(_DWORD *)(v262 + 352),
                  &Bcb[(int)v276 + 1],
                  &Src);
                v96 = (unsigned int *)v262;
                v97 = IoAllocateMdl(Src, *(_DWORD *)(v262 + 352), 0, 0, 0LL);
                MemoryDescriptorList[2 * v91 + 1] = v97;
                if ( !v97 )
                {
                  v233 = 0x1D400121093LL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183892LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183892LL);
                }
                MmProbeAndLockPages(v97, 0, IoReadAccess);
                if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v269, 0LL, 0, &v285) )
                {
                  if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v269, 0LL, 0, &v285) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1183937, v98, (__int64)&v269, 0LL, 0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8001210C1LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1183937LL);
                    NtfsRaiseStatusInternal(a1, -1073741774, (int)&v269, 0, 1183937LL);
                  }
                  Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  memmove(VirtualAddress[0], Src, v96[88]);
                  CcSetDirtyPinnedData(Bcb[v278], &Lsn);
                }
                v92 = ++v91;
              }
              v233 = 0x1D5001210D1LL;
              NtfsUnloadNtfsMcbRange((_QWORD *)(*v85 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v79 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              _InterlockedAnd((volatile signed __int32 *)(*v85 + 184), 0xFFFFFDFF);
              _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v79 + 7) + 184LL), 0xFFFFFDFF);
              v233 = 0x1D6001210E6LL;
              v99 = 0LL;
              while ( 1 )
              {
                NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v85 + 168), v99, 1);
                v99 = (__int64)NextChildScb;
                v319 = NextChildScb;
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
                  _InterlockedAnd((volatile signed __int32 *)(v99 + 184), 0xFFFFFDDF);
                  v178 = v319;
                  NtfsUpdateScbFromAttribute(a1, (__int64)v319, 0LL, v179);
                  QuadPart = (_FILE_OBJECT *)v178[11].AllocationSize.QuadPart;
                  if ( QuadPart )
                    NtfsSetCcFileSizes(QuadPart, (__int64)v178, v178 + 1);
                  v101 = *((_QWORD *)v320 + 6);
                  break;
                }
              }
              v233 = 0x1D700121110LL;
              v102 = *((_DWORD *)v259 + 122);
              v103 = v239;
              if ( *((_DWORD *)v239 + 97) )
                v104 = 15LL >> v102;
              else
                v104 = 15LL << v102;
              NtfsPreloadAllocation(v288, v101, 0LL, v104);
              v282 = 0x1000000000000LL;
              if ( (unsigned __int8)NtfsLookupRealAllocation(a1, *v85, 0LL, &v321, v328, 0LL, 0LL) )
              {
                if ( *((_QWORD *)v239 + 50) == v321 )
                {
                  v233 = 0x1DA00121151LL;
                  NtfsPreloadAllocation(a1, *((_QWORD *)v239 + 7), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  v233 = 0x1DB0012115CLL;
                  NtfsUpdateScbFromAttribute(a1, *v85, 0LL, v105);
                  _InterlockedAnd((volatile signed __int32 *)(*v85 + 184), 0xFFF7FFFF);
                  *(_WORD *)(*v85 + 444) &= 0xFF00u;
                  if ( *(__int16 *)(*v85 + 444) >= 0 )
                  {
                    *(_DWORD *)(*v85 + 436) = 0;
                    *(_BYTE *)(*v85 + 446) = 0;
                  }
                  v233 = 0x1DC00121169LL;
                  NtfsUpdateScbFromAttribute(a1, v103[7], 0LL, v106);
                  _InterlockedAnd((volatile signed __int32 *)(v103[7] + 184LL), 0xFFF7FFFF);
                  *(_WORD *)(v103[7] + 444LL) &= 0xFF00u;
                  v107 = v103[7];
                  if ( *(__int16 *)(v107 + 444) >= 0 )
                  {
                    *(_DWORD *)(v107 + 436) = 0;
                    *(_BYTE *)(v103[7] + 446LL) = 0;
                  }
                  v248 = 0;
                  v108 = 0;
                  v109 = 0;
                  while ( v108 < 8 )
                  {
                    v110 = Bcb[v109];
                    if ( v110 )
                    {
                      CcUnpinData(v110);
                      Bcb[v109] = 0LL;
                    }
                    v111 = MemoryDescriptorList[v109];
                    MmUnlockPages(v111);
                    IoFreeMdl(v111);
                    MemoryDescriptorList[v109] = 0LL;
                    v108 = v109 + 1;
                    v248 = ++v109;
                  }
                  v112 = v239;
                  CcFlushCache(
                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v239 + 6) + 272LL) + 16LL),
                    0LL,
                    0,
                    &IoStatus);
                  v233 = 0x1DD00121197LL;
                  ++*(_DWORD *)(*((_QWORD *)v239 + 6) + 196LL);
                  NtfsPurgeFileRecordCache(a1);
                  NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v112 + 6), 1, 0);
                  NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v112 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
                  NtfsSetCcFileSizes(
                    *(_FILE_OBJECT **)(*((_QWORD *)v112 + 6) + 264LL),
                    *((_QWORD *)v112 + 6),
                    (struct _CC_FILE_SIZES *)(*((_QWORD *)v112 + 6) + 24LL));
                  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v112 + 6) + 264LL), 1u, 0);
                  --*(_DWORD *)(*((_QWORD *)v112 + 6) + 196LL);
                  _InterlockedOr((volatile signed __int32 *)v112 + 1, 0x100u);
                  NtfsPreloadAllocation(a1, *((_QWORD *)v112 + 6), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  _InterlockedAnd((volatile signed __int32 *)v112 + 1, 0xFFFFFEFF);
                  v113 = (char *)v239;
                  v238 = NtfsCloseAttributesFromRestart(a1, v239, 0LL);
                  v242 = 0;
                  if ( v238 < 0 )
                  {
                    v233 = 0x1DE001211CCLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v238, 1184205LL);
                    NtfsRaiseStatusInternal(a1, v238, 0, 0, 1184205LL);
                  }
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)v239 + 10);
                  *((_QWORD *)v239 + 629) = 0LL;
                  *(_DWORD *)(a1 + 12) &= ~4u;
                  KeSetEvent((PRKEVENT)(v113 + 616), 0, 0);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)v113 + 10);
                  v233 = 0x1DF001211DELL;
                  *(_DWORD *)(a1 + 352) = 11;
                  NtfsCheckpointVolume((_DWORD *)a1, (__int64)v113, 0, restarted, restarted, 0, *((_QWORD *)v113 + 101));
                  *((_QWORD *)v113 + 579) = L"$STANDARD_INFORMATION";
                  v233 = 0x1E0001211F5LL;
                  NtfsPerformPrefetch(
                    *(PFILE_OBJECT *)(*((_QWORD *)v112 + 6) + 264LL),
                    0LL,
                    32 * *((_DWORD *)v113 + 88));
                  v341[v237] = KeQueryUnbiasedInterruptTime();
                  v237 = 5;
                  v233 = 0x1E100121204LL;
                  NtfsOpenSystemFile(a1, (__int64 *)v113 + 16, (__int64)v113, 10, 0LL, 128, 0);
                  NtfsIncrementCloseCounts(*((_QWORD *)v113 + 16), 1, 0);
                  v233 = 0x1E200121214LL;
                  v116 = *((_QWORD *)v113 + 16);
                  if ( *(_DWORD *)(v116 + 36)
                    || (v117 = *(unsigned int *)(v116 + 32), (v117 & 1) != 0)
                    || (unsigned int)(v117 - 512) > 0x1FE00 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1184291,
                      v115,
                      *(_QWORD *)(v116 + 168) + 8LL,
                      *(_QWORD *)(v116 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600121223LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184291LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741774,
                      *(_QWORD *)(v116 + 168) + 8,
                      *(_QWORD *)(v116 + 168),
                      1184291LL);
                  }
                  *((_QWORD *)v113 + 96) = ExAllocatePoolWithTag((POOL_TYPE)(v114 + 17), v117, 0x6646744Eu);
                  *((_DWORD *)v113 + 191) = *(_DWORD *)(v116 + 32) >> 1;
                  LOBYTE(v118) = 1;
                  CcCopyReadEx(
                    *(_QWORD *)(v116 + 264),
                    &NtfsLarge0,
                    *(unsigned int *)(v116 + 32),
                    v118,
                    *((_QWORD *)v113 + 96),
                    &IoStatus,
                    v261[19]);
                  if ( IoStatus.Status < 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1184312,
                      v119,
                      *(_QWORD *)(v116 + 168) + 8LL,
                      *(_QWORD *)(v116 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700121238LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184312LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741774,
                      *(_QWORD *)(v116 + 168) + 8,
                      *(_QWORD *)(v116 + 168),
                      1184312LL);
                  }
                  *((_QWORD *)v113 + 97) = RtlCrc64(*((const void **)v113 + 96), *(unsigned int *)(v116 + 32), 0LL);
                  if ( Source1 )
                  {
                    if ( dword_1C0087214 == *((_DWORD *)v259 + 191)
                      && RtlCompareMemory(Source1, *((const void **)v113 + 96), *(unsigned int *)(v116 + 32)) == *(_DWORD *)(v116 + 32) )
                    {
                      ExFreePoolWithTag(*((PVOID *)v113 + 96), 0);
                      *((_QWORD *)v113 + 96) = Source1;
                    }
                  }
                  else
                  {
                    Source1 = (void *)*((_QWORD *)v113 + 96);
                    dword_1C0087214 = *((_DWORD *)v259 + 191);
                    qword_1C0087220 = *((_QWORD *)v113 + 97);
                  }
                  v341[5] = KeQueryUnbiasedInterruptTime();
                  v237 = 6;
                  v233 = 0x1E300121264LL;
                  NtfsOpenSystemFile(a1, (__int64 *)v113 + 9, (__int64)v113, 6, 0LL, 128, 1);
                  *((_QWORD *)v113 + 195) = *((_QWORD *)v113 + 9);
                  NtfsOpenSystemFile(a1, (__int64 *)v113 + 11, (__int64)v113, 8, 0LL, 128, 1);
                  NtfsOpenSystemFile(a1, (__int64 *)v113 + 25, (__int64)v113, 0, 0LL, 176, 1);
                  v233 = 0x1E600121290LL;
                  _InterlockedOr((volatile signed __int32 *)v112 + 1, 0x100u);
                  NtfsPreloadAllocation(a1, *((_QWORD *)v113 + 25), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  _InterlockedAnd((volatile signed __int32 *)v112 + 1, 0xFFFFFEFF);
                  v233 = 0x1E70012129ALL;
                  if ( (v231[0] & 0x2000) != 0 )
                    _InterlockedOr((volatile signed __int32 *)v239 + 6, 0x4000u);
                  v120 = (char *)v239;
                  NtfsInitializeClusterAllocation(a1, (__int64)v239);
                  NtfsSetAndGetVolumeTimes(a1, v239, 0LL);
                  v233 = 0x1E9001212B4LL;
                  memset(v330, 0, 0x58uLL);
                  v273 = NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*((_QWORD *)v112 + 6) + 168LL),
                           (_DWORD *)(*(_QWORD *)(*((_QWORD *)v112 + 6) + 168LL) + 8LL),
                           0xB0u,
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v330);
                  v122 = *((_QWORD *)v259 + 6);
                  if ( !v273 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1184470,
                      v121,
                      *(_QWORD *)(v122 + 168) + 8LL,
                      *(_QWORD *)(v122 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD8001212D6LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1184470LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(*((_QWORD *)v112 + 6) + 168LL) + 8,
                      *(_QWORD *)(*((_QWORD *)v112 + 6) + 168LL),
                      1184470LL);
                  }
                  if ( !*(_QWORD *)(v122 + 264) )
                  {
                    NtfsCreateInternalAttributeStream(a1, v122, 1, 0, 0LL, 0LL);
                    v122 = *((_QWORD *)v112 + 6);
                  }
                  v123 = 256;
                  HIDWORD(v285) = 256;
                  v124 = *((_DWORD *)v113 + 88);
                  if ( (unsigned int)(v124 << 8) < *((_DWORD *)v239 + 87) )
                  {
                    v123 = *((_DWORD *)v239 + 97);
                    HIDWORD(v285) = v123;
                  }
                  NtfsInitializeRecordAllocation(a1, v122, (__int64 *)v330, v124, v123, v123, v122 + 560);
                  NtfsCleanupAttributeContext(v125, v330);
                  v233 = 0x1EA001212FDLL;
                  NtfsGetVolumeInformation(a1, v239, v283, v231);
                  v126 = *((_DWORD *)v113 + 88) >> 3;
                  *((_DWORD *)v120 + 123) = v126;
                  v127 = 320;
                  if ( v126 > 0x140 )
                    *((_DWORD *)v120 + 123) = 320;
                  else
                    v127 = v126;
                  *((_DWORD *)v120 + 124) = v127 - 32;
                  v233 = 0x1EB00121313LL;
                  NtfsScanMftBitmap(a1, v120);
                  v128 = v120[762];
                  if ( v128 == 1 )
                  {
                    v129 = v235;
                    if ( (*(_DWORD *)(a1 + 8) & 0x8000) == 0 )
                      v129 = 1;
                    v235 = v129;
                  }
                  if ( v128 == 3 )
                  {
                    v158 = v235;
                    if ( (v231[0] & 4) != 0 )
                      v158 = 1;
                    v235 = v158;
                  }
                  if ( v235 && (*((_DWORD *)v112 + 1) & 0x2000000) != 0 )
                  {
                    v233 = 0x1EC00121338LL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1184569LL);
                    v17 = -1073741662;
                    goto LABEL_13;
                  }
                  v342 = KeQueryUnbiasedInterruptTime();
                  v237 = 7;
                  v343 = v342;
                  if ( (*((_DWORD *)v112 + 1) & 0x2000000) == 0 )
                  {
                    v233 = 0x21F00121390LL;
                    NtfsGrowMftsAttributeListAllocation((_QWORD *)a1, (__int64)v120);
                  }
                  v130 = 8;
                  if ( !v235 && (unsigned __int8)v256 <= 1u || SkipNtOfs )
                  {
                    if ( !*((_QWORD *)v120 + 4) )
                      NtfsOpenRootDirectory(a1);
                    NtfsCleanupTransaction(a1, 0, 0);
                    goto LABEL_193;
                  }
                  v233 = 0x1ED001213AFLL;
                  NtfsOpenRootDirectory(a1);
                  v233 = 0x1EE001213B7LL;
                  NtfsInitializeSecurityFile(a1, v120);
                  v233 = 0x1EF001213BFLL;
                  NtfsInitializeExtendDirectory(a1);
                  v233 = 0x1F0001213C7LL;
                  NtfsInitializeQuotaFile(a1);
                  v233 = 0x1F1001213CFLL;
                  LOBYTE(v131) = v249;
                  NtfsInitializeObjectIdFile(a1, v120, v131);
                  v233 = 0x1F2001213D7LL;
                  LOBYTE(v132) = v249;
                  NtfsInitializeReparseFile(a1, v120, v132);
                  v233 = 0x1F3001213E6LL;
                  NtfsInitializeRepairLog(a1, (__int64)v120, v231[0]);
                  if ( (*((_DWORD *)v120 + 6) & 0x40000) == 0 && (v231[0] & 0x1000) == 0 )
                  {
                    v233 = 0x1F40012140CLL;
                    v266 = NtfsInitializeCorruptLog(a1, v120, 0LL);
                    v233 = 0x1F500121426LL;
                    LOBYTE(v133) = 1;
                    v267 = NtfsInitializeCorruptLog(a1, v120, v133);
                  }
                  v233 = 0x1F600121441LL;
                  NtfsInitializeDeletedDirectory(a1);
                  v233 = 0x1F700121455LL;
                  NtfsInitializeUpcaseInfo(a1, (__int64)v120);
                  if ( (v231[0] & 0x10) != 0 )
                  {
                    v134 = (int *)(v120 + 4);
                    _InterlockedOr((volatile signed __int32 *)v120 + 1, 0x100000u);
                    v120 = (char *)v239;
                  }
                  else
                  {
                    v233 = 0x1F80012146DLL;
                    NtfsInitializeUsnJournal(a1, (_DWORD)v120, 0, v231[0] & 8, (__int64)(v120 + 1880));
                    v134 = (int *)(v120 + 4);
                    v135 = *((_DWORD *)v120 + 1);
                    if ( (v135 & 0x2000000) != 0 || (v231[0] & 8) == 0 )
                    {
LABEL_180:
                      if ( (v135 & 0x2000000) == 0 )
                      {
                        v233 = 0x1FA00121494LL;
                        NtfsUpgradeSecurity(a1);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      if ( v235 )
                      {
                        *((_WORD *)v259 + 381) = 259;
                        v233 = 0x1FB001214AFLL;
                        NtfsUpdateAttributeTable(a1, (__int64)v120);
                        v120[8641] |= 0x40u;
                      }
                      if ( (*v134 & 0x2000000) == 0 )
                      {
                        v233 = 0x1FC001214CALL;
                        LOBYTE(v137) = v120[763];
                        LOBYTE(v136) = v120[762];
                        updated = NtfsUpdateVolumeInfo(a1, v120, v136, v137);
                      }
                      v233 = 0x1FD001214D7LL;
                      NtfsOpenSystemFile(a1, (__int64 *)v120 + 10, (__int64)v120, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*((_QWORD *)v120 + 10), 1, 0);
                      v245 = 1;
                      v140 = *(_QWORD *)(*((_QWORD *)v120 + 10) + 168LL);
                      v130 = v139 + 8;
                      if ( ((unsigned __int8)*(_DWORD *)(v140 + 4) & (unsigned __int8)(v139 + 8)) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, v138, v139, v140, 0LL, 0LL);
                      if ( *(int *)(a1 + 20) < 0 && v235 )
                        *(_DWORD *)(a1 + 8) |= 0x8000u;
                      if ( updated )
                      {
                        v233 = 0x1FE001214FELL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v120, 4u, 0, 1, v231);
                      }
                      v343 = KeQueryUnbiasedInterruptTime();
LABEL_193:
                      v237 = v130;
                      v141 = *((_DWORD *)v120 + 1);
                      if ( (v231[0] & 0x8008) != 0 && (v141 & 0x2000000) == 0 )
                      {
                        v233 = 0x1FF00121527LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v120, 0x8008u, 0, 1, v231);
                        v141 = *((_DWORD *)v259 + 1);
                      }
                      if ( (v141 & 0x2000000) == 0 )
                      {
                        v233 = 0x20000121533LL;
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      ExAcquireResourceExclusiveLite((PERESOURCE)v120 + 62, 1u);
                      v232 = 1;
                      v142 = v266 == -1073739766 || (v266 == -1073739764 || v266 == -1073739759) && (v231[0] & 1) != 0;
                      v243[1] = v142;
                      v249 = v142;
                      if ( (unsigned int)(v267 + 1073739766) > 7
                        || (v156 = 133, v157 = _bittest(&v156, v267 + 1073739766), v253 = 1, !v157) )
                      {
                        v253 = 0;
                      }
                      if ( *((_QWORD *)v120 + 21) && *((_DWORD *)v120 + 1686) )
                        *((_DWORD *)v120 + 1639) |= v130;
                      if ( *((_QWORD *)v120 + 22) && *((_DWORD *)v120 + 1704) )
                        *((_DWORD *)v120 + 1639) |= 2u;
                      if ( (*((_DWORD *)v120 + 1) & 0x2000000) == 0 )
                      {
                        v233 = 0x2010012155FLL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v120, 0, 0, 1, v231);
                      }
                      if ( (v231[0] & 1) != 0 )
                      {
                        if ( (v231[0] & 0x300) == 0 && (*((_DWORD *)v120 + 1639) & 2) == 0 && !v142 )
                        {
                          v231[0] |= 0x200u;
                          v120[8640] |= 0x80u;
                        }
                      }
                      else if ( (v231[0] & 0x300) != 0 || (*((_DWORD *)v120 + 1639) & 2) != 0 )
                      {
                        v231[0] &= 0xFCFFu;
                        v252 = 1;
                        v120[8641] |= 1u;
                      }
                      if ( v252 )
                      {
                        v182 = *((_QWORD *)v120 + 22);
                        if ( v182 )
                        {
                          v233 = 0x202001215B1LL;
                          NtfsCorruptLogPurgeRecords(a1, v182, 14, -805304307, -1LL, 0LL);
                          *((_DWORD *)v120 + 1639) &= ~2u;
                        }
                        v183 = *((_QWORD *)v120 + 21);
                        if ( v183 )
                        {
                          v233 = 0x203001215C9LL;
                          NtfsCorruptLogPurgeRecords(a1, v183, 14, -805304307, -1LL, 0LL);
                          *((_DWORD *)v120 + 1639) &= ~8u;
                        }
                      }
                      v143 = v259;
                      v144 = *((_DWORD *)v259 + 1639);
                      if ( (v231[0] & 0x100) != 0 )
                        v145 = v144 | 1;
                      else
                        v145 = v144 & 0xFFFFFFFE;
                      *((_DWORD *)v259 + 1639) = v145;
                      if ( (v231[0] & 0x200) != 0 )
                        v146 = v145 | 4;
                      else
                        v146 = v145 & 0xFFFFFFFB;
                      v147 = v146;
                      v148 = v146;
                      *((_DWORD *)v143 + 1639) = v146;
                      if ( v142 || v253 )
                      {
                        v184 = v146;
                        if ( v249 )
                          v184 = v146;
                        v148 = v184 | 4;
                        *((_DWORD *)v120 + 1639) = v148;
                        v147 = v148;
                      }
                      LOBYTE(v149) = v148;
                      if ( !*((_QWORD *)v120 + 22) && (v148 & 4) != 0 )
                      {
                        *((_DWORD *)v120 + 1639) = v148 & 0xFFFFFFFB;
                        v149 = v148 & 0xFFFFFFFA | 1;
                        *((_DWORD *)v120 + 1639) = v149;
                        v147 = v149;
                      }
                      if ( (v149 & 7) != 0 )
                        v150 = v147 | 0x10;
                      else
                        v150 = v147 & 0xFFFFFFEF;
                      *((_DWORD *)v143 + 1639) = v150;
                      if ( *((_QWORD *)v120 + 21) )
                      {
                        *((_QWORD *)v120 + 838) = *((_QWORD *)v120 + 844);
                        *((_DWORD *)v120 + 1722) = *((_DWORD *)v120 + 1686);
                      }
                      *((_DWORD *)v120 + 1638) |= 1u;
                      if ( (*((_DWORD *)v120 + 1) & 0x2000000) == 0 )
                      {
                        v233 = 0x2040012162FLL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v120, 0, 0, 1, v231);
                        v233 = 0x20500121638LL;
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      if ( (*((_DWORD *)v120 + 1639) & 3) == 0 )
                        FsRtlBalanceReads(TargetDevice);
                      ExReleaseResourceLite((PERESOURCE)v120 + 62);
                      v232 = 0;
                      v151 = *((_DWORD *)v120 + 1);
                      if ( (v151 & 0x2000000) == 0 && (v231[0] & 0x40) != 0 )
                      {
                        v233 = 0x20600121654LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v120, 0x40u, 0, 1, v231);
                        v233 = 0x20700121662LL;
                        NtfsCheckpointCurrentTransaction(a1);
                        v151 = *((_DWORD *)v143 + 1);
                      }
                      if ( (v151 & 0x100000) != 0 )
                      {
                        v233 = 0x20900121680LL;
                        NtfsPostSpecial(a1, (_DWORD)v120, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v120 + 2128, 13);
                        v151 = *((_DWORD *)v143 + 1);
                      }
                      if ( (v151 & 0x2000000) == 0 && (unsigned __int8)v120[762] >= 3u && (v268 & 8) != 0 )
                      {
                        v233 = 0x20A00121692LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v120, 0x20u, 0x20u, 1, v231);
                        if ( (*((_DWORD *)v120 + 1108) & 0x70) != 0 )
                        {
                          v233 = 0x20B001216A1LL;
                          NtfsMarkQuotaCorrupt(a1, v120);
                        }
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      if ( (v231[0] & 0x20) != 0 )
                      {
                        v233 = 0x20C001216B5LL;
                        NtfsPostSpecial(a1, (_DWORD)v120, (unsigned int)NtfsRepairObjectId, 0, 14);
                      }
                      v152 = *(struct _MDL **)(*((_QWORD *)v120 + 6) + 264LL);
                      Mdl->Next = v152;
                      if ( v152 )
                        ObfReferenceObject(v152);
                      v233 = 0x20D001216D5LL;
                      NtfsCheckSecurityFragmentation(a1, v120);
                      v238 = 0;
                      v234 = 0;
                      _InterlockedOr((volatile signed __int32 *)v120 + 1, 0x10000000u);
                      v15 = (char *)v239;
                      NtfsSetVcbCorruptionHandlingFlags((__int64)v239);
                      v153 = *((_BYTE *)v274 + 76);
                      v154 = qword_1C0086E90;
                      v155 = *(_BYTE *)(qword_1C0086E90 + 76);
                      if ( v153 > v155 )
                      {
                        v159 = v153 - v155;
                        while ( v154 )
                        {
                          *(_BYTE *)(v154 + 76) += v159;
                          v154 = *(_QWORD *)(v154 + 24);
                        }
                      }
                      v17 = v238;
                      goto LABEL_15;
                    }
                    v233 = 0x1F900121483LL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v120, 8u, 0, 1, v231);
                  }
                  v135 = *v134;
                  goto LABEL_180;
                }
                v233 = 0x1D80012113ALL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1184059LL);
                v181 = 0x16A00121140LL;
              }
              else
              {
                v233 = 0x1D900121146LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1184071LL);
                v181 = 0x16B0012114CLL;
              }
              v17 = -1073741774;
              v238 = -1073741774;
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v282, 0LL, v181);
              goto LABEL_14;
            }
            if ( (*(_DWORD *)(v174 + 184) & 0x200) == 0 )
            {
LABEL_353:
              v177 = (_QWORD)v88 << v83[120];
              goto LABEL_354;
            }
            v175 = v173 == v172;
          }
          else
          {
            v175 = (*(_DWORD *)(v174 + 184) & 0x200) == 0;
          }
          if ( !v175 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183825LL);
          goto LABEL_353;
        }
        if ( (v87 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1183824LL);
        v167 = (_QWORD *)*v85;
        v168 = *(_DWORD *)(*v85 + 184);
        if ( (v168 & 0x20000) != 0 )
        {
          v169 = v167[56];
          if ( v169 < v166 )
          {
            v170 = (*(_DWORD *)(*v85 + 184) & 0x200) == 0;
            goto LABEL_330;
          }
          if ( v167[5] > v166 )
          {
            if ( *(_QWORD *)(v167[34] + 16LL) && v166 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v171 = (v166 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v171 < v169 )
              {
                if ( (v168 & 0x200) != 0 && v169 != v171 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183824LL);
                *(_QWORD *)(*v85 + 448) = v171;
              }
              v83 = (_DWORD *)v262;
              goto LABEL_334;
            }
            if ( (v168 & 0x200) == 0 )
              goto LABEL_333;
            v170 = v169 == v166;
LABEL_330:
            if ( !v170 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183824LL);
LABEL_333:
            *(_QWORD *)(*v85 + 448) = v166;
          }
        }
LABEL_334:
        *(_QWORD *)(*v85 + 40) = v166;
        goto LABEL_117;
      }
      v161 = v29 / v30;
    }
    *((_DWORD *)v15 + 96) = v161;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182416LL);
  LOBYTE(v10) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741489, v10, 0);
  if ( NtfsStatusDebugFlags )
  {
    v224 = 1182417LL;
LABEL_575:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v224);
  }
  return 3221225807LL;
}
