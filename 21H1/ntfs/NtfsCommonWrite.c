/*
 * XREFs of NtfsCommonWrite @ 0x1C0016E00
 * Callers:
 *     NtfsFsdWrite @ 0x1C00167C0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsGetIoAtEof @ 0x1C00033C0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0003850 (NtfsGetScbFileSizes.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0006174 (NtfsUnlockFsRtlHeader.c)
 *     NtfsEnforceReservation @ 0x1C00061B0 (NtfsEnforceReservation.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsFreeIoContext @ 0x1C000A4D8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000BDB8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsInitializeCacheMap @ 0x1C000BE40 (NtfsInitializeCacheMap.c)
 *     NtfsNonCachedUsaWrite @ 0x1C000C614 (NtfsNonCachedUsaWrite.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C000C9F8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0010C7C (NtfsLockUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsPostWriteProcessing @ 0x1C00161E4 (NtfsPostWriteProcessing.c)
 *     NtfsSetIoContextAsync @ 0x1C001669C (NtfsSetIoContextAsync.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0016758 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C001679C (NtfsIsCompressionFormatSupported.c)
 *     NtfsInitializeIoContext @ 0x1C0016C08 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsResidentWrite @ 0x1C001C52C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CA98 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     NtfsPrePostIrpInternal @ 0x1C001DA58 (NtfsPrePostIrpInternal.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0028238 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfCurrentWritableVersion @ 0x1C002ABDC (TxfCurrentWritableVersion.c)
 *     NtfsVolumeDasdIo @ 0x1C002CE78 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002DD84 (NtfsPreWriteReturn.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     Feature_Servicing_2101c_24815744__private_IsEnabled @ 0x1C00329F4 (Feature_Servicing_2101c_24815744__private_IsEnabled.c)
 *     Feature_Servicing_2101c_24815744__private_IsEnabledPreCheck @ 0x1C0032A5C (Feature_Servicing_2101c_24815744__private_IsEnabledPreCheck.c)
 *     NtfsInitializeCacheMapDeprecated @ 0x1C0032A6C (NtfsInitializeCacheMapDeprecated.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C0044474 (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C004F9F0 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005B3EC (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C005FC08 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C005FC6C (WPP_SF_iiP.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EF200 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FF5D4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0105BEC (NtfsUpdateBackingFileObject.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C012DBEC (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroData @ 0x1C0159E68 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C01707A0 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C017A814 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0265E54 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  BOOL v5; // r12d
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r9
  _QWORD *v9; // r9
  _DWORD *v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // r8
  int v13; // ebx
  int v15; // ebx
  int v16; // ecx
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  _DWORD *v22; // rdi
  PFILE_OBJECT v23; // r14
  PIRP TopLevelIrp; // rax
  char v25; // al
  char v26; // dl
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int16 v31; // ax
  __int64 v32; // rbx
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // r9
  LARGE_INTEGER *v37; // r8
  LARGE_INTEGER v38; // rcx
  __int64 LowPart; // r8
  __int64 v40; // r15
  __int64 v41; // rbx
  bool v42; // zf
  int v43; // edi
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // r9
  int v48; // ebx
  bool v49; // zf
  PVOID v50; // rdx
  char v51; // r14
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // r9
  __int64 v59; // rbx
  __int64 v60; // rcx
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // rcx
  _DWORD *v64; // rdi
  __int64 v65; // rcx
  int v66; // r8d
  int v67; // ebx
  __int64 v68; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  char v70; // dl
  int v71; // r10d
  __int64 v72; // rbx
  __int64 QuadPart; // rdx
  __int64 v74; // rcx
  __int64 v75; // r9
  __int64 v76; // rbx
  int v77; // r9d
  __int64 v78; // rax
  __int64 v79; // rdx
  bool v80; // sf
  __int64 v81; // rdx
  __int64 *v82; // rcx
  char v83; // cl
  __int64 v84; // rcx
  char v85; // cl
  char v86; // r8
  IO_PRIORITY_HINT IoPriorityHint; // eax
  bool v88; // al
  __int64 v89; // rcx
  char v90; // cl
  __int64 v91; // rcx
  char v92; // cl
  char v93; // r9
  __int64 v94; // rdx
  __int64 v95; // rax
  char v96; // dl
  int v97; // edi
  char v98; // dl
  __int64 v99; // rcx
  __int64 v100; // rax
  int v101; // eax
  BOOLEAN v102; // al
  signed int IoAtEof; // edi
  __int64 v104; // r8
  void *v105; // r15
  __int64 v106; // r10
  __int64 v107; // r14
  __int64 v108; // rdx
  __int64 v109; // rax
  int v110; // ecx
  int v111; // ecx
  _DWORD *v112; // r13
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // eax
  char PurgeKernelEAState; // al
  char v117; // r14
  LARGE_INTEGER v118; // r15
  int v119; // r8d
  __int64 v120; // rcx
  int v121; // eax
  __int64 *v122; // rdi
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  char v126; // dl
  __int64 v127; // rcx
  __int64 v128; // rax
  int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rax
  int v132; // eax
  int v133; // ecx
  int v134; // edx
  __int64 *v135; // r14
  int v136; // eax
  char v137; // r9
  __int64 v138; // r10
  LARGE_INTEGER v139; // rdx
  char v140; // al
  __int64 v141; // r8
  __int64 v142; // r14
  __int64 v143; // rcx
  LARGE_INTEGER *v144; // rcx
  __int64 *v145; // r14
  __int64 v146; // r8
  LARGE_INTEGER v147; // rax
  __int64 v148; // rcx
  int v149; // eax
  struct _ERESOURCE *v150; // rcx
  struct _ERESOURCE *v151; // rcx
  char v152; // r14
  char v153; // r15
  _DWORD *v154; // rcx
  __int64 *v155; // rax
  __int64 v156; // rax
  NTSTATUS v157; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v159; // rax
  __int64 v160; // rcx
  char v161; // al
  FILE_LOCK *v162; // rcx
  IO_PRIORITY_HINT v163; // eax
  bool v164; // cl
  __int64 v165; // rax
  LARGE_INTEGER v166; // rdx
  LONGLONG v167; // r8
  __int64 v168; // rcx
  IO_PRIORITY_HINT v169; // eax
  bool v170; // cl
  char v171; // cl
  __int64 v172; // rdx
  char v173; // al
  int v174; // ecx
  ULONG v175; // edi
  IO_PRIORITY_HINT v176; // eax
  int v177; // eax
  LARGE_INTEGER *v178; // rdx
  LARGE_INTEGER v179; // rax
  __int64 v180; // rax
  int v181; // r8d
  __int64 v182; // rbx
  __int64 v183; // r8
  int v184; // eax
  NTSTATUS v185; // ebx
  NTSTATUS v186; // eax
  char v187; // cl
  __int64 v188; // rax
  int v189; // edx
  __int64 v190; // rax
  PVOID v191; // rcx
  __int64 v192; // rax
  __int64 v193; // rcx
  __int64 v194; // rdi
  PVOID v195; // rax
  int v196; // eax
  __int64 v197; // rcx
  int v198; // eax
  PVOID v199; // r8
  __int64 v200; // rdx
  _QWORD *v201; // rdx
  signed int *v202; // rbx
  __int64 v203; // rdx
  _QWORD *v204; // rdx
  _DWORD *v205; // rdx
  signed __int64 v206; // rdx
  unsigned int v207; // eax
  _QWORD *v208; // rcx
  __int64 v209; // rdx
  __int64 v210; // rcx
  int v211; // ecx
  __int64 v212; // r8
  LARGE_INTEGER *v213; // rdx
  signed __int64 *v214; // r11
  unsigned __int64 *v215; // r9
  int v216; // edx
  signed __int64 v217; // r10
  signed __int64 v218; // rcx
  unsigned __int64 v219; // rax
  __int64 v220; // rdx
  unsigned int v221; // eax
  _QWORD *v222; // rcx
  bool v223; // sf
  __int64 v224; // rbx
  int v225; // ebx
  int v226; // ebx
  int v227; // ebx
  int v228; // ebx
  int v229; // ebx
  int v230; // ebx
  int v231; // ebx
  int v232; // ebx
  int v233; // ebx
  int v234; // ebx
  int v235; // ebx
  int v236; // ebx
  NTSTATUS Status; // edx
  ULONG v238[2]; // [rsp+20h] [rbp-208h]
  BOOL v239; // [rsp+20h] [rbp-208h]
  __int64 v240; // [rsp+20h] [rbp-208h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-200h]
  int v242; // [rsp+40h] [rbp-1E8h] BYREF
  int v243[2]; // [rsp+48h] [rbp-1E0h] BYREF
  PVOID P; // [rsp+50h] [rbp-1D8h] BYREF
  int v245[2]; // [rsp+58h] [rbp-1D0h]
  PVOID Context2; // [rsp+60h] [rbp-1C8h]
  int v247; // [rsp+68h] [rbp-1C0h]
  ULONG BytesToWrite; // [rsp+6Ch] [rbp-1BCh]
  int v249; // [rsp+70h] [rbp-1B8h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1B0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1A8h]
  int v252[2]; // [rsp+88h] [rbp-1A0h]
  __int64 v253; // [rsp+90h] [rbp-198h] BYREF
  int v254[2]; // [rsp+98h] [rbp-190h]
  int v255[2]; // [rsp+A0h] [rbp-188h]
  int v256; // [rsp+A8h] [rbp-180h]
  int v257[2]; // [rsp+B0h] [rbp-178h]
  __int64 v258; // [rsp+B8h] [rbp-170h] BYREF
  int v259; // [rsp+C0h] [rbp-168h]
  __int64 v260; // [rsp+C8h] [rbp-160h] BYREF
  int v261; // [rsp+D0h] [rbp-158h]
  int v262[2]; // [rsp+D8h] [rbp-150h]
  _QWORD *v263; // [rsp+E0h] [rbp-148h]
  int v264; // [rsp+E8h] [rbp-140h]
  unsigned int v265; // [rsp+ECh] [rbp-13Ch]
  int v266[2]; // [rsp+F0h] [rbp-138h]
  __int64 v267; // [rsp+F8h] [rbp-130h]
  __int64 v268; // [rsp+100h] [rbp-128h]
  BOOL v269; // [rsp+108h] [rbp-120h]
  PFILE_OBJECT v270; // [rsp+110h] [rbp-118h]
  LARGE_INTEGER v271; // [rsp+118h] [rbp-110h]
  __int64 v272; // [rsp+120h] [rbp-108h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+128h] [rbp-100h] BYREF
  LONGLONG v274; // [rsp+140h] [rbp-E8h]
  __int64 v275; // [rsp+148h] [rbp-E0h]
  __int64 v276; // [rsp+150h] [rbp-D8h]
  PVOID v277; // [rsp+158h] [rbp-D0h]
  _SLIST_ENTRY v278[5]; // [rsp+160h] [rbp-C8h] BYREF
  __int64 v279; // [rsp+1B0h] [rbp-78h]
  __int128 v280; // [rsp+1C0h] [rbp-68h] BYREF
  __int64 v281; // [rsp+1D0h] [rbp-58h]
  __int128 v282; // [rsp+1D8h] [rbp-50h] BYREF
  __int64 v283; // [rsp+1E8h] [rbp-40h]

  v263 = a2;
  v3 = a1;
  *(_QWORD *)v245 = a1;
  Context2 = a2;
  v5 = 0;
  v260 = 0LL;
  v253 = 0LL;
  *(_QWORD *)v243 = 0LL;
  v258 = 0LL;
  memset(v278, 0, sizeof(v278));
  v279 = 0LL;
  v265 = 0;
  v280 = 0LL;
  v281 = 0LL;
  LODWORD(v267) = 0;
  v264 = 0;
  LOBYTE(P) = 0;
  LOBYTE(v249) = 0;
  v282 = 0LL;
  v283 = 0LL;
  *(_QWORD *)v252 = 0LL;
  LOBYTE(v247) = 0;
  v242 = 0;
  v6 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v266 = *((_QWORD *)Context2 + 23);
  v272 = *(_QWORD *)v266;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v266 + 48LL);
  *(_QWORD *)v254 = FileObject;
  v7 = NtfsDecodeFileObject(v3, (__int64)FileObject, (__int64)&v260, &v253, (__int64)v243, (__int64)&v258, 1);
  v256 = v7;
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
  {
    v224 = *(_QWORD *)v245;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225488LL, 2491094LL);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v224, (unsigned __int64)Context2, -1073741808, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491095LL);
    return 3221225488LL;
  }
  v9 = (_QWORD *)(v3 + 136);
  *(_QWORD *)v255 = v3 + 136;
  v10 = *(_DWORD **)(v3 + 136);
  v11 = v10[4];
  v12 = *(_QWORD *)v243;
  if ( (v11 & 0x80000000) == 0
    || (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x2000) != 0
    || *(_QWORD *)v243 == *(_QWORD *)(v260 + 64)
    || (v10[107] & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(v260 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v16 = *(_DWORD *)(v260 + 4);
      if ( (v16 & 0x20) != 0 )
      {
        v17 = -1073741431;
        v18 = *(_QWORD *)v245;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225865LL, 2491172LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v18, (unsigned __int64)Context2, -1073741431, (__int64)v9, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491173LL);
        return v17;
      }
      if ( (v16 & 0x8000000) != 0 || (v16 & 1) == 0 && v7 != 4 )
      {
        v17 = -1073741202;
        v21 = *(_QWORD *)v245;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221226094LL, 2491184LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v21, (unsigned __int64)Context2, -1073741202, (__int64)v9, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491185LL);
          return 3221226094LL;
        }
        return v17;
      }
      if ( (v16 & 0x2000000) != 0 )
      {
        v19 = *(_QWORD *)v245;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225634LL, 2491194LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v19, (unsigned __int64)Context2, -1073741662, (__int64)v9, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491195LL);
        return 3221225634LL;
      }
      v12 = *(_QWORD *)v243;
    }
    if ( (*(_DWORD *)(v12 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v20 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225480LL, 2491211LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v20, (unsigned __int64)Context2, -1073741816, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491212LL);
      return 3221225480LL;
    }
    v22 = (_DWORD *)(v3 + 8);
    *(_QWORD *)v262 = v3 + 8;
    BYTE1(v242) = (*(_BYTE *)(v3 + 8) << 7) ^ BYTE1(v242) & 0x7F;
    LOBYTE(v242) = v242 & 0x7D | (2 * (*((_BYTE *)Context2 + 16) & 1 | (32 * (*((_BYTE *)Context2 + 16) & 0xFE))));
    v23 = FileObject;
    v270 = FileObject;
    BYTE1(v242) ^= (BYTE1(v242) ^ (8 * *((_BYTE *)FileObject + 80))) & 0x10;
    if ( v3 == *v9 && (TopLevelIrp = IoGetTopLevelIrp(), v12 = *(_QWORD *)v243, *(_BYTE *)TopLevelIrp) )
      v25 = 8;
    else
      v25 = 0;
    v26 = v25 | v242 & 0xF7;
    LOBYTE(v242) = v26;
    if ( (v26 & 2) != 0
      && (*(_DWORD *)(v12 + 184) & 0x1000000) != 0
      && (*(_BYTE *)(**(_QWORD **)v255 + 24LL) != 13
       || (v27 = *(_QWORD *)(**(_QWORD **)v255 + 104LL)) == 0
       || *(_DWORD *)(*(_QWORD *)(v27 + 184) + 24LL) != 590047) )
    {
      v28 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221227536LL, 2491253LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v28, (unsigned __int64)Context2, -1073739760, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491254LL);
      return 3221227536LL;
    }
    if ( v258 && (*(_DWORD *)(v258 + 4) & 0x2000) != 0 && v26 >= 0 )
    {
      v17 = -1073741811;
      v29 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225485LL, 2491265LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v29, (unsigned __int64)Context2, -1073741811, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491266LL);
        return 3221225485LL;
      }
      return v17;
    }
    if ( *(_DWORD *)(v12 + 500) == 3 && *(_DWORD *)(v12 + 240) == 128 )
    {
      v30 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221226659LL, 2491278LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v30, (unsigned __int64)Context2, -1073740637, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 2491279LL);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v12 + 496) & 0x20) == 0 )
    {
      v31 = *(_WORD *)(v12 + 444);
      if ( ((v31 & 0x80FF) != 0 || (v31 & 0x4000) != 0 || (*(_DWORD *)(v12 + 184) & 8) != 0)
        && *(_DWORD *)(v12 + 240) == 128
        && !*(_DWORD *)(v12 + 432) )
      {
        v32 = *(_QWORD *)v245;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221226650LL, 2491309LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v32, (unsigned __int64)Context2, -1073740646, (__int64)v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v33 = 2491310LL;
LABEL_304:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v33);
        return 3221226650LL;
      }
    }
    if ( (*(_DWORD *)(v12 + 184) & 0x20000) != 0 )
    {
      if ( v26 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ce643b20309836423baab9ad666a3b00_Traceguids, v12);
        }
        v34 = *(_QWORD *)v245;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221226650LL, 2491340LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v34, (unsigned __int64)Context2, -1073740646, (__int64)v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v33 = 2491341LL;
        goto LABEL_304;
      }
      if ( (v26 & 2) != 0 )
        LOBYTE(v242) = v26 & 0xFD;
    }
    if ( *(_DWORD *)(v12 + 528) )
    {
      v35 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221226637LL, 2491367LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v35, (unsigned __int64)Context2, -1073740659, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491368LL);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v253);
    if ( (v242 & 0x8000) != 0 || (v242 & 0x80u) == 0 )
      goto LABEL_149;
    if ( **(_QWORD **)v255 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v243 + 444LL) >= 0 )
        goto LABEL_149;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v243 + 444LL) >= 0 )
    {
      v3 = *(_QWORD *)v245;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_149;
    }
    BYTE1(v242) |= 0x80u;
    *v22 |= 1u;
LABEL_149:
    v37 = *(LARGE_INTEGER **)v266;
    if ( (*v22 & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v243 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v266 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v266 + 8LL)) )
    {
      *v22 &= ~0x20000u;
      v37[3].QuadPart = -1LL;
    }
    v38 = v37[3];
    FileOffset = v38;
    LowPart = v37[1].LowPart;
    BytesToWrite = LowPart;
    v40 = (unsigned int)LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v38.QuadPart < LowPart && v38.QuadPart >= 0 )
    {
      v17 = -1073741811;
      v41 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225485LL, 2491448LL);
      LOBYTE(v36) = v263 != 0LL;
      NtfsExtendedCompleteRequestInternal(v41, (unsigned __int64)Context2, -1073741811, v36, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491449LL);
        return 3221225485LL;
      }
      return v17;
    }
    *(_QWORD *)v257 = v38.QuadPart + LowPart;
    if ( !BytesToWrite )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v42 = v263 == 0LL;
LABEL_160:
      LOBYTE(v36) = !v42;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v245, (unsigned __int64)Context2, 0, v36, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v243 + 512LL) )
      goto LABEL_256;
    v43 = 0;
    HIDWORD(P) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x200040) != 0 )
    {
      if ( (v242 & 0x80u) == 0 )
      {
        if ( v258 )
        {
          v44 = *(_QWORD *)(v258 + 80);
          if ( v44 )
          {
            if ( (*(_DWORD *)(v44 + 4) & 2) == 0 )
            {
              v45 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v45 >= 0 )
                v45 = 0;
              HIDWORD(P) = v45;
            }
          }
        }
      }
      v46 = *(_QWORD *)(v3 + 200);
      if ( v46 && (**(_DWORD **)v262 & 0x80000010) != 0 )
        *(_QWORD *)(v46 + 80) = 3LL;
      NtfsPreWriteReturn(v3, *(_QWORD *)v243, 0LL, &v242);
      v48 = HIDWORD(P);
      if ( NtfsStatusDebugFlags
        && HIDWORD(P)
        && HIDWORD(P) != 294
        && (unsigned int)(HIDWORD(P) - 298) > 1
        && HIDWORD(P) < 0xFFFFFFED
        && HIDWORD(P) != -1073741802
        && (unsigned int)(HIDWORD(P) + 2147483643) > 1
        && HIDWORD(P) != 259
        && HIDWORD(P) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2491577LL);
      }
      v49 = v263 == 0LL;
      v239 = v48 >= 0;
      goto LABEL_184;
    }
    if ( *(_DWORD *)(*(_QWORD *)v243 + 240LL) != 128 )
    {
LABEL_256:
      if ( *(_BYTE *)(*(_QWORD *)v243 + 444LL) || (v242 & 0x2000) != 0 )
      {
        BYTE1(v242) |= 0x80u;
        v64 = *(_DWORD **)v262;
        **(_DWORD **)v262 |= 1u;
      }
      else
      {
        v64 = *(_DWORD **)v262;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x10000000) != 0 )
      {
        *v64 |= 0x10000000u;
        NtfsLockUserBuffer(v3, (__int64)Context2, IoReadAccess, BytesToWrite);
      }
      if ( (v242 & 0x2000) != 0 && (*(_DWORD *)(v3 + 4) & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL)
                                                                                + 320LL)
                                                                    + 24LL)
                                                        + 312LL));
        v3 = *(_QWORD *)v245;
      }
      if ( (v242 & 2) == 0
        && (*v64 & 8) == 0
        && !CcCanIWrite(FileObject, BytesToWrite, (*v64 & 0x41) == 1, (*(_DWORD *)(v3 + 4) & 8) != 0) )
      {
        v67 = *(_DWORD *)(v3 + 4) & 8;
        LOBYTE(v66) = 1;
        NtfsPrePostIrpInternal(v3, (_DWORD)Context2, v66, 0, 1);
        *(_DWORD *)(v3 + 4) |= 8u;
        if ( !v67 && *(_QWORD *)(v260 + 8496) )
          *(LARGE_INTEGER *)(v3 + 480) = KeQueryPerformanceCounter(0LL);
        if ( (v242 & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL)
                                                                                  + 320LL)
                                                                      + 24LL)
                                                          + 312LL));
          v3 = *(_QWORD *)v245;
        }
        CcDeferWrite(FileObject, NtfsAddToWorkque, (PVOID)v3, Context2, BytesToWrite, v67 != 0);
        NtfsPreWriteReturn(v3, *(_QWORD *)v243, *(_QWORD *)v252, &v242);
        return 259LL;
      }
      NtfsInitializeIoContext(v3, v278, (unsigned __int8)v242 >> 7);
      v68 = v260;
      if ( *(_QWORD *)(v260 + 8496) )
      {
        if ( (*(_DWORD *)(v3 + 4) & 8) == 0
          || (PerformanceCounter = *(LARGE_INTEGER *)(v3 + 480), PerformanceCounter.QuadPart <= 19) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        *(LARGE_INTEGER *)(*(_QWORD *)(v3 + 200) + 80LL) = PerformanceCounter;
        HIDWORD(v267) = 0;
        if ( (v242 & 0x80u) != 0 || (v242 & 2) != 0 )
          v70 = 0;
        else
          v70 = 4;
        HIBYTE(v267) = (BYTE1(v242) >> 7) | (*v64 >> 2) & 2 | v70 | ((unsigned __int8)v242 >> 4) & 8;
        **(_DWORD **)(v3 + 200) |= HIDWORD(v267);
        v68 = v260;
      }
      v71 = v256;
      if ( v256 == 4 )
      {
        if ( (*(_DWORD *)(v68 + 4) & 2) == 0 && (*(_DWORD *)(v68 + 24) & 0x40000) != 0 )
        {
          v72 = *(_QWORD *)v245;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221226650LL, 2492122LL);
          LOBYTE(v47) = v263 != 0LL;
          NtfsExtendedCompleteRequestInternal(v72, (unsigned __int64)Context2, -1073740646, v47, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v33 = 2492123LL;
          goto LABEL_304;
        }
        if ( (*(_DWORD *)(v68 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v266 + 2LL) & 0x10) != 0 )
        {
          v74 = *(_QWORD *)v243;
          QuadPart = FileOffset.QuadPart;
        }
        else
        {
          QuadPart = FileOffset.QuadPart;
          v74 = *(_QWORD *)v243;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v243 + 32LL)
            && *(__int64 *)v257 > (unsigned int)(16 * *(_DWORD *)(v68 + 364)) )
          {
            NtfsPreWriteReturn(v3, *(_QWORD *)v243, *(_QWORD *)v252, &v242);
            v76 = *(_QWORD *)v245;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225506LL, 2492142LL);
            LOBYTE(v75) = v263 != 0LL;
            NtfsExtendedCompleteRequestInternal(v76, (unsigned __int64)Context2, -1073741790, v75, 0);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492143LL);
            return 3221225506LL;
          }
        }
        v77 = v258;
        if ( (*(_DWORD *)(v258 + 4) & 0x100) == 0 )
        {
          if ( QuadPart < 0 || (v78 = *(_QWORD *)(v74 + 32), v78 <= QuadPart) )
          {
            v79 = *(_QWORD *)(v3 + 200);
            if ( v79 && (*v64 & 0x80000010) != 0 )
            {
              *(_QWORD *)(v79 + 80) = 3LL;
              v74 = *(_QWORD *)v243;
            }
            NtfsPreWriteReturn(v3, v74, *(_QWORD *)v252, &v242);
            v42 = v263 == 0LL;
            goto LABEL_160;
          }
          if ( v78 < *(__int64 *)v257 )
            BytesToWrite = v78 - QuadPart;
        }
        if ( (v242 & 0x8000) == 0 )
        {
          NtfsSetIoContextAsync(v3, v74, BytesToWrite, v258, 0LL);
          LODWORD(v74) = v243[0];
          v77 = v258;
          QuadPart = FileOffset.QuadPart;
        }
        v13 = NtfsVolumeDasdIo(v3, (_DWORD)Context2, v74, v77, QuadPart, BytesToWrite);
        HIDWORD(P) = v13;
        if ( v13 >= 0 )
          NtfsUpdateFileTimestampsForModification(FileObject, v253, v258);
        if ( (v242 & 0x1000) != 0 && (v242 & 0x80u) == 0 && v13 >= 0 )
          *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
        NtfsPreWriteReturn(v3, *(_QWORD *)v243, *(_QWORD *)v252, &v242);
        if ( (v242 & 0x8000) == 0 )
          return (unsigned int)v13;
        v48 = HIDWORD(P);
        if ( NtfsStatusDebugFlags )
        {
          v80 = SHIDWORD(P) < 0;
          if ( !HIDWORD(P) )
          {
LABEL_346:
            LOBYTE(v5) = !v80;
            v49 = v263 == 0LL;
            v239 = v5;
LABEL_184:
            v50 = Context2;
LABEL_185:
            LOBYTE(v47) = !v49;
            NtfsExtendedCompleteRequestInternal(*(__int64 *)v245, (unsigned __int64)v50, v48, v47, v239);
            return (unsigned int)v48;
          }
          if ( HIDWORD(P) != 294
            && (unsigned int)(HIDWORD(P) - 298) > 1
            && HIDWORD(P) < 0xFFFFFFED
            && HIDWORD(P) != -1073741802
            && (unsigned int)(HIDWORD(P) + 2147483643) > 1
            && HIDWORD(P) != 259
            && HIDWORD(P) != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2492258LL);
          }
        }
        v80 = v48 < 0;
        goto LABEL_346;
      }
      if ( (v242 & 0x80u) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 1) != 0 )
        {
          FileOffset.QuadPart += *(_QWORD *)(v68 + 1952);
          *(_QWORD *)v257 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v266 + 8LL);
        }
        v81 = *(_QWORD *)(v260 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        if ( (*(_DWORD *)(v253 + 4) & 0x100) == 0 )
        {
          v3 = *(_QWORD *)v245;
          if ( *(_DWORD *)(*(_QWORD *)v243 + 240LL) == 128 )
          {
            ++*(_QWORD *)(v81 + 32);
            *(_QWORD *)(v81 + 40) += v40;
          }
          else
          {
            ++*(_QWORD *)(v81 + 400);
            *(_QWORD *)(v81 + 408) += v40;
          }
          goto LABEL_386;
        }
        if ( *(_QWORD *)v243 == *(_QWORD *)(v260 + 64) )
        {
          ++*(_QWORD *)(v81 + 432);
          *(_QWORD *)(v81 + 440) += v40;
        }
        else
        {
          ++*(_QWORD *)(v81 + 80);
          *(_QWORD *)(v81 + 88) += v40;
        }
        if ( *(_QWORD *)v243 == *(_QWORD *)(v260 + 48) )
        {
          ++*(_QWORD *)(v81 + 128);
          *(_QWORD *)(v81 + 136) += v40;
          v82 = *(__int64 **)v255;
          v3 = *(_QWORD *)v245;
          if ( *(_QWORD *)v245 == **(_QWORD **)v255 )
          {
            ++*(_DWORD *)(v81 + 164);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v255 + 192LL) )
          {
            ++*(_DWORD *)(v81 + 160);
          }
          else
          {
            ++*(_DWORD *)(v81 + 168);
            v83 = *(_BYTE *)(*v82 + 24);
            if ( v83 )
            {
              switch ( v83 )
              {
                case 4:
                  ++*(_DWORD *)(v81 + 144);
                  break;
                case 6:
                  ++*(_DWORD *)(v81 + 152);
                  break;
                case 9:
                  ++*(_DWORD *)(v81 + 156);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v81 + 148);
            }
          }
          goto LABEL_386;
        }
        if ( *(_QWORD *)v243 == *(_QWORD *)(v260 + 56) )
        {
          ++*(_QWORD *)(v81 + 176);
          *(_QWORD *)(v81 + 184) += v40;
          v84 = *(_QWORD *)v255;
          v3 = *(_QWORD *)v245;
          if ( *(_QWORD *)v245 == **(_QWORD **)v255 )
          {
            ++*(_DWORD *)(v81 + 212);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v255 + 192LL) )
          {
            ++*(_DWORD *)(v81 + 208);
          }
          else
          {
            ++*(_DWORD *)(v81 + 216);
            v85 = *(_BYTE *)(*(_QWORD *)v84 + 24LL);
            if ( v85 )
            {
              switch ( v85 )
              {
                case 4:
                  ++*(_DWORD *)(v81 + 192);
                  break;
                case 6:
                  ++*(_DWORD *)(v81 + 200);
                  break;
                case 9:
                  ++*(_DWORD *)(v81 + 204);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v81 + 196);
            }
          }
          goto LABEL_386;
        }
        if ( *(_QWORD *)v243 == *(_QWORD *)(v260 + 32) )
        {
          ++*(_QWORD *)(v81 + 240);
          *(_QWORD *)(v81 + 248) += v40;
LABEL_385:
          v3 = *(_QWORD *)v245;
          goto LABEL_386;
        }
        if ( *(_QWORD *)v243 == *(_QWORD *)(v260 + 72) )
        {
          ++*(_QWORD *)(v81 + 272);
          *(_QWORD *)(v81 + 280) += v40;
          v89 = *(_QWORD *)v255;
          v3 = *(_QWORD *)v245;
          if ( *(_QWORD *)v245 == **(_QWORD **)v255 )
          {
            ++*(_DWORD *)(v81 + 292);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v255 + 192LL) )
          {
            ++*(_DWORD *)(v81 + 288);
          }
          else
          {
            ++*(_DWORD *)(v81 + 296);
            v90 = *(_BYTE *)(*(_QWORD *)v89 + 24LL);
            if ( v90 )
            {
              switch ( v90 )
              {
                case 4:
                  ++*(_DWORD *)(v81 + 300);
                  break;
                case 6:
                  ++*(_DWORD *)(v81 + 308);
                  break;
                case 9:
                  ++*(_DWORD *)(v81 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v81 + 304);
            }
          }
        }
        else
        {
          if ( *(_QWORD *)v243 != *(_QWORD *)(v260 + 208) )
            goto LABEL_385;
          ++*(_QWORD *)(v81 + 336);
          *(_QWORD *)(v81 + 344) += v40;
          v91 = *(_QWORD *)v255;
          v3 = *(_QWORD *)v245;
          if ( *(_QWORD *)v245 == **(_QWORD **)v255 )
          {
            ++*(_DWORD *)(v81 + 356);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v255 + 192LL) )
          {
            ++*(_DWORD *)(v81 + 352);
          }
          else
          {
            ++*(_DWORD *)(v81 + 360);
            v92 = *(_BYTE *)(*(_QWORD *)v91 + 24LL);
            if ( v92 )
            {
              switch ( v92 )
              {
                case 4:
                  ++*(_DWORD *)(v81 + 364);
                  break;
                case 6:
                  ++*(_DWORD *)(v81 + 372);
                  break;
                case 9:
                  ++*(_DWORD *)(v81 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v81 + 368);
            }
          }
        }
      }
LABEL_386:
      if ( (v242 & 0x80u) != 0 || (v242 & 2) == 0 )
        *(_DWORD *)(*(_QWORD *)v243 + 208LL) = 0;
      HIDWORD(P) = 0;
      if ( (v242 & 0x80u) == 0 )
      {
        if ( v258 )
          *(_DWORD *)(v3 + 264) = *(_DWORD *)(v258 + 100);
        if ( (v242 & 0x10) != 0 )
        {
          v97 = v256;
          goto LABEL_471;
        }
        v86 = BYTE1(v242);
        v88 = 1;
        if ( (v242 & 0x8000) == 0 )
        {
          if ( (v242 & 0x1000) != 0
            || (v242 & 2) == 0
            || (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                v86 = BYTE1(v242),
                v71 = v256,
                IoPriorityHint >= IoPriorityNormal) )
          {
            v88 = 0;
          }
        }
        v93 = v88 | BYTE2(v242) & 0xFE;
        BYTE2(v242) = v93;
        if ( (*v64 & 0x100) != 0
          || *(_BYTE *)(*(_QWORD *)v243 + 444LL) && !*(_QWORD *)(*(_QWORD *)v243 + 264LL)
          || v71 != 5 && (v242 & 2) != 0 && (v86 & 0x20) == 0 && **((_QWORD **)FileObject + 5)
          || ((v242 & 2) == 0 || (v86 & 0x20) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
          || (v242 & 2) != 0 && (v86 & 0x20) != 0 && !*(_QWORD *)(*(_QWORD *)v243 + 264LL)
          || (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) != 0
          && ((v94 = *(_QWORD *)(*(_QWORD *)v243 + 168LL), (v95 = *(_QWORD *)(v94 + 320)) == 0) || !*(_QWORD *)(v95 + 24))
          && (*(_DWORD *)(v94 + 4) & 0x20020100) == 0x20000000 )
        {
          v102 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v243, v93 & 1);
          v97 = v256;
        }
        else
        {
          v96 = v242 ^ (v242 ^ (16 * NtfsAcquirePagingResourceShared(v3, *(__int64 *)v243, v93 & 1))) & 0x10;
          LOBYTE(v242) = v96;
          if ( (v96 & 0x10) == 0 )
          {
            v97 = v256;
            goto LABEL_468;
          }
          if ( *(_BYTE *)(*(_QWORD *)v243 + 444LL) && !*(_QWORD *)(*(_QWORD *)v243 + 264LL) )
          {
            v97 = v256;
          }
          else
          {
            v97 = v256;
            if ( (v256 == 5 || (v96 & 2) == 0 || (v242 & 0x2000) != 0 || !**((_QWORD **)FileObject + 5))
              && ((v98 = v96 & 2) != 0 && (v242 & 0x2000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
              && (!v98 || (v242 & 0x2000) == 0 || *(_QWORD *)(*(_QWORD *)v243 + 264LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0
                || (v99 = *(_QWORD *)(*(_QWORD *)v243 + 168LL), (v100 = *(_QWORD *)(v99 + 320)) != 0)
                && *(_QWORD *)(v100 + 24)
                || (v101 = *(_DWORD *)(v99 + 4), (v101 & 0x20100) != 0)
                || (v101 & 0x20000000) == 0
                && ((v101 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
              {
LABEL_468:
                if ( (v242 & 0x10) == 0 )
                {
                  LOBYTE(v242) = v242 & 0xDF;
                  NtfsRaiseStatusInternal(v245[0], -1073741608, 0, 0, 2492429LL);
                  goto LABEL_1060;
                }
LABEL_471:
                if ( *(_DWORD *)(*(_QWORD *)v243 + 240LL) != 128 || NtfsIsCompressionFormatSupported(*(__int64 *)v243) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x4000000) != 0 )
                  {
                    IoAtEof = -1073741431;
                    if ( !NtfsStatusDebugFlags )
                    {
LABEL_477:
                      HIDWORD(P) = IoAtEof;
LABEL_478:
                      v3 = *(_QWORD *)v245;
LABEL_479:
                      v105 = *(void **)v252;
                      v106 = *(_QWORD *)v243;
LABEL_480:
                      v107 = *(_QWORD *)v254;
                      goto LABEL_927;
                    }
                    v104 = 2492454LL;
LABEL_476:
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v104);
                    goto LABEL_477;
                  }
                  if ( (v242 & 2) != 0 && (v242 & 0x2000) == 0 )
                  {
                    v108 = **(_QWORD **)v255;
                    if ( v3 != **(_QWORD **)v255
                      && (*(_WORD *)(*(_QWORD *)v243 + 444LL) & 0x4000) != 0
                      && *(_BYTE *)(v108 + 24) == 13 )
                    {
                      v109 = *(_QWORD *)(v108 + 104);
                      if ( v109 )
                      {
                        v275 = *(_QWORD *)(v109 + 184);
                        v110 = v267;
                        if ( *(_DWORD *)(v275 + 24) == 590047 )
                          v110 = 2;
                        LODWORD(v267) = v110;
                      }
                    }
                    if ( v97 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(*(_QWORD *)v243 + 444LL) )
                    {
                      if ( *(_DWORD *)(*(_QWORD *)v243 + 200LL) )
                      {
                        IoAtEof = -1073740747;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_477;
                        v104 = 2492529LL;
                        goto LABEL_476;
                      }
                      IoAtEof = NtfsCacheCoherencyFlush(
                                  v3,
                                  (_DWORD)Context2,
                                  v243[0],
                                  FileOffset.LowPart,
                                  v40,
                                  1,
                                  *(_DWORD *)(*(_QWORD *)v243 + 204LL) == 0);
                      HIDWORD(P) = IoAtEof;
                      if ( IoAtEof < 0 )
                        goto LABEL_479;
                      if ( *((_QWORD *)FileObject + 6) )
                        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                    }
                  }
                  if ( !v258 || (*(_DWORD *)(v258 + 4) & 0x8000) == 0 )
                  {
                    v111 = *(_DWORD *)(*(_QWORD *)v243 + 496LL);
                    if ( (v111 & 0x40) == 0 )
                    {
                      if ( (v111 & 0x10000) != 0 )
                        IoAtEof = -1073741202;
                      else
                        IoAtEof = (v111 & 0x1000000) != 0 ? 0xC0000008 : 0;
                      HIDWORD(P) = IoAtEof;
                      if ( IoAtEof >= 0 )
                      {
                        Feature_Servicing_2101c_24815744__private_IsEnabledPreCheck();
                        if ( !(unsigned int)Feature_Servicing_2101c_24815744__private_IsEnabled()
                          || (**(_DWORD **)v262 & 0x400000) == 0 )
                        {
                          v47 = *(_QWORD *)v243;
                          if ( !*(_BYTE *)(*(_QWORD *)v243 + 444LL) && ((v242 & 0x2000) == 0 || (v242 & 2) == 0)
                            || *(_QWORD *)(*(_QWORD *)v243 + 264LL) )
                          {
                            goto LABEL_514;
                          }
                          NtfsLockFsRtlHeader(v3, *(__int64 *)v243);
                          NtfsCreateInternalAttributeStream(
                            v3,
                            v243[0],
                            0,
                            0,
                            (__int64)&asc_1C0068190[8 * (((unsigned __int64)BYTE1(v242) >> 5) & 1)],
                            0LL);
                          NtfsUnlockFsRtlHeader(v3, *(__int64 *)v243);
                        }
                        v47 = *(_QWORD *)v243;
LABEL_514:
                        if ( (*(_BYTE *)(v47 + 444) || (v242 & 0x2000) != 0) && (v242 & 2) != 0 )
                        {
                          LOBYTE(v242) = v242 & 0xFD;
                          *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 4u;
                          if ( (v242 & 0x2000) != 0 )
                          {
                            *((_DWORD *)v270 + 20) &= ~0x10u;
                            *(_DWORD *)(a1 + 8) &= ~8u;
                            *(_BYTE *)(*(_QWORD *)(a1 + 200) + 3LL) &= ~2u;
                          }
                          else
                          {
                            FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v243 + 264LL);
                            *((_DWORD *)FileObject + 20) |= 0x10u;
                            *(_DWORD *)(a1 + 8) |= 8u;
                            *(_BYTE *)(*(_QWORD *)(a1 + 200) + 3LL) |= 2u;
                          }
                          v47 = *(_QWORD *)v243;
                        }
                        v112 = *(_DWORD **)v262;
                        if ( (v242 & 0x20) != 0
                          && (**(_DWORD **)v262 & 0x100) == 0
                          && (!*(_BYTE *)(v47 + 444) || *(_QWORD *)(v47 + 264))
                          && (v256 == 5 || (v242 & 2) == 0 || (v242 & 0x2000) != 0 || !**((_QWORD **)FileObject + 5))
                          && ((v242 & 2) != 0 && (v242 & 0x2000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
                          && ((v242 & 2) == 0 || (v242 & 0x2000) == 0 || *(_QWORD *)(v47 + 264)) )
                        {
                          if ( (*(_DWORD *)(v47 + 184) & 0x10) == 0
                            || (v113 = *(_QWORD *)(v47 + 168), (v114 = *(_QWORD *)(v113 + 320)) != 0)
                            && *(_QWORD *)(v114 + 24)
                            || (v115 = *(_DWORD *)(v113 + 4), (v115 & 0x20100) != 0)
                            || (v115 & 0x20000000) == 0
                            && ((v115 & 0x10000000) != 0
                             || (PurgeKernelEAState = NtfsGetPurgeKernelEAState(),
                                 v47 = *(_QWORD *)v243,
                                 !PurgeKernelEAState)) )
                          {
                            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v47 + 168) + 112LL));
                            LOBYTE(v242) = v242 & 0x9F | 0x40;
                            v47 = *(_QWORD *)v243;
                          }
                        }
                        if ( FileOffset.QuadPart < 0 )
                        {
                          FsRtlAcquireHeaderMutex(v47 + 104, v47 + 144);
                          LOBYTE(v249) = 1;
                          do
                          {
                            IoAtEof = NtfsGetIoAtEof(
                                        v3,
                                        *(__int64 *)v243,
                                        *(_QWORD *)(*(_QWORD *)v243 + 32LL),
                                        v40,
                                        1,
                                        &P);
                            HIDWORD(P) = IoAtEof;
                          }
                          while ( !(_BYTE)P );
                          *v112 |= 0x20000u;
                          *(_QWORD *)(*(_QWORD *)v266 + 24LL) = *(_QWORD *)(*(_QWORD *)v243 + 32LL);
                          v47 = *(_QWORD *)v243;
                          FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v243 + 32LL);
                          *(_QWORD *)v257 = v40 + FileOffset.QuadPart;
                          if ( v40 + FileOffset.QuadPart < FileOffset.QuadPart )
                          {
                            FsRtlReleaseHeaderMutex(*(_QWORD *)v243 + 104LL, *(_QWORD *)v243 + 144LL);
                            IoAtEof = -1073741811;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_477;
                            v104 = 2492816LL;
                            goto LABEL_476;
                          }
                        }
                        if ( *(__int64 *)v257 > *(_QWORD *)(*(_QWORD *)(v47 + 176) + 7824LL) )
                        {
                          if ( (_BYTE)v249 )
                            FsRtlReleaseHeaderMutex(v47 + 104, v47 + 144);
                          IoAtEof = -1073741811;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_477;
                          v104 = 2492832LL;
                          goto LABEL_476;
                        }
                        while ( 1 )
                        {
                          v117 = v249;
                          NtfsGetScbFileSizes(v47, &v282, v249);
                          v118 = *(LARGE_INTEGER *)((char *)&v282 + 8);
                          v276 = *((_QWORD *)&v282 + 1);
                          if ( (*v112 & 0x20000) != 0 || *(__int64 *)v257 <= v283 )
                            break;
                          if ( v117 )
                          {
                            IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v243, FileOffset.QuadPart, BytesToWrite, 1, &P);
                            HIDWORD(P) = IoAtEof;
                            break;
                          }
                          FsRtlAcquireHeaderMutex(*(_QWORD *)v243 + 104LL, *(_QWORD *)v243 + 144LL);
                          LOBYTE(v249) = 1;
                          v47 = *(_QWORD *)v243;
                        }
                        v119 = v264;
                        if ( *(__int64 *)v257 > v118.QuadPart )
                          v119 = 2;
                        v264 = v119;
                        if ( FileOffset.QuadPart < v118.QuadPart )
                          v264 |= 1u;
                        if ( (_BYTE)v249 )
                          FsRtlReleaseHeaderMutex(*(_QWORD *)v243 + 104LL, *(_QWORD *)v243 + 144LL);
                        v120 = *(_QWORD *)(v3 + 136);
                        v121 = *(_DWORD *)(v120 + 4);
                        if ( (v121 & 2) == 0 )
                        {
                          *(_DWORD *)(v120 + 4) = v121 | 2;
                          BYTE1(v242) |= 8u;
                        }
                        goto LABEL_699;
                      }
                      goto LABEL_1069;
                    }
LABEL_1066:
                    v227 = v245[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225763LL, 2492602LL);
                    NtfsRaiseStatusInternal(v227, -1073741533, 0, 0, 2492602LL);
LABEL_1069:
                    v228 = HIDWORD(P);
                    if ( NtfsStatusDebugFlags
                      && HIDWORD(P) < 0xFFFFFFED
                      && HIDWORD(P) != -1073741802
                      && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                      && HIDWORD(P) != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2492609LL);
                    }
                    NtfsRaiseStatusInternal(v245[0], v228, 0, 0, 2492609LL);
                    goto LABEL_1076;
                  }
LABEL_1063:
                  v226 = v245[0];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225768LL, 2492593LL);
                  NtfsRaiseStatusInternal(v226, -1073741528, 0, 0, 2492593LL);
                  goto LABEL_1066;
                }
LABEL_1060:
                v225 = v245[0];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225659LL, 2492436LL);
                NtfsRaiseStatusInternal(v225, -1073741637, 0, 0, 2492436LL);
                goto LABEL_1063;
              }
            }
          }
          NtfsReleasePagingResourcePriv(v3, *(__int64 *)v243);
          v102 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v243, BYTE2(v242) & 1);
        }
        LOBYTE(v242) = (v242 ^ (16 * v102)) & 0x10 ^ v242 | 0x20;
        goto LABEL_468;
      }
      if ( v258 && (*(_DWORD *)(v258 + 8) & 0x2000) != 0 )
        *(_DWORD *)(v3 + 264) = *(_DWORD *)(v258 + 100);
      v122 = *(__int64 **)v255;
      if ( v3 == **(_QWORD **)v255 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 104LL) + 64LL))
          || *(_QWORD *)(*(_QWORD *)v243 + 16LL)
          && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 112LL)) )
        {
          *(_BYTE *)IoGetTopLevelIrp() = 0;
        }
      }
      else if ( (*(_DWORD *)(*v122 + 8) & 8) != 0 )
      {
        v112 = *(_DWORD **)v262;
        if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x20) == 0 || (dword_1C0096350 & 0x200000) != 0 )
        {
          **(_DWORD **)v262 |= 8u;
          *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 2u;
        }
LABEL_577:
        if ( !*(_QWORD *)(*(_QWORD *)v243 + 16LL)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 112LL))
          || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 104LL) + 64LL)) )
        {
          goto LABEL_618;
        }
        v123 = *(_QWORD *)v243;
        if ( !*(_BYTE *)(*(_QWORD *)v243 + 444LL) || *(_QWORD *)(*(_QWORD *)v243 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0
            || (v124 = *(_QWORD *)(*(_QWORD *)v243 + 168LL), (v125 = *(_QWORD *)(v124 + 320)) != 0)
            && *(_QWORD *)(v125 + 24)
            || (*(_DWORD *)(v124 + 4) & 0x20020100) != 0x20000000 )
          {
            v126 = (v242 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(__int64 *)v243, 0))) & 0x10 ^ v242;
            LOBYTE(v242) = v126;
            if ( (v126 & 0x10) == 0 )
            {
LABEL_605:
              LOBYTE(v242) = v126 & 0xDF;
              IoAtEof = -1073741740;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_477;
              v104 = 2493037LL;
              goto LABEL_476;
            }
            if ( !*(_BYTE *)(*(_QWORD *)v243 + 444LL) || *(_QWORD *)(*(_QWORD *)v243 + 264LL) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0 )
                goto LABEL_604;
              v127 = *(_QWORD *)(*(_QWORD *)v243 + 168LL);
              v128 = *(_QWORD *)(v127 + 320);
              if ( v128 )
              {
                if ( *(_QWORD *)(v128 + 24) )
                  goto LABEL_604;
              }
              v129 = *(_DWORD *)(v127 + 4);
              if ( (v129 & 0x20100) != 0 )
                goto LABEL_604;
              if ( (v129 & 0x20000000) == 0 )
              {
                if ( (v129 & 0x10000000) != 0 )
                {
LABEL_604:
                  if ( (v126 & 0x10) == 0 )
                    goto LABEL_605;
                  if ( (v126 & 0x20) != 0
                    && (!*(_BYTE *)(*(_QWORD *)v243 + 444LL) || *(_QWORD *)(*(_QWORD *)v243 + 264LL)) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0
                      || (v130 = *(_QWORD *)(*(_QWORD *)v243 + 168LL), (v131 = *(_QWORD *)(v130 + 320)) != 0)
                      && *(_QWORD *)(v131 + 24)
                      || (v132 = *(_DWORD *)(v130 + 4), (v132 & 0x20100) != 0)
                      || (v132 & 0x20000000) == 0
                      && ((v132 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 112LL));
                      LOBYTE(v242) = v242 & 0x9F | 0x40;
                    }
                  }
LABEL_618:
                  v133 = *(_DWORD *)(*(_QWORD *)v243 + 496LL);
                  if ( (v133 & 0x40) != 0 )
                  {
LABEL_1076:
                    v229 = v245[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225763LL, 2493062LL);
                    NtfsRaiseStatusInternal(v229, -1073741533, 0, 0, 2493062LL);
                    goto LABEL_1079;
                  }
                  if ( (v133 & 0x10000) != 0 )
                    IoAtEof = -1073741202;
                  else
                    IoAtEof = (v133 & 0x1000000) != 0 ? 0xC0000008 : 0;
                  HIDWORD(P) = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
LABEL_1079:
                    v230 = HIDWORD(P);
                    if ( NtfsStatusDebugFlags
                      && HIDWORD(P) < 0xFFFFFFED
                      && HIDWORD(P) != -1073741802
                      && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                      && HIDWORD(P) != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2493069LL);
                    }
                    NtfsRaiseStatusInternal(v245[0], v230, 0, 0, 2493069LL);
                    goto LABEL_1086;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v243 + 240LL) == 128
                    && !NtfsIsCompressionFormatSupported(*(__int64 *)v243) )
                  {
LABEL_1086:
                    v231 = v245[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225659LL, 2493075LL);
                    NtfsRaiseStatusInternal(v231, -1073741637, 0, 0, 2493075LL);
LABEL_1089:
                    NtfsRaiseStatusInternal(v245[0], -1073741608, 0, 0, 2494311LL);
LABEL_1090:
                    NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 2494608, 0, v253 + 8, v253, 0);
                    NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700261090LL);
                    v232 = v245[0];
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225730LL, 2494608LL);
                    NtfsRaiseStatusInternal(v232, -1073741566, v253 + 8, v253, 2494608LL);
                    goto LABEL_1093;
                  }
                  if ( (v242 & 0x8000) == 0
                    && *(_DWORD *)(*(_QWORD *)v243 + 436LL)
                    && *(_BYTE *)(*(_QWORD *)v243 + 444LL) )
                  {
                    BYTE1(v242) |= 0x80u;
                    *v112 |= 1u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                  }
                  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  {
                    *v112 |= 0x800u;
                    *v112 &= ~8u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) &= ~2u;
                    v134 = *((_DWORD *)v23 + 20);
                    if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x100) != 0 )
                      *((_DWORD *)v23 + 20) = v134 | 0x8000;
                    else
                      *((_DWORD *)v23 + 20) = v134 & 0xFFFF7FFF;
                    v135 = *(__int64 **)v255;
                  }
                  else
                  {
                    v135 = *(__int64 **)v255;
                    v136 = *(_DWORD *)(**(_QWORD **)v255 + 4LL);
                    if ( (v136 & 2) != 0 )
                    {
                      BYTE1(v242) |= 2u;
                    }
                    else
                    {
                      *(_DWORD *)(**(_QWORD **)v255 + 4LL) = v136 | 2;
                      BYTE1(v242) |= 8u;
                    }
                    if ( (*(_DWORD *)(*v135 + 4) & 0x1000000) != 0 )
                      LOBYTE(v242) = v242 | 4;
                  }
                  FsRtlAcquireHeaderMutex(*(_QWORD *)v243 + 104LL, *(_QWORD *)v243 + 144LL);
                  v137 = BYTE1(v242);
                  v138 = *(_QWORD *)v243;
                  v139 = FileOffset;
                  if ( (v242 & 0x200) == 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x20) == 0
                      && v40 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v243 + 40LL) )
                    {
                      v140 = (v242 & 8) != 0 || (v242 & 4) == 0 && v3 != *v135;
                      IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v243, FileOffset.QuadPart, v40, v140, &P);
                      HIDWORD(P) = IoAtEof;
                      if ( IoAtEof < 0 )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v243 + 104LL, *(_QWORD *)v243 + 144LL);
                        if ( (v242 & 4) == 0 )
                          goto LABEL_479;
                        IoAtEof = -1073741245;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_477;
                        v104 = 2493254LL;
                        goto LABEL_476;
                      }
                      v138 = *(_QWORD *)v243;
                      v139 = FileOffset;
                      v137 = BYTE1(v242);
                    }
                    if ( (*v112 & 0x800) != 0 )
                    {
                      v141 = *(_QWORD *)(v138 + 40);
                      v142 = -*(_DWORD *)(v260 + 376) & (unsigned __int64)(v141 + *(_DWORD *)(v260 + 376) - 1);
                      if ( (*(_BYTE *)(v138 + 4) & 0x20) != 0 && (*(_DWORD *)(v138 + 184) & 0x40000) != 0 )
                      {
                        if ( *(__int64 *)v257 > v141
                          && v139.QuadPart < *(_QWORD *)(v138 + 32)
                          && *(__int64 *)v257 > (__int64)((v141 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                        {
                          FsRtlReleaseHeaderMutex(v138 + 104, v138 + 144);
                          IoAtEof = -1073741740;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_477;
                          v104 = 2493315LL;
                          goto LABEL_476;
                        }
                      }
                      else
                      {
                        if ( v139.QuadPart >= v141 )
                        {
                          *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 2LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
                          {
                            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              12LL,
                              &WPP_ce643b20309836423baab9ad666a3b00_Traceguids,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              *(_QWORD *)(*(_QWORD *)v243 + 40LL),
                              *(_QWORD *)v243);
                          }
                          LOBYTE(P) = 0;
                          *((_QWORD *)Context2 + 7) = 0LL;
                          goto LABEL_667;
                        }
                        if ( *(__int64 *)v257 > v142 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_iiP(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              13LL,
                              &WPP_ce643b20309836423baab9ad666a3b00_Traceguids,
                              *(_QWORD *)v257,
                              v142,
                              v138);
                            v138 = *(_QWORD *)v243;
                            v139 = FileOffset;
                            v137 = BYTE1(v242);
                          }
                          *(_QWORD *)v257 = v142;
                          BytesToWrite = v142 - v139.LowPart;
                        }
                      }
                    }
                  }
                  v268 = v138 + 24;
                  v143 = *(_QWORD *)(v138 + 24);
                  if ( *(__int64 *)v257 > v143 )
                  {
                    if ( v139.QuadPart >= v143 )
                    {
                      *((_QWORD *)Context2 + 7) = 0LL;
                      *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 2LL;
                      *(_QWORD *)v257 = *(_QWORD *)(v138 + 24);
                      LOBYTE(P) = 0;
LABEL_667:
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v243 + 104LL, *(_QWORD *)v243 + 144LL);
                      IoAtEof = 0;
                      HIDWORD(P) = 0;
                      goto LABEL_478;
                    }
                    BytesToWrite = v143 - v139.LowPart;
                    *(_QWORD *)v257 = v143;
                  }
                  v144 = (LARGE_INTEGER *)(v138 + 32);
                  v268 = v138 + 32;
                  v145 = *(__int64 **)v255;
                  if ( (v137 & 2) != 0 )
                  {
                    v146 = **(_QWORD **)v255;
                    if ( (*(_DWORD *)(**(_QWORD **)v255 + 4LL) & 2) != 0 )
                    {
                      if ( *(_QWORD *)(v146 + 216) )
                        v144 = *(LARGE_INTEGER **)(v146 + 216);
                      v268 = (__int64)v144;
                    }
                  }
                  v147 = *v144;
                  if ( *(__int64 *)v257 > v144->QuadPart )
                  {
                    if ( v147.QuadPart > v139.QuadPart )
                      v265 = v147.LowPart - v139.LowPart;
                    BYTE1(v242) = v137 | 1;
                  }
                  FsRtlReleaseHeaderMutex(v138 + 104, v138 + 144);
                  v106 = *(_QWORD *)v243;
                  if ( (*(_BYTE *)(*(_QWORD *)v243 + 4LL) & 0x20) == 0
                    || (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x40000) == 0
                    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 4LL) & 0x20100) != 0
                    || (!*(_QWORD *)(*(_QWORD *)v243 + 512LL) || (v6 & 2) != 0)
                    && (v148 = *(_QWORD *)(v253 + 320)) != 0
                    && *(_QWORD *)(v148 + 24)
                    || (*(_DWORD *)(*v145 + 4) & 4) != 0
                    && *((_QWORD *)Context2 + 1)
                    && (v149 = MmMdlPagesAreZero(), v106 = *(_QWORD *)v243, v149) )
                  {
LABEL_700:
                    if ( (*(_DWORD *)(v106 + 184) & 0x20) == 0 && *(_DWORD *)(v106 + 240) != 160 )
                    {
                      NtfsAcquireResourceShared(v3, v106, 1u);
                      BYTE1(v242) |= 4u;
                      NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v243, 0LL);
                      if ( **(_WORD **)v243 == 1794 )
                        v150 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 104LL) + 64LL);
                      else
                        v150 = *(struct _ERESOURCE **)(*(_QWORD *)v243 + 8LL);
                      ExReleaseResourceLite(v150);
                      BYTE1(v242) &= ~4u;
                      v106 = *(_QWORD *)v243;
                    }
                    if ( (_BYTE)P )
                    {
                      if ( (v242 & 0x8000) == 0 && (v242 & 2) != 0 || *(_BYTE *)(v106 + 444) )
                      {
                        BYTE1(v242) |= 0x80u;
                        *v112 |= 1u;
                        *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                        v106 = *(_QWORD *)v243;
                      }
                      if ( (*(_DWORD *)(v106 + 184) & 0x20) == 0 )
                      {
                        NtfsAcquireResourceShared(v3, v106, 1u);
                        BYTE1(v242) |= 4u;
                        NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v243, 0LL);
                        if ( **(_WORD **)v243 == 1794 )
                          v151 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 104LL) + 64LL);
                        else
                          v151 = *(struct _ERESOURCE **)(*(_QWORD *)v243 + 8LL);
                        ExReleaseResourceLite(v151);
                        BYTE1(v242) &= ~4u;
                        v106 = *(_QWORD *)v243;
                      }
                    }
                    if ( (v242 & 0x80u) != 0 || v256 != 2 )
                      goto LABEL_760;
                    v152 = 0;
                    LOWORD(v259) = 0;
                    v153 = 0;
                    if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
                      v154 = (_DWORD *)(v260 + 5272);
                    else
                      v154 = (_DWORD *)(v260 + 5320);
                    if ( *v154 >= (unsigned int)dword_1C0096750 || IoIsOperationSynchronous((PIRP)Context2) )
                    {
                      v155 = *(__int64 **)v255;
                      if ( (*v112 & 0x40) != 0 || v3 != **(_QWORD **)v255 )
                      {
LABEL_728:
                        if ( (v242 & 0x800) != 0 )
                        {
                          v156 = *v155;
                          if ( v156 != v3 )
                          {
                            *(_DWORD *)(v156 + 4) &= ~2u;
                            BYTE1(v242) &= ~8u;
                            v153 = 1;
                            BYTE1(v259) = 1;
                          }
                        }
                        v157 = FsRtlCheckOplock(
                                 (POPLOCK)(*(_QWORD *)v243 + 88LL),
                                 (PIRP)Context2,
                                 (PVOID)v3,
                                 NtfsOplockComplete,
                                 NtfsWriteOplockPrePostIrp);
                        IoAtEof = v157;
                        HIDWORD(P) = v157;
                        if ( v157 )
                        {
                          if ( v157 == 259 && v152 )
                          {
                            IoAtEof = 871;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493721LL);
                            HIDWORD(P) = 871;
                          }
                          BYTE1(v242) &= ~4u;
                          Context2 = 0LL;
                          v3 = 0LL;
                          *(_QWORD *)v245 = 0LL;
                          LOBYTE(P) = 0;
                          v105 = *(void **)v252;
                          v106 = *(_QWORD *)v243;
                          v107 = *(_QWORD *)v254;
                          goto LABEL_927;
                        }
                        if ( v153 )
                        {
                          *(_DWORD *)(**(_QWORD **)v255 + 4LL) |= 2u;
                          BYTE1(v242) |= 8u;
                        }
                        v106 = *(_QWORD *)v243;
                        if ( !*(_BYTE *)(*(_QWORD *)v243 + 5LL) )
                        {
                          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 176LL) + 4LL) & 0x4000005) == 1
                            && **(_WORD **)v243 == 1797
                            && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v243 + 88LL)),
                                v106 = *(_QWORD *)v243,
                                IsFastIoPossible) )
                          {
                            if ( *(_DWORD *)(*(_QWORD *)v243 + 436LL)
                              || (v159 = *(_QWORD *)(*(_QWORD *)v243 + 552LL)) != 0 && *(_BYTE *)(v159 + 16)
                              || (v160 = *(_QWORD *)(*(_QWORD *)v243 + 176LL), (*(_DWORD *)(v160 + 4) & 0x2000000) != 0)
                              || (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 0x4000000) != 0
                              || *(_QWORD *)(*(_QWORD *)v243 + 512LL)
                              || *(_QWORD *)(v160 + 40) )
                            {
                              v161 = 2;
                            }
                            else
                            {
                              v161 = 1;
                            }
                          }
                          else
                          {
                            v161 = 0;
                          }
                          *(_BYTE *)(v106 + 5) = v161;
                          v106 = *(_QWORD *)v243;
                        }
                        v162 = *(FILE_LOCK **)(v106 + 552);
                        if ( v162 )
                        {
                          if ( !FsRtlCheckLockForWriteAccess(v162, (PIRP)Context2) )
                          {
                            IoAtEof = -1073741740;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_477;
                            v104 = 2493763LL;
                            goto LABEL_476;
                          }
                          v106 = *(_QWORD *)v243;
                        }
LABEL_760:
                        if ( v264 )
                        {
                          NtfsPostUsnChangeWithOverrideOption(v3, v106, v264, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
                          NtfsReleaseExclusiveFcbList(v3);
                          v106 = *(_QWORD *)v243;
                        }
                        if ( !(_BYTE)P || (*v112 & 0x800) != 0 )
                          goto LABEL_784;
                        if ( *(__int64 *)v257 > *(_QWORD *)(v106 + 24)
                          || (*(_DWORD *)(v106 + 184) & 8) != 0 && *(__int64 *)v257 > *(_QWORD *)(v106 + 32) )
                        {
                          v164 = 1;
                          if ( (v242 & 0x8000) == 0 )
                          {
                            if ( (v242 & 0x1000) != 0
                              || (v242 & 2) == 0
                              || (v163 = IoGetIoPriorityHint((PIRP)Context2),
                                  v106 = *(_QWORD *)v243,
                                  v163 >= IoPriorityNormal) )
                            {
                              v164 = 0;
                            }
                          }
                          BYTE2(v242) = v164 | BYTE2(v242) & 0xFE;
                          NtfsAcquireExclusiveScbEx(v3, v106, 4 * (BYTE2(v242) & 1));
                          BYTE1(v242) |= 4u;
                          v106 = *(_QWORD *)v243;
                        }
                        if ( *(__int64 *)v257 <= *(_QWORD *)(v106 + 24)
                          && ((v242 & 0x80u) != 0
                           || (*(_DWORD *)(v106 + 184) & 8) == 0
                           || *(__int64 *)v257 <= *(_QWORD *)(v106 + 32)) )
                        {
LABEL_784:
                          if ( (v242 & 0x2000) == 0 || (v242 & 2) == 0 )
                          {
                            v105 = *(void **)v252;
                            goto LABEL_805;
                          }
                          if ( (*(_BYTE *)(v106 + 4) & 0x20) == 0 )
                            goto LABEL_798;
                          v165 = *(_QWORD *)(v106 + 512);
                          if ( !v165 || (*(_DWORD *)(v165 + 24) & 0x800) == 0 || (v6 & 4) != 0 )
                            goto LABEL_798;
                          LOBYTE(v261) = 0;
                          v166.QuadPart = 0LL;
                          v271.QuadPart = 0LL;
                          v167 = BytesToWrite;
                          v274 = BytesToWrite;
                          if ( (v242 & 0x200) != 0 && *(_BYTE *)(**(_QWORD **)v255 + 24LL) == 4 )
                          {
                            v168 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v255 + 104LL) + 184LL);
                            v166.QuadPart = *(_QWORD *)(v168 + 24) + *(unsigned int *)(v168 + 8);
                            v271 = v166;
                          }
                          if ( v166.QuadPart < *(_QWORD *)(v106 + 32) )
                            v166 = *(LARGE_INTEGER *)(v106 + 32);
                          v271 = v166;
                          if ( BytesToWrite + FileOffset.QuadPart > v166.QuadPart )
                          {
                            if ( FileOffset.QuadPart >= v166.QuadPart )
                            {
                              LOBYTE(v261) = 1;
LABEL_798:
                              v105 = *(void **)v252;
LABEL_799:
                              if ( IoAtEof < 0 )
                                goto LABEL_480;
                              if ( (v6 & 8) == 0 )
                              {
                                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                                  v3,
                                  FileObject,
                                  (LARGE_INTEGER)FileOffset.QuadPart,
                                  BytesToWrite);
                                v106 = *(_QWORD *)v243;
                              }
LABEL_805:
                              if ( (*(_DWORD *)(v106 + 184) & 8) != 0 || (*(_DWORD *)(v106 + 496) & 0x4000) != 0 )
                              {
                                if ( (v242 & 2) == 0 )
                                  goto LABEL_882;
                                v170 = 1;
                                if ( (v242 & 0x8000) == 0 )
                                {
                                  if ( (v242 & 0x1000) != 0
                                    || (v169 = IoGetIoPriorityHint((PIRP)Context2),
                                        v106 = *(_QWORD *)v243,
                                        v169 >= IoPriorityNormal) )
                                  {
                                    v170 = 0;
                                  }
                                }
                                BYTE2(v242) = v170 | BYTE2(v242) & 0xFE;
                                NtfsAcquireExclusiveScbEx(v3, v106, 4 * (BYTE2(v242) & 1));
                                v171 = BYTE1(v242) | 4;
                                BYTE1(v242) |= 4u;
                                v172 = *(_QWORD *)v243;
                                if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x20) == 0 )
                                {
                                  NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v243, 0LL);
                                  v172 = *(_QWORD *)v243;
                                  v171 = BYTE1(v242);
                                }
                                if ( (*(_DWORD *)(v172 + 184) & 8) != 0 )
                                {
                                  v173 = (*v112 & 8) != 0 || (v171 & 0x20) != 0;
                                  IoAtEof = NtfsResidentWrite(
                                              v3,
                                              (_DWORD)Context2,
                                              v172,
                                              FileOffset.LowPart,
                                              BytesToWrite,
                                              (__int64)&v242,
                                              (char)P,
                                              v173);
                                  HIDWORD(P) = IoAtEof;
                                  v106 = *(_QWORD *)v243;
                                  v107 = *(_QWORD *)v254;
LABEL_927:
                                  if ( !Context2 )
                                    goto LABEL_974;
                                  if ( (v242 & 0x1000) != 0 && (v242 & 0x80u) == 0 )
                                  {
                                    if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                                      v197 = 0LL;
                                    else
                                      v197 = *((_QWORD *)Context2 + 7);
                                    *(_QWORD *)(v107 + 104) = FileOffset.QuadPart + v197;
                                  }
                                  v204 = Context2;
                                  *((_DWORD *)Context2 + 12) = IoAtEof;
                                  if ( IoAtEof >= 0 && (v242 & 0x100) != 0 )
                                    v204[7] = v265;
                                  v205 = *(_DWORD **)(v3 + 200);
                                  if ( (v242 & 1) != 0 )
                                    NtfsPostWriteProcessing(
                                      v3,
                                      v205,
                                      (__int64)Context2,
                                      *(__int64 *)v243,
                                      *(_QWORD *)(*(_QWORD *)v243 + 40LL),
                                      *(__int64 *)v257,
                                      (char *)&v242,
                                      (char)P);
                                  else
                                    NtfsPostWriteProcessing(
                                      v3,
                                      v205,
                                      (__int64)Context2,
                                      *(__int64 *)v243,
                                      *(__int64 *)v257,
                                      *(__int64 *)v257,
                                      (char *)&v242,
                                      (char)P);
                                  if ( IoAtEof >= 0 )
                                  {
                                    LOBYTE(P) = 0;
                                    if ( v258 )
                                    {
                                      if ( (*(_DWORD *)(v258 + 8) & 0x4000) == 0 )
                                      {
                                        _InterlockedOr((volatile signed __int32 *)(v258 + 8), 0x4000u);
                                        v206 = *(_QWORD *)(v258 + 128);
                                        if ( v206 )
                                        {
                                          if ( !_InterlockedCompareExchange64(
                                                  (volatile signed __int64 *)(*(_QWORD *)v243 + 520LL),
                                                  v206,
                                                  0LL) )
                                          {
                                            *(_QWORD *)(v258 + 128) = 0LL;
                                            if ( qword_1C0096418 )
                                            {
                                              qword_1C0096418(*(_QWORD *)(*(_QWORD *)v243 + 520LL));
                                              _InterlockedIncrement64((volatile signed __int64 *)(v260 + 8896));
                                            }
                                          }
                                        }
                                        v3 = *(_QWORD *)v245;
                                        IoAtEof = HIDWORD(P);
                                      }
                                    }
                                  }
                                  v106 = *(_QWORD *)v243;
                                  if ( *(_QWORD *)v243 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 176LL) + 64LL) )
                                  {
LABEL_974:
                                    if ( v105 )
                                    {
                                      TxfDereferenceTxfVscb(v105);
                                      v106 = *(_QWORD *)v243;
                                    }
                                    if ( !(_BYTE)P || IoAtEof == 259 )
                                      goto LABEL_1024;
                                    if ( (v242 & 0x10) != 0 )
                                    {
                                      v207 = 0;
                                      v208 = (_QWORD *)(v3 + 40);
                                      while ( *v208 && *v208 != v253 )
                                      {
                                        ++v207;
                                        ++v208;
                                        if ( v207 >= 2 )
                                          goto LABEL_985;
                                      }
                                      *(_QWORD *)(v3 + 8LL * v207 + 40) = v253;
                                      v106 = *(_QWORD *)v243;
LABEL_985:
                                      LOBYTE(v242) = v242 & 0xEF;
                                    }
                                    if ( (v242 & 0x80u) != 0 )
                                    {
LABEL_1024:
                                      if ( (v242 & 0x10) != 0 )
                                      {
                                        if ( v3 && *(_DWORD *)(v3 + 20) )
                                        {
                                          v221 = 0;
                                          v222 = (_QWORD *)(v3 + 40);
                                          while ( *v222 && *v222 != v253 )
                                          {
                                            ++v221;
                                            ++v222;
                                            if ( v221 >= 2 )
                                              goto LABEL_1035;
                                          }
                                          *(_QWORD *)(v3 + 8LL * v221 + 40) = v253;
                                        }
                                        else
                                        {
                                          ExReleaseResourceLite(*(PERESOURCE *)(v106 + 16));
                                        }
                                        v106 = *(_QWORD *)v243;
                                      }
LABEL_1035:
                                      if ( (_BYTE)v247 )
                                      {
                                        *(_DWORD *)(v3 + 12) &= ~0x800000u;
                                        v106 = *(_QWORD *)v243;
                                      }
                                      if ( Context2 )
                                      {
                                        if ( (v242 & 0x400) != 0 )
                                          NtfsReleaseFcbEx(v3, *(_QWORD *)(v106 + 168), 0);
                                        if ( (v242 & 0x800) != 0 )
                                        {
                                          *(_QWORD *)(*(_QWORD *)(v3 + 136) + 216LL) = 0LL;
                                          *(_DWORD *)(*(_QWORD *)(v3 + 136) + 4LL) &= ~2u;
                                        }
                                      }
                                      v48 = HIDWORD(P);
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        v223 = SHIDWORD(P) < 0;
                                        if ( !HIDWORD(P) )
                                        {
LABEL_1053:
                                          LOBYTE(v5) = !v223;
                                          v50 = Context2;
                                          v49 = Context2 == 0LL;
                                          v239 = v5;
                                          goto LABEL_185;
                                        }
                                        if ( HIDWORD(P) != 294
                                          && (unsigned int)(HIDWORD(P) - 298) > 1
                                          && HIDWORD(P) < 0xFFFFFFED
                                          && HIDWORD(P) != -1073741802
                                          && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                                          && HIDWORD(P) != 259
                                          && HIDWORD(P) != -1073741608 )
                                        {
                                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2495405LL);
                                        }
                                      }
                                      v223 = v48 < 0;
                                      goto LABEL_1053;
                                    }
                                    if ( *(_QWORD *)(v106 + 448) > *(_QWORD *)(v106 + 32) )
                                    {
                                      if ( (v242 & 0x400) != 0 )
                                      {
                                        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v106 + 168) + 104LL)
                                                                                           + 64LL)) )
                                        {
                                          NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v243 + 168LL), 0);
                                          BYTE1(v242) &= ~4u;
                                        }
                                        v106 = *(_QWORD *)v243;
                                      }
                                      NtfsAcquireExclusiveFcb(v3, v253, v106, 4);
                                      v209 = *(_QWORD *)v243;
                                      v210 = *(_QWORD *)(*(_QWORD *)v243 + 32LL);
                                      if ( *(_QWORD *)(*(_QWORD *)v243 + 448LL) > v210
                                        && (*(_BYTE *)(*(_QWORD *)v243 + 444LL)
                                         || (*(_DWORD *)(*(_QWORD *)v243 + 496LL) & 1) != 0) )
                                      {
                                        *(_QWORD *)(*(_QWORD *)v243 + 448LL) = v210;
                                        v209 = *(_QWORD *)v243;
                                      }
                                      NtfsReleaseFcbEx(v3, *(_QWORD *)(v209 + 168), 0);
                                      v106 = *(_QWORD *)v243;
                                    }
                                    FsRtlAcquireHeaderMutex(v106 + 104, v106 + 144);
                                    v211 = *(_DWORD *)(v3 + 8);
                                    v212 = *(_QWORD *)v243;
                                    if ( (v211 & 0x20000) != 0 )
                                    {
                                      v213 = *(LARGE_INTEGER **)v266;
                                      if ( *(_QWORD *)(*(_QWORD *)v243 + 32LL) == *(_QWORD *)(*(_QWORD *)v266 + 24LL) )
                                      {
                                        *(_DWORD *)(v3 + 8) = v211 & 0xFFFDFFFF;
                                        v213[3].QuadPart = -1LL;
                                        v212 = *(_QWORD *)v243;
                                      }
                                    }
                                    v214 = (signed __int64 *)(v212 + 40);
                                    v215 = (unsigned __int64 *)(v212 + 32);
                                    if ( *(_QWORD *)(v212 + 40) <= *(_QWORD *)(v212 + 32) )
                                    {
LABEL_1021:
                                      v220 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                                      if ( v220 )
                                      {
                                        *(_QWORD *)(v220 + 8) = *(_QWORD *)(v212 + 32);
                                        v212 = *(_QWORD *)v243;
                                      }
                                      FsRtlReleaseHeaderMutex(v212 + 104, v212 + 144);
                                      v106 = *(_QWORD *)v243;
                                      goto LABEL_1024;
                                    }
                                    v216 = *(_DWORD *)(v212 + 184);
                                    if ( (v216 & 0x200) != 0 )
                                    {
                                      v216 = *(_DWORD *)(v212 + 184);
                                      v212 = *(_QWORD *)v243;
                                      v3 = *(_QWORD *)v245;
                                    }
                                    if ( (v216 & 0x20000) != 0 )
                                    {
                                      v217 = *(_QWORD *)(v212 + 448);
                                      v218 = *v215;
                                      if ( v217 < (__int64)*v215 )
                                      {
                                        if ( (v216 & 0x200) != 0 )
                                        {
                                          v218 = *v215;
                                          v3 = *(_QWORD *)v245;
                                        }
                                        *(_QWORD *)(v212 + 448) = v218;
                                        goto LABEL_1019;
                                      }
                                      if ( *v214 > v218 )
                                      {
                                        if ( !*(_QWORD *)(*(_QWORD *)(v212 + 272) + 16LL)
                                          || v218 == 0x7FFFFFFFFFFFFFFFLL )
                                        {
                                          v219 = *v215;
                                          if ( (v216 & 0x200) != 0 && v217 != v218 )
                                          {
                                            v219 = *v215;
                                            v3 = *(_QWORD *)v245;
                                          }
                                          goto LABEL_1018;
                                        }
                                        if ( (__int64)((v218 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v217 )
                                        {
                                          if ( (v216 & 0x200) != 0 )
                                          {
                                            v218 = *v215;
                                            v3 = *(_QWORD *)v245;
                                          }
                                          v219 = (v218 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_1018:
                                          *(_QWORD *)(v212 + 448) = v219;
LABEL_1019:
                                          v212 = *(_QWORD *)v243;
                                        }
                                      }
                                    }
                                    *(_QWORD *)(v212 + 40) = *(_QWORD *)(v212 + 32);
                                    v212 = *(_QWORD *)v243;
                                    goto LABEL_1021;
                                  }
                                  NtfsCleanupTransaction(v3, IoAtEof, 0);
LABEL_973:
                                  v106 = *(_QWORD *)v243;
                                  goto LABEL_974;
                                }
                                NtfsReleaseFcbEx(v3, *(_QWORD *)(v172 + 168), 0);
                                BYTE1(v242) &= ~4u;
                                v106 = *(_QWORD *)v243;
                              }
                              if ( (v242 & 2) != 0 )
                              {
                                v174 = *(_DWORD *)(v260 + 364);
                                v175 = -v174 & (v174 + BytesToWrite - 1);
                                if ( (*v112 & 0x800) == 0
                                  && (((v174 - 1) & FileOffset.LowPart) != 0
                                   || v175 != BytesToWrite && *(__int64 *)v257 < *(_QWORD *)(v106 + 40)) )
                                {
                                  IoAtEof = -1073741822;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2494199LL);
                                  HIDWORD(P) = -1073741822;
                                  v3 = *(_QWORD *)v245;
                                  v106 = *(_QWORD *)v243;
                                  v107 = *(_QWORD *)v254;
                                  goto LABEL_927;
                                }
                                if ( (*(_DWORD *)(v260 + 8244) & 2) != 0 )
                                {
                                  v176 = IoGetIoPriorityHint((PIRP)Context2);
                                  v106 = *(_QWORD *)v243;
                                  if ( v176 > IoPriorityLow )
                                  {
                                    if ( (v177 = *(_DWORD *)(*(_QWORD *)v243 + 240LL), v177 == 128)
                                      && !*(_WORD *)(*(_QWORD *)v243 + 248LL)
                                      || v177 == 160 )
                                    {
                                      if ( ((*(_DWORD *)(v253 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                      {
                                        NtfsHeatLogIo(Context2, v253);
                                        v106 = *(_QWORD *)v243;
                                      }
                                    }
                                  }
                                }
                                if ( !(_BYTE)P || (*v112 & 0x800) != 0 )
                                  goto LABEL_847;
                                v178 = (LARGE_INTEGER *)(v106 + 448);
                                if ( *(_QWORD *)(v106 + 40) > *(_QWORD *)(v106 + 448) )
                                  v178 = (LARGE_INTEGER *)(v106 + 40);
                                v268 = (__int64)v178;
                                if ( (v242 & 0x80u) == 0
                                  || (v179 = *(LARGE_INTEGER *)(v106 + 32), FileOffset.QuadPart <= v179.QuadPart) )
                                {
                                  v179 = FileOffset;
                                }
                                if ( v179.QuadPart <= v178->QuadPart )
                                {
LABEL_847:
                                  if ( (*(_DWORD *)(v106 + 496) & 8) != 0 )
                                  {
                                    v238[0] = v175;
                                    NtfsNonCachedUsaWrite(
                                      v3,
                                      (__int64)Context2,
                                      v106,
                                      FileOffset.QuadPart,
                                      *(_QWORD *)v238);
LABEL_870:
                                    BYTE1(v242) |= 0x40u;
                                    IoAtEof = *((_DWORD *)Context2 + 12);
                                    HIDWORD(P) = IoAtEof;
                                    if ( IoAtEof < 0 )
                                    {
                                      *(_DWORD *)(v3 + 16) = IoAtEof;
                                      v185 = HIDWORD(P);
                                      if ( NtfsStatusDebugFlags
                                        && HIDWORD(P) < 0xFFFFFFED
                                        && HIDWORD(P) != -1073741802
                                        && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                                        && HIDWORD(P) != -1073741608 )
                                      {
                                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2494535LL);
                                      }
                                      v186 = FsRtlNormalizeNtstatus(v185, -1073741591);
                                      ExRaiseStatus(v186);
                                    }
                                    v107 = *(_QWORD *)v254;
                                    if ( v265 )
                                      v263[7] = v265;
                                    else
                                      v263[7] = BytesToWrite;
                                    v106 = *(_QWORD *)v243;
                                    goto LABEL_927;
                                  }
                                  if ( (v242 & 0x8000) != 0 )
                                  {
LABEL_862:
                                    if ( *(_QWORD *)(v253 + 216) )
                                    {
                                      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v253 + 104) + 8LL));
                                      v182 = *(_QWORD *)(v253 + 216);
                                      *(_QWORD *)(v253 + 216) = 0LL;
                                      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v253 + 104) + 8LL));
                                      LOBYTE(v183) = 1;
                                      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v260 + 232), v182, v183, 0LL);
                                      v106 = *(_QWORD *)v243;
                                    }
                                    v184 = NtfsNonCachedIo(
                                             v3,
                                             (_IRP *)Context2,
                                             v106,
                                             (LARGE_INTEGER *)FileOffset.QuadPart,
                                             v175,
                                             v267);
                                    IoAtEof = v184;
                                    HIDWORD(P) = v184;
                                    if ( v184 == 259 )
                                    {
                                      if ( (v242 & 0x800) != 0 )
                                        *(_DWORD *)(**(_QWORD **)v255 + 4LL) &= ~2u;
                                      *(_QWORD *)(v3 + 200) = 0LL;
                                      LOBYTE(v242) = v242 & 0xEF;
                                      Context2 = 0LL;
                                      goto LABEL_973;
                                    }
                                    if ( v184 >= 0 )
                                      *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                                    goto LABEL_870;
                                  }
                                  if ( (v242 & 0x80u) != 0 )
                                  {
                                    if ( (v242 & 0x100) != 0 )
                                    {
                                      if ( (v242 & 0x10) != 0 )
                                        v240 = *(_QWORD *)(v106 + 16);
                                      else
                                        v240 = 0LL;
                                      v181 = v265;
                                      goto LABEL_861;
                                    }
                                    if ( (v242 & 0x10) != 0 )
                                      v180 = *(_QWORD *)(v106 + 16);
                                    else
                                      v180 = 0LL;
                                  }
                                  else
                                  {
                                    v180 = *(_QWORD *)(v106 + 16);
                                  }
                                  v240 = v180;
                                  v181 = *(_DWORD *)(*(_QWORD *)v266 + 8LL);
LABEL_861:
                                  NtfsSetIoContextAsync(v3, v106, v181, v258, v240);
                                  v106 = *(_QWORD *)v243;
                                  goto LABEL_862;
                                }
                                *(_QWORD *)v238 = v179.QuadPart - v178->QuadPart;
                                if ( (unsigned __int8)NtfsZeroData(v3, v106, FileObject) )
                                {
                                  v106 = *(_QWORD *)v243;
                                  goto LABEL_847;
                                }
                                goto LABEL_1089;
                              }
LABEL_882:
                              if ( (*(_DWORD *)(v106 + 184) & 8) == 0 )
                                BYTE1(v242) ^= (BYTE1(v242) ^ (8 * *(_BYTE *)v112)) & 0x40;
                              if ( !*((_QWORD *)FileObject + 6) )
                              {
                                if ( !(_BYTE)P )
                                {
                                  NtfsLockFsRtlHeader(v3, v106);
                                  v106 = *(_QWORD *)v243;
                                }
                                if ( *(_QWORD *)(v106 + 32) > *(_QWORD *)(v106 + 24) )
                                  goto LABEL_1090;
                                Feature_Servicing_2101c_24815744__private_IsEnabledPreCheck();
                                if ( (unsigned int)Feature_Servicing_2101c_24815744__private_IsEnabled() )
                                  NtfsInitializeCacheMap(
                                    v3,
                                    (__int64)FileObject,
                                    *(_QWORD *)v243 + 24LL,
                                    0,
                                    *(__int64 *)v243);
                                else
                                  NtfsInitializeCacheMapDeprecated(
                                    FileObject,
                                    *(_QWORD *)v243 + 24LL,
                                    0LL,
                                    *(_QWORD *)v243);
                                NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                                if ( !(_BYTE)P )
                                  NtfsUnlockFsRtlHeader(v3, *(__int64 *)v243);
                                CcSetReadAheadGranularity(FileObject, 0x10000u);
                                CcSetParallelFlushFile(FileObject, 1u);
                                v106 = *(_QWORD *)v243;
                              }
                              if ( (v242 & 0x2000) != 0 && (v6 & 4) == 0 )
                              {
                                v187 = *(_BYTE *)(v106 + 4) & 0x20;
                                if ( !v187
                                  || (v188 = *(_QWORD *)(v106 + 512)) == 0
                                  || (v189 = 1, (*(_DWORD *)(v188 + 24) & 0x800) == 0) )
                                {
                                  v189 = 0;
                                }
                                if ( (*(_BYTE *)(v3 + 25) & 2) != 0
                                  || v187
                                  && (v190 = *(_QWORD *)(v106 + 512)) != 0
                                  && (*(_DWORD *)(v190 + 24) & 0x800) != 0 )
                                {
                                  v191 = 0LL;
                                }
                                else
                                {
                                  v191 = Context2;
                                }
                                IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                            v3,
                                            FileObject,
                                            v105,
                                            (LARGE_INTEGER)FileOffset.QuadPart,
                                            BytesToWrite,
                                            v191,
                                            v189,
                                            0);
                                HIDWORD(P) = IoAtEof;
                                v106 = *(_QWORD *)v243;
                                if ( IoAtEof < 0 )
                                  goto LABEL_480;
                              }
                              if ( (v242 & 0x20) != 0 && (*v112 & 0x100) == 0 )
                              {
                                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v106 + 168) + 112LL));
                                LOBYTE(v242) = v242 & 0x9F | 0x40;
                                v106 = *(_QWORD *)v243;
                              }
                              v107 = *(_QWORD *)v254;
                              if ( (_BYTE)P )
                              {
                                v280 = *(_OWORD *)(v106 + 24);
                                v281 = *(_QWORD *)(v106 + 40);
                                if ( *(__int64 *)v257 > *(_QWORD *)(v106 + 32) )
                                {
                                  *((_QWORD *)&v280 + 1) = *(_QWORD *)v257;
                                  *(_DWORD *)(*(_QWORD *)v254 + 80LL) |= 0x2000u;
                                  v106 = *(_QWORD *)v243;
                                }
                                NtfsSetBothCacheSizes(v3, FileObject, &v280, v106);
                                if ( (v242 & 0x800) != 0 )
                                  *(_QWORD *)(**(_QWORD **)v255 + 216LL) = (char *)&v280 + 8;
                                v106 = *(_QWORD *)v243;
                                if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x20000) == 0 )
                                {
                                  v192 = *(_QWORD *)(*(_QWORD *)v243 + 40LL);
                                  v193 = *(_QWORD *)(*(_QWORD *)v243 + 448LL);
                                  if ( v192 <= v193 )
                                    v268 = *(_QWORD *)v243 + 448LL;
                                  else
                                    v268 = *(_QWORD *)v243 + 40LL;
                                  if ( v192 <= v193 )
                                    v192 = v193;
                                  if ( FileOffset.QuadPart > v192 )
                                  {
                                    if ( FileOffset.QuadPart - v192 > 4096 && BytesToWrite <= 8 )
                                    {
                                      v269 = 0;
                                      v194 = BytesToWrite;
                                      v195 = NtfsMapUserBuffer((__int64)Context2, 16);
                                      v196 = memcmp(v195, &NtfsLarge0, (unsigned int)v194);
                                      v269 = v196 == 0;
                                      if ( !v196 )
                                      {
                                        *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 4LL;
                                        LOBYTE(v242) = v242 | 1;
                                        *((_QWORD *)Context2 + 7) = v194;
                                        IoAtEof = 0;
                                        HIDWORD(P) = 0;
                                        v3 = *(_QWORD *)v245;
                                        goto LABEL_926;
                                      }
                                      v106 = *(_QWORD *)v243;
                                    }
                                    if ( !(unsigned __int8)NtfsZeroData(v3, v106, FileObject) )
                                    {
LABEL_1093:
                                      NtfsRaiseStatusInternal(v245[0], -1073741608, 0, 0, 2494912LL);
LABEL_1094:
                                      v233 = HIDWORD(P);
                                      if ( NtfsStatusDebugFlags
                                        && HIDWORD(P) < 0xFFFFFFED
                                        && HIDWORD(P) != -1073741802
                                        && (unsigned int)(HIDWORD(P) + 2147483643) > 1
                                        && HIDWORD(P) != -1073741608 )
                                      {
                                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2494947LL);
                                      }
                                      NtfsRaiseStatusInternal(v245[0], v233, 0, 0, 2494947LL);
                                      goto LABEL_1101;
                                    }
                                    v106 = *(_QWORD *)v243;
                                  }
                                }
                              }
                              if ( *(_DWORD *)(v106 + 436) )
                              {
                                v198 = *(_DWORD *)(v106 + 496);
                                if ( (v198 & 0x40000) == 0 )
                                {
                                  if ( (v198 & 0x2000) == 0 )
                                  {
                                    NtfsAcquireExclusiveScbEx(v3, v106, 0);
                                    BYTE1(v242) |= 4u;
                                    HIDWORD(P) = NtfsEnforceReservation(v3, *(__int64 *)v243);
                                    if ( SHIDWORD(P) < 0 )
                                      goto LABEL_1094;
                                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v243 + 168LL), 0);
                                    BYTE1(v242) &= ~4u;
                                    v106 = *(_QWORD *)v243;
                                  }
                                  if ( !NtfsReserveClusters(v3, v106, FileOffset.QuadPart, BytesToWrite, 0) )
                                  {
LABEL_1101:
                                    v234 = v245[0];
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225599LL, 2494956LL);
                                    NtfsRaiseStatusInternal(v234, -1073741697, 0, 0, 2494956LL);
LABEL_1104:
                                    NtfsRaiseStatusInternal(v245[0], -1073741608, 0, 0, 2494993LL);
LABEL_1105:
                                    if ( !NtfsStatusDebugFlags
                                      || (unsigned int)v200 >= 0xFFFFFFED
                                      || (_DWORD)v200 == -1073741802
                                      || (unsigned int)(v200 + 2147483643) <= 1
                                      || (_DWORD)v200 == -1073741608 )
                                    {
                                      v235 = v245[0];
                                    }
                                    else
                                    {
                                      v235 = v245[0];
                                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, v200, 2494997LL);
                                    }
                                    NtfsRaiseStatusInternal(v235, *(_DWORD *)(v3 + 16), 0, 0, 2494997LL);
LABEL_1113:
                                    if ( !NtfsStatusDebugFlags
                                      || (unsigned int)v203 >= 0xFFFFFFED
                                      || (_DWORD)v203 == -1073741802
                                      || (unsigned int)(v203 + 2147483643) <= 1
                                      || (_DWORD)v203 == -1073741608 )
                                    {
                                      v236 = v245[0];
                                    }
                                    else
                                    {
                                      v236 = v245[0];
                                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, v203, 2495085LL);
                                    }
                                    NtfsRaiseStatusInternal(v236, *(_DWORD *)(v3 + 16), 0, 0, 2495085LL);
LABEL_1121:
                                    Status = IoStatus.Status;
                                    if ( NtfsStatusDebugFlags
                                      && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
                                      && IoStatus.Status < 0xFFFFFFED
                                      && IoStatus.Status != -1073741802
                                      && (unsigned int)(IoStatus.Status + 2147483643) > 1
                                      && IoStatus.Status != 259
                                      && IoStatus.Status != -1073741608 )
                                    {
                                      NtfsStatusTraceAndDebugInternal(
                                        *(__int64 *)v245,
                                        (unsigned int)IoStatus.Status,
                                        2495089LL);
                                      Status = IoStatus.Status;
                                    }
                                    NtfsRaiseStatusInternal(v245[0], Status, 0, 0, 2495089LL);
                                    __debugbreak();
                                    JUMPOUT(0x1C001B8ACLL);
                                  }
                                }
                              }
                              if ( (*(_BYTE *)(v3 + 25) & 2) != 0 )
                              {
                                v202 = (signed int *)((char *)Context2 + 48);
                                CcPrepareMdlWrite(
                                  FileObject,
                                  &FileOffset,
                                  BytesToWrite,
                                  (PMDL *)Context2 + 1,
                                  (PIO_STATUS_BLOCK)Context2 + 3);
                                IoAtEof = *v202;
                                HIDWORD(P) = *v202;
                              }
                              else
                              {
                                v199 = NtfsMapUserBuffer((__int64)Context2, 16);
                                v277 = v199;
                                if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                                {
                                  *(_DWORD *)(v3 + 12) |= 0x800000u;
                                  LOBYTE(v247) = 1;
                                }
                                if ( !(unsigned __int8)CcCopyWriteEx(
                                                         FileObject,
                                                         &FileOffset,
                                                         BytesToWrite,
                                                         *(_BYTE *)v112 & 1,
                                                         v199,
                                                         *((_QWORD *)Context2 + 19)) )
                                  goto LABEL_1104;
                                v200 = *(unsigned int *)(v3 + 16);
                                if ( (int)v200 < 0 )
                                  goto LABEL_1105;
                                if ( (_BYTE)v247 )
                                {
                                  *(_DWORD *)(v3 + 12) &= ~0x800000u;
                                  LOBYTE(v247) = 0;
                                }
                                v201 = Context2;
                                *((_DWORD *)Context2 + 12) = 0;
                                v201[7] = BytesToWrite;
                                IoAtEof = 0;
                                HIDWORD(P) = 0;
                              }
                              v106 = *(_QWORD *)v243;
                              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 176LL) + 4LL) & 0x4000000) == 0
                                || BytesToWrite < 0x10000 )
                              {
                                goto LABEL_927;
                              }
                              IoStatus = 0LL;
                              CcFlushCache(
                                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v243 + 272LL) + 16LL),
                                &FileOffset,
                                BytesToWrite,
                                &IoStatus);
                              v203 = *(unsigned int *)(v3 + 16);
                              if ( (int)v203 < 0 )
                                goto LABEL_1113;
                              if ( IoStatus.Status < 0 )
                                goto LABEL_1121;
LABEL_926:
                              v106 = *(_QWORD *)v243;
                              goto LABEL_927;
                            }
                            v167 = v166.QuadPart - FileOffset.QuadPart;
                            v274 = v166.QuadPart - FileOffset.QuadPart;
                          }
                          v105 = *(void **)v252;
                          IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                      v3,
                                      FileObject,
                                      *(_QWORD *)v252,
                                      (LARGE_INTEGER)FileOffset.QuadPart,
                                      v167,
                                      Context2,
                                      1,
                                      0);
                          HIDWORD(P) = IoAtEof;
                          v106 = *(_QWORD *)v243;
                          goto LABEL_799;
                        }
                        if ( (*(_DWORD *)(v106 + 184) & 8) != 0 )
                        {
                          *(_DWORD *)Retrying = BytesToWrite;
                          if ( !(unsigned __int8)NtfsAddAllocationForResidentWrite(
                                                   v3,
                                                   (int)Context2,
                                                   (int)FileObject,
                                                   v106,
                                                   FileOffset.QuadPart,
                                                   *(SIZE_T *)Retrying,
                                                   (v242 & 2) != 0,
                                                   (v242 & 0x2000) != 0,
                                                   v242,
                                                   v243[0],
                                                   P,
                                                   v245[0],
                                                   (int)Context2,
                                                   v247,
                                                   v249,
                                                   FileOffset.LowPart,
                                                   (int)FileObject,
                                                   v252[0],
                                                   v253,
                                                   v254[0],
                                                   v255[0],
                                                   v256,
                                                   v257[0],
                                                   v258,
                                                   v259,
                                                   v260,
                                                   v261,
                                                   v262[0],
                                                   (int)v263,
                                                   v264,
                                                   v266[0],
                                                   v267) )
                          {
LABEL_783:
                            NtfsCheckpointCurrentTransaction(v3);
                            NtfsReleaseExclusiveFcbList(v3);
                            NtfsReleaseSharedResources(v3);
                            BYTE1(v242) &= ~4u;
                            v106 = *(_QWORD *)v243;
                            goto LABEL_784;
                          }
                          v106 = *(_QWORD *)v243;
                        }
                        if ( *(__int64 *)v257 > *(_QWORD *)(v106 + 24) )
                          NtfsAddAllocationForNonResidentWrite(
                            v3,
                            (_DWORD)FileObject,
                            v106,
                            v258,
                            FileOffset.QuadPart,
                            *(__int64 *)v257);
                        goto LABEL_783;
                      }
                      if ( *(_BYTE *)IoGetTopLevelIrp() )
                      {
                        **(_DWORD **)(v3 + 200) |= 8u;
                        v152 = 1;
                        LOBYTE(v259) = 1;
                      }
                    }
                    v155 = *(__int64 **)v255;
                    goto LABEL_728;
                  }
                  NtfsPostUsnChangeWithOverrideOption(v3, v106, 1, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
LABEL_699:
                  v106 = *(_QWORD *)v243;
                  goto LABEL_700;
                }
                if ( !(unsigned __int8)NtfsGetPurgeKernelEAState() )
                {
                  v126 = v242;
                  goto LABEL_604;
                }
              }
            }
            NtfsReleasePagingResourcePriv(v3, *(__int64 *)v243);
            v123 = *(_QWORD *)v243;
          }
        }
        v126 = (v242 ^ (16 * NtfsAcquirePagingResourceExclusive(v3, v123, 0))) & 0x10 ^ v242 | 0x20;
        LOBYTE(v242) = v126;
        goto LABEL_604;
      }
      v112 = *(_DWORD **)v262;
      goto LABEL_577;
    }
    v51 = 0;
    if ( (v242 & 0x80u) == 0 )
    {
      NtfsAcquireExclusiveScbEx(v3, *(__int64 *)v243, 0);
      BYTE1(v242) |= 4u;
      v6 = 2;
      if ( v258 )
      {
        if ( *(_QWORD *)(v258 + 80) )
        {
          v43 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
          HIDWORD(P) = v43;
          if ( v43 >= 0 )
            v6 = 0;
        }
      }
      goto LABEL_233;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v243 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_230:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v243 + 272LL) + 16LL )
      {
        v6 = TxfSetupTransactionContextFromFcb(v3, v253, *(_QWORD *)v243, v3 + 392);
      }
      else
      {
        HIDWORD(P) = 0;
        v51 = 1;
      }
LABEL_233:
      if ( *(_DWORD *)(v3 + 20) )
        NtfsCheckpointCurrentTransaction(v3);
      if ( (v242 & 0x80u) == 0
        && !v51
        && (*(_DWORD *)(v3 + 428) & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v243, v258) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v43 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491762LL);
        HIDWORD(P) = -1072103423;
        v51 = 1;
        v3 = *(_QWORD *)v245;
      }
      if ( (v242 & 0x400) != 0 )
      {
        NtfsReleaseExclusiveFcbList(v3);
        BYTE1(v242) &= ~4u;
      }
      if ( v43 < 0 || v51 )
      {
        v65 = *(_QWORD *)(v3 + 200);
        if ( v65 && (**(_DWORD **)v262 & 0x80000010) != 0 )
          *(_QWORD *)(v65 + 80) = 3LL;
        NtfsPreWriteReturn(v3, *(_QWORD *)v243, 0LL, &v242);
        v48 = HIDWORD(P);
        if ( NtfsStatusDebugFlags
          && HIDWORD(P)
          && HIDWORD(P) != 294
          && (unsigned int)(HIDWORD(P) - 298) > 1
          && HIDWORD(P) < 0xFFFFFFED
          && HIDWORD(P) != -1073741802
          && (unsigned int)(HIDWORD(P) + 2147483643) > 1
          && HIDWORD(P) != 259
          && HIDWORD(P) != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2491802LL);
        }
        v49 = v263 == 0LL;
        v239 = v48 >= 0;
        goto LABEL_184;
      }
      if ( v6 && ((v6 & 4) == 0 || (v6 & 8) != 0) )
      {
        if ( (v6 & 1) != 0 )
        {
          v63 = *(_QWORD *)(v3 + 200);
          if ( v63 && (**(_DWORD **)v262 & 0x80000010) != 0 )
            *(_QWORD *)(v63 + 80) = 3LL;
          LOBYTE(v36) = v263 != 0LL;
          NtfsExtendedCompleteRequestInternal(*(__int64 *)v245, (unsigned __int64)Context2, 0, v36, 1);
          NtfsPreWriteReturn(*(_QWORD *)v245, *(_QWORD *)v243, 0LL, &v242);
          return 0LL;
        }
      }
      else
      {
        LOBYTE(LowPart) = 1;
        *(_QWORD *)v252 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v243 + 512LL), 0LL, LowPart);
        BYTE1(v242) |= 0x20u;
      }
      v23 = v270;
      goto LABEL_256;
    }
    v52 = *(_QWORD *)v243;
    if ( !*(_BYTE *)(*(_QWORD *)v243 + 444LL) || *(_QWORD *)(*(_QWORD *)v243 + 264LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0
        || (v53 = *(_QWORD *)(*(_QWORD *)v243 + 168LL), (v54 = *(_QWORD *)(v53 + 320)) != 0) && *(_QWORD *)(v54 + 24)
        || (*(_DWORD *)(v53 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v242) = (v242 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(__int64 *)v243, 0))) & 0x10 ^ v242;
        if ( (v242 & 0x10) == 0 )
          goto LABEL_213;
        if ( !*(_BYTE *)(*(_QWORD *)v243 + 444LL) || *(_QWORD *)(*(_QWORD *)v243 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0 )
            goto LABEL_213;
          v55 = *(_QWORD *)(*(_QWORD *)v243 + 168LL);
          v56 = *(_QWORD *)(v55 + 320);
          if ( v56 )
          {
            if ( *(_QWORD *)(v56 + 24) )
              goto LABEL_213;
          }
          v57 = *(_DWORD *)(v55 + 4);
          if ( (v57 & 0x20100) != 0
            || (v57 & 0x20000000) == 0 && ((v57 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
          {
            goto LABEL_213;
          }
        }
        NtfsReleasePagingResourcePriv(v3, *(__int64 *)v243);
        v52 = *(_QWORD *)v243;
      }
    }
    LOBYTE(v242) = v242 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v3, v52, 0) & 1 | 2));
LABEL_213:
    if ( (v242 & 0x10) == 0 )
    {
      LOBYTE(v242) = v242 & 0xDF;
      *((_QWORD *)Context2 + 7) = 0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491696LL);
      NtfsPreWriteReturn(*(_QWORD *)v245, *(_QWORD *)v243, 0LL, &v242);
      v59 = *(_QWORD *)v245;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, 3221225556LL, 2491699LL);
      LOBYTE(v58) = v263 != 0LL;
      NtfsExtendedCompleteRequestInternal(v59, (unsigned __int64)Context2, -1073741740, v58, 0);
      return 3221225556LL;
    }
    if ( (v242 & 0x20) != 0 && (!*(_BYTE *)(*(_QWORD *)v243 + 444LL) || *(_QWORD *)(*(_QWORD *)v243 + 264LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v243 + 184LL) & 0x10) == 0
        || (v60 = *(_QWORD *)(*(_QWORD *)v243 + 168LL), (v61 = *(_QWORD *)(v60 + 320)) != 0) && *(_QWORD *)(v61 + 24)
        || (v62 = *(_DWORD *)(v60 + 4), (v62 & 0x20100) != 0)
        || (v62 & 0x20000000) == 0 && ((v62 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v243 + 168LL) + 112LL));
        LOBYTE(v242) = v242 & 0x9F | 0x40;
      }
    }
    goto LABEL_230;
  }
  HIDWORD(P) = v10[4];
  if ( (v10[1] & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v11 < 0xFFFFFFED && v11 != -1073741802 && v11 + 2147483643 > 1 && v11 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, v11, 2491117LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(
      *(__int64 *)v245,
      (unsigned __int64)Context2,
      v11,
      (__int64)v9,
      (v11 & 0x80000000) == 0);
    v13 = HIDWORD(P);
    if ( NtfsStatusDebugFlags
      && HIDWORD(P) < 0xFFFFFFED
      && HIDWORD(P) != -1073741802
      && (unsigned int)(HIDWORD(P) + 2147483643) > 1
      && HIDWORD(P) != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, HIDWORD(P), 2491118LL);
    }
    return (unsigned int)v13;
  }
  if ( !NtfsStatusDebugFlags || v11 >= 0xFFFFFFED || v11 == -1073741802 || v11 + 2147483643 <= 1 )
  {
LABEL_29:
    if ( v11 != -1073741608 && v11 != -1073741432 && v11 != -1073741400 )
      goto LABEL_33;
    goto LABEL_32;
  }
  if ( v11 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v11, 2491126LL);
    goto LABEL_29;
  }
LABEL_32:
  HIDWORD(P) = -1073741823;
LABEL_33:
  v15 = HIDWORD(P);
  if ( NtfsStatusDebugFlags
    && HIDWORD(P)
    && HIDWORD(P) != 294
    && (unsigned int)(HIDWORD(P) - 298) > 1
    && HIDWORD(P) < 0xFFFFFFED
    && HIDWORD(P) != -1073741802
    && (unsigned int)(HIDWORD(P) + 2147483643) > 1
    && HIDWORD(P) != 259
    && HIDWORD(P) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v245, HIDWORD(P), 2491135LL);
  }
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v245, (unsigned __int64)Context2, v15, (__int64)v9, v15 >= 0);
  v13 = HIDWORD(P);
  if ( !NtfsStatusDebugFlags
    || !HIDWORD(P)
    || HIDWORD(P) == 294
    || (unsigned int)(HIDWORD(P) - 298) <= 1
    || HIDWORD(P) >= 0xFFFFFFED
    || HIDWORD(P) == -1073741802
    || (unsigned int)(HIDWORD(P) + 2147483643) <= 1
    || HIDWORD(P) == 259
    || HIDWORD(P) == -1073741608 )
  {
    return (unsigned int)v13;
  }
  NtfsStatusTraceAndDebugInternal(0LL, HIDWORD(P), 2491136LL);
  return (unsigned int)v13;
}
