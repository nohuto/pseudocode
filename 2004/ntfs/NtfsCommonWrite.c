/*
 * XREFs of NtfsCommonWrite @ 0x1C0024200
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsGetIoAtEof @ 0x1C00033C0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0003850 (NtfsGetScbFileSizes.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00070D8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsEnforceReservation @ 0x1C0007218 (NtfsEnforceReservation.c)
 *     NtfsLockFsRtlHeader @ 0x1C00076A8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00076EC (NtfsUnlockFsRtlHeader.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0011CF8 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0013E80 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsFreeIoContext @ 0x1C0017F08 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsInitializeCacheMap @ 0x1C0019588 (NtfsInitializeCacheMap.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0019C88 (NtfsNonCachedUsaWrite.c)
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C001E2FC (NtfsLockUserBuffer.c)
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsPostWriteProcessing @ 0x1C0023554 (NtfsPostWriteProcessing.c)
 *     NtfsSetIoContextAsync @ 0x1C0023A0C (NtfsSetIoContextAsync.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0023AC8 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0023B50 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C0023B94 (NtfsIsCompressionFormatSupported.c)
 *     NtfsInitializeIoContext @ 0x1C0024008 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     NtfsVolumeDasdIo @ 0x1C002C8A8 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002D7B4 (NtfsPreWriteReturn.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0042904 (NtfsReleasePagingResourcePriv.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C004F290 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005AC8C (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C005F4A8 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C005F50C (WPP_SF_iiP.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C00F7AD0 (NtfsCacheCoherencyFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsZeroData @ 0x1C010DC60 (NtfsZeroData.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012F514 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C01354DC (NtfsUpdateBackingFileObject.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C015DB30 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C017AE94 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0264554 (TxfFlushUndoPriorToDiskWrite.c)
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
  int v66; // ebx
  __int64 v67; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  char v69; // dl
  int v70; // r11d
  __int64 v71; // rbx
  __int64 QuadPart; // rdx
  __int64 v73; // rcx
  __int64 v74; // r9
  __int64 v75; // rbx
  int v76; // r9d
  __int64 v77; // rax
  __int64 v78; // rdx
  bool v79; // sf
  __int64 v80; // rdx
  __int64 *v81; // rcx
  char v82; // cl
  __int64 v83; // rcx
  char v84; // cl
  char v85; // r9
  IO_PRIORITY_HINT IoPriorityHint; // eax
  bool v87; // al
  __int64 v88; // rcx
  char v89; // cl
  __int64 v90; // rcx
  char v91; // cl
  char v92; // r10
  __int64 v93; // rcx
  __int64 v94; // rax
  char v95; // dl
  int v96; // edi
  char v97; // dl
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // eax
  BOOLEAN v101; // al
  signed int IoAtEof; // edi
  __int64 v103; // r8
  void *v104; // r15
  __int64 v105; // r10
  __int64 v106; // r14
  __int64 v107; // rdx
  __int64 v108; // rax
  int v109; // ecx
  int v110; // ecx
  _DWORD *v111; // r13
  __int64 v112; // rcx
  __int64 v113; // rax
  int v114; // eax
  char v115; // r14
  LARGE_INTEGER v116; // r15
  int v117; // r8d
  __int64 v118; // rcx
  int v119; // eax
  __int64 *v120; // rdi
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rax
  char v124; // cl
  __int64 v125; // rdx
  __int64 v126; // rax
  int v127; // eax
  __int64 v128; // rcx
  __int64 v129; // rax
  int v130; // eax
  int v131; // ecx
  int v132; // edx
  __int64 *v133; // r14
  int v134; // eax
  char v135; // r9
  __int64 v136; // r10
  LARGE_INTEGER v137; // rdx
  char v138; // al
  __int64 v139; // r8
  __int64 v140; // r14
  __int64 v141; // rcx
  LARGE_INTEGER *v142; // rcx
  __int64 *v143; // r14
  __int64 v144; // r8
  LARGE_INTEGER v145; // rax
  __int64 v146; // rcx
  int v147; // eax
  struct _ERESOURCE *v148; // rcx
  struct _ERESOURCE *v149; // rcx
  char v150; // r14
  char v151; // r15
  _DWORD *v152; // rcx
  __int64 *v153; // rax
  __int64 v154; // rax
  NTSTATUS v155; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v157; // rax
  __int64 v158; // rcx
  char v159; // al
  FILE_LOCK *v160; // rcx
  IO_PRIORITY_HINT v161; // eax
  bool v162; // cl
  __int64 v163; // rax
  LARGE_INTEGER v164; // rdx
  LONGLONG v165; // r8
  __int64 v166; // rcx
  IO_PRIORITY_HINT v167; // eax
  bool v168; // cl
  char v169; // cl
  __int64 v170; // rdx
  char v171; // al
  int v172; // ecx
  ULONG v173; // edi
  IO_PRIORITY_HINT v174; // eax
  int v175; // eax
  _QWORD *v176; // rdx
  LARGE_INTEGER v177; // rax
  __int64 v178; // rax
  int v179; // r8d
  __int64 v180; // rbx
  __int64 v181; // r8
  int v182; // eax
  NTSTATUS v183; // ebx
  NTSTATUS v184; // eax
  char v185; // cl
  __int64 v186; // rax
  int v187; // edx
  __int64 v188; // rax
  PVOID v189; // rcx
  __int64 v190; // rax
  __int64 v191; // rcx
  __int64 v192; // rdi
  PVOID v193; // rax
  int v194; // eax
  __int64 v195; // rcx
  int v196; // eax
  PVOID v197; // r8
  __int64 v198; // rdx
  _QWORD *v199; // rdx
  signed int *v200; // rbx
  __int64 v201; // rdx
  _QWORD *v202; // rdx
  _DWORD *v203; // rdx
  signed __int64 v204; // rdx
  unsigned int v205; // eax
  _QWORD *v206; // rcx
  __int64 v207; // rdx
  __int64 v208; // rcx
  int v209; // ecx
  __int64 v210; // r8
  LARGE_INTEGER *v211; // rdx
  signed __int64 *v212; // r11
  unsigned __int64 *v213; // r9
  int v214; // edx
  signed __int64 v215; // r10
  signed __int64 v216; // rcx
  unsigned __int64 v217; // rax
  __int64 v218; // rdx
  unsigned int v219; // eax
  _QWORD *v220; // rcx
  bool v221; // sf
  __int64 v222; // rbx
  __int64 v223; // rbx
  __int64 v224; // rbx
  __int64 v225; // rbx
  int v226; // ebx
  __int64 v227; // rbx
  int v228; // ebx
  __int64 v229; // rbx
  __int64 v230; // rbx
  int v231; // ebx
  __int64 v232; // rbx
  __int64 v233; // rbx
  __int64 v234; // rbx
  NTSTATUS Status; // edx
  ULONG v236[2]; // [rsp+20h] [rbp-208h]
  BOOL v237; // [rsp+20h] [rbp-208h]
  __int64 v238; // [rsp+20h] [rbp-208h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-200h]
  int v240; // [rsp+40h] [rbp-1E8h] BYREF
  int v241[2]; // [rsp+48h] [rbp-1E0h] BYREF
  char P[4]; // [rsp+50h] [rbp-1D8h] BYREF
  unsigned int P_4; // [rsp+54h] [rbp-1D4h]
  int v244[2]; // [rsp+58h] [rbp-1D0h]
  PVOID Context2; // [rsp+60h] [rbp-1C8h]
  int v246; // [rsp+68h] [rbp-1C0h]
  ULONG BytesToWrite; // [rsp+6Ch] [rbp-1BCh]
  int v248; // [rsp+70h] [rbp-1B8h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-1B0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1A8h]
  int v251[2]; // [rsp+88h] [rbp-1A0h]
  __int64 v252; // [rsp+90h] [rbp-198h] BYREF
  int v253[2]; // [rsp+98h] [rbp-190h]
  int v254[2]; // [rsp+A0h] [rbp-188h]
  int v255; // [rsp+A8h] [rbp-180h]
  int v256[2]; // [rsp+B0h] [rbp-178h]
  __int64 v257; // [rsp+B8h] [rbp-170h] BYREF
  int v258; // [rsp+C0h] [rbp-168h]
  __int64 v259; // [rsp+C8h] [rbp-160h] BYREF
  char v260; // [rsp+D0h] [rbp-158h]
  int v261[2]; // [rsp+D8h] [rbp-150h]
  _QWORD *v262; // [rsp+E0h] [rbp-148h]
  int v263; // [rsp+E8h] [rbp-140h]
  unsigned int v264; // [rsp+ECh] [rbp-13Ch]
  int v265[2]; // [rsp+F0h] [rbp-138h]
  int v266; // [rsp+F8h] [rbp-130h]
  int v267; // [rsp+FCh] [rbp-12Ch]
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
  struct _CC_FILE_SIZES v280; // [rsp+1C0h] [rbp-68h] BYREF
  __int128 v281; // [rsp+1D8h] [rbp-50h] BYREF
  __int64 v282; // [rsp+1E8h] [rbp-40h]

  v262 = a2;
  v3 = a1;
  *(_QWORD *)v244 = a1;
  Context2 = a2;
  v5 = 0;
  v259 = 0LL;
  v252 = 0LL;
  *(_QWORD *)v241 = 0LL;
  v257 = 0LL;
  memset(v278, 0, sizeof(v278));
  v279 = 0LL;
  v264 = 0;
  memset(&v280, 0, sizeof(v280));
  v266 = 0;
  v263 = 0;
  P[0] = 0;
  LOBYTE(v248) = 0;
  v281 = 0LL;
  v282 = 0LL;
  *(_QWORD *)v251 = 0LL;
  LOBYTE(v246) = 0;
  v240 = 0;
  v6 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v265 = *((_QWORD *)Context2 + 23);
  v272 = *(_QWORD *)v265;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v265 + 48LL);
  *(_QWORD *)v253 = FileObject;
  v7 = NtfsDecodeFileObject(v3, (__int64)FileObject, (__int64)&v259, &v252, (__int64)v241, (__int64)&v257, 1);
  v255 = v7;
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
  {
    v222 = *(_QWORD *)v244;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225488LL, 2491094LL);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v222, (unsigned __int64)Context2, -1073741808, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491095LL);
    return 3221225488LL;
  }
  v9 = (_QWORD *)(v3 + 136);
  *(_QWORD *)v254 = v3 + 136;
  v10 = *(_DWORD **)(v3 + 136);
  v11 = v10[5];
  v12 = *(_QWORD *)v241;
  if ( (v11 & 0x80000000) == 0
    || (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x2000) != 0
    || *(_QWORD *)v241 == *(_QWORD *)(v259 + 64)
    || (v10[107] & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(v259 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v16 = *(_DWORD *)(v259 + 4);
      if ( (v16 & 0x20) != 0 )
      {
        v17 = -1073741431;
        v18 = *(_QWORD *)v244;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225865LL, 2491172LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v18, (unsigned __int64)Context2, -1073741431, (__int64)v9, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491173LL);
        return v17;
      }
      if ( (v16 & 0x8000000) != 0 || (v16 & 1) == 0 && v7 != 4 )
      {
        v17 = -1073741202;
        v21 = *(_QWORD *)v244;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221226094LL, 2491184LL);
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
        v19 = *(_QWORD *)v244;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225634LL, 2491194LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v19, (unsigned __int64)Context2, -1073741662, (__int64)v9, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491195LL);
        return 3221225634LL;
      }
      v12 = *(_QWORD *)v241;
    }
    if ( (*(_DWORD *)(v12 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v20 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225480LL, 2491211LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v20, (unsigned __int64)Context2, -1073741816, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491212LL);
      return 3221225480LL;
    }
    v22 = (_DWORD *)(v3 + 12);
    *(_QWORD *)v261 = v3 + 12;
    BYTE1(v240) = (*(_BYTE *)(v3 + 12) << 7) ^ BYTE1(v240) & 0x7F;
    LOBYTE(v240) = v240 & 0x7D | (2 * (*((_BYTE *)Context2 + 16) & 1 | (32 * (*((_BYTE *)Context2 + 16) & 0xFE))));
    v23 = FileObject;
    v270 = FileObject;
    BYTE1(v240) ^= (BYTE1(v240) ^ (8 * *((_BYTE *)FileObject + 80))) & 0x10;
    if ( v3 == *v9 && (TopLevelIrp = IoGetTopLevelIrp(), v12 = *(_QWORD *)v241, *(_BYTE *)TopLevelIrp) )
      v25 = 8;
    else
      v25 = 0;
    v26 = v25 | v240 & 0xF7;
    LOBYTE(v240) = v26;
    if ( (v26 & 2) != 0
      && (*(_DWORD *)(v12 + 184) & 0x1000000) != 0
      && (*(_BYTE *)(**(_QWORD **)v254 + 28LL) != 13
       || (v27 = *(_QWORD *)(**(_QWORD **)v254 + 104LL)) == 0
       || *(_DWORD *)(*(_QWORD *)(v27 + 184) + 24LL) != 590047) )
    {
      v28 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221227536LL, 2491253LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v28, (unsigned __int64)Context2, -1073739760, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491254LL);
      return 3221227536LL;
    }
    if ( v257 && (*(_DWORD *)(v257 + 4) & 0x2000) != 0 && v26 >= 0 )
    {
      v17 = -1073741811;
      v29 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225485LL, 2491265LL);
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
      v30 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221226659LL, 2491278LL);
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
        v32 = *(_QWORD *)v244;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221226650LL, 2491309LL);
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
          && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ca3b32dfcc563890cd232f9cbb11d1a3_Traceguids, v12);
        }
        v34 = *(_QWORD *)v244;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221226650LL, 2491340LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v34, (unsigned __int64)Context2, -1073740646, (__int64)v9, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v33 = 2491341LL;
        goto LABEL_304;
      }
      if ( (v26 & 2) != 0 )
        LOBYTE(v240) = v26 & 0xFD;
    }
    if ( *(_DWORD *)(v12 + 528) )
    {
      v35 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221226637LL, 2491367LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v35, (unsigned __int64)Context2, -1073740659, (__int64)v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491368LL);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v252);
    if ( (v240 & 0x8000) != 0 || (v240 & 0x80u) == 0 )
      goto LABEL_149;
    if ( **(_QWORD **)v254 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v241 + 444LL) >= 0 )
        goto LABEL_149;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v241 + 444LL) >= 0 )
    {
      v3 = *(_QWORD *)v244;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_149;
    }
    BYTE1(v240) |= 0x80u;
    *v22 |= 1u;
LABEL_149:
    v37 = *(LARGE_INTEGER **)v265;
    if ( (*v22 & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v241 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v265 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v265 + 8LL)) )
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
      v41 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225485LL, 2491448LL);
      LOBYTE(v36) = v262 != 0LL;
      NtfsExtendedCompleteRequestInternal(v41, (unsigned __int64)Context2, -1073741811, v36, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491449LL);
        return 3221225485LL;
      }
      return v17;
    }
    *(_QWORD *)v256 = v38.QuadPart + LowPart;
    if ( !BytesToWrite )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v42 = v262 == 0LL;
LABEL_160:
      LOBYTE(v36) = !v42;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v244, (unsigned __int64)Context2, 0, v36, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v241 + 512LL) )
      goto LABEL_256;
    v43 = 0;
    P_4 = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x200040) != 0 )
    {
      if ( (v240 & 0x80u) == 0 )
      {
        if ( v257 )
        {
          v44 = *(_QWORD *)(v257 + 80);
          if ( v44 )
          {
            if ( (*(_DWORD *)(v44 + 4) & 2) == 0 )
            {
              v45 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v45 >= 0 )
                v45 = 0;
              P_4 = v45;
            }
          }
        }
      }
      v46 = *(_QWORD *)(v3 + 200);
      if ( v46 && (**(_DWORD **)v261 & 0x80000010) != 0 )
        *(_QWORD *)(v46 + 80) = 3LL;
      NtfsPreWriteReturn(v3, *(_QWORD *)v241, 0LL, &v240);
      v48 = P_4;
      if ( NtfsStatusDebugFlags
        && P_4
        && P_4 != 294
        && P_4 - 298 > 1
        && P_4 < 0xFFFFFFED
        && P_4 != -1073741802
        && P_4 + 2147483643 > 1
        && P_4 != 259
        && P_4 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2491577LL);
      }
      v49 = v262 == 0LL;
      v237 = v48 >= 0;
      goto LABEL_184;
    }
    if ( *(_DWORD *)(*(_QWORD *)v241 + 240LL) != 128 )
    {
LABEL_256:
      if ( *(_BYTE *)(*(_QWORD *)v241 + 444LL) || (v240 & 0x2000) != 0 )
      {
        BYTE1(v240) |= 0x80u;
        v64 = *(_DWORD **)v261;
        **(_DWORD **)v261 |= 1u;
      }
      else
      {
        v64 = *(_DWORD **)v261;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x10000000) != 0 )
      {
        *v64 |= 0x10000000u;
        NtfsLockUserBuffer(v3, (__int64)Context2, IoReadAccess, BytesToWrite);
      }
      if ( (v240 & 0x2000) != 0 && (*(_DWORD *)(v3 + 4) & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL)
                                                                                + 320LL)
                                                                    + 24LL)
                                                        + 312LL));
        v3 = *(_QWORD *)v244;
      }
      if ( (v240 & 2) == 0
        && (*v64 & 8) == 0
        && !CcCanIWrite(FileObject, BytesToWrite, (*v64 & 0x41) == 1, (*(_DWORD *)(v3 + 4) & 8) != 0) )
      {
        v66 = *(_DWORD *)(v3 + 4) & 8;
        NtfsPrePostIrpInternal(v3, (__int64)Context2, 1, 0, 1);
        *(_DWORD *)(v3 + 4) |= 8u;
        if ( !v66 && *(_QWORD *)(v259 + 8496) )
          *(LARGE_INTEGER *)(v3 + 480) = KeQueryPerformanceCounter(0LL);
        if ( (v240 & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL)
                                                                                  + 320LL)
                                                                      + 24LL)
                                                          + 312LL));
          v3 = *(_QWORD *)v244;
        }
        CcDeferWrite(FileObject, NtfsAddToWorkque, (PVOID)v3, Context2, BytesToWrite, v66 != 0);
        NtfsPreWriteReturn(v3, *(_QWORD *)v241, *(_QWORD *)v251, &v240);
        return 259LL;
      }
      NtfsInitializeIoContext(v3, v278, (unsigned __int8)v240 >> 7);
      v67 = v259;
      if ( *(_QWORD *)(v259 + 8496) )
      {
        if ( (*(_DWORD *)(v3 + 4) & 8) == 0
          || (PerformanceCounter = *(LARGE_INTEGER *)(v3 + 480), PerformanceCounter.QuadPart <= 19) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        *(LARGE_INTEGER *)(*(_QWORD *)(v3 + 200) + 80LL) = PerformanceCounter;
        v267 = 0;
        if ( (v240 & 0x80u) != 0 || (v240 & 2) != 0 )
          v69 = 0;
        else
          v69 = 4;
        HIBYTE(v267) = v69 | (BYTE1(v240) >> 7) | (*v64 >> 2) & 2 | ((unsigned __int8)v240 >> 4) & 8;
        **(_DWORD **)(v3 + 200) |= v267;
        v67 = v259;
      }
      v70 = v255;
      if ( v255 == 4 )
      {
        if ( (*(_DWORD *)(v67 + 4) & 2) == 0 && (*(_DWORD *)(v67 + 24) & 0x40000) != 0 )
        {
          v71 = *(_QWORD *)v244;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221226650LL, 2492122LL);
          LOBYTE(v47) = v262 != 0LL;
          NtfsExtendedCompleteRequestInternal(v71, (unsigned __int64)Context2, -1073740646, v47, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v33 = 2492123LL;
          goto LABEL_304;
        }
        if ( (*(_DWORD *)(v67 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v265 + 2LL) & 0x10) != 0 )
        {
          v73 = *(_QWORD *)v241;
          QuadPart = FileOffset.QuadPart;
        }
        else
        {
          QuadPart = FileOffset.QuadPart;
          v73 = *(_QWORD *)v241;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v241 + 32LL)
            && *(__int64 *)v256 > (unsigned int)(16 * *(_DWORD *)(v67 + 364)) )
          {
            NtfsPreWriteReturn(v3, *(_QWORD *)v241, *(_QWORD *)v251, &v240);
            v75 = *(_QWORD *)v244;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225506LL, 2492142LL);
            LOBYTE(v74) = v262 != 0LL;
            NtfsExtendedCompleteRequestInternal(v75, (unsigned __int64)Context2, -1073741790, v74, 0);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492143LL);
            return 3221225506LL;
          }
        }
        v76 = v257;
        if ( (*(_DWORD *)(v257 + 4) & 0x100) == 0 )
        {
          if ( QuadPart < 0 || (v77 = *(_QWORD *)(v73 + 32), v77 <= QuadPart) )
          {
            v78 = *(_QWORD *)(v3 + 200);
            if ( v78 && (*v64 & 0x80000010) != 0 )
            {
              *(_QWORD *)(v78 + 80) = 3LL;
              v73 = *(_QWORD *)v241;
            }
            NtfsPreWriteReturn(v3, v73, *(_QWORD *)v251, &v240);
            v42 = v262 == 0LL;
            goto LABEL_160;
          }
          if ( v77 < *(__int64 *)v256 )
            BytesToWrite = v77 - QuadPart;
        }
        if ( (v240 & 0x8000) == 0 )
        {
          NtfsSetIoContextAsync(v3, v73, BytesToWrite, v257, 0LL);
          LODWORD(v73) = v241[0];
          v76 = v257;
          QuadPart = FileOffset.QuadPart;
        }
        v13 = NtfsVolumeDasdIo(v3, (_DWORD)Context2, v73, v76, QuadPart, BytesToWrite);
        P_4 = v13;
        if ( v13 >= 0 )
          NtfsUpdateFileTimestampsForModification(FileObject, v252, v257);
        if ( (v240 & 0x1000) != 0 && (v240 & 0x80u) == 0 && v13 >= 0 )
          *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
        NtfsPreWriteReturn(v3, *(_QWORD *)v241, *(_QWORD *)v251, &v240);
        if ( (v240 & 0x8000) == 0 )
          return (unsigned int)v13;
        v48 = P_4;
        if ( NtfsStatusDebugFlags )
        {
          v79 = (P_4 & 0x80000000) != 0;
          if ( !P_4 )
          {
LABEL_346:
            LOBYTE(v5) = !v79;
            v49 = v262 == 0LL;
            v237 = v5;
LABEL_184:
            v50 = Context2;
LABEL_185:
            LOBYTE(v47) = !v49;
            NtfsExtendedCompleteRequestInternal(*(__int64 *)v244, (unsigned __int64)v50, v48, v47, v237);
            return (unsigned int)v48;
          }
          if ( P_4 != 294
            && P_4 - 298 > 1
            && P_4 < 0xFFFFFFED
            && P_4 != -1073741802
            && P_4 + 2147483643 > 1
            && P_4 != 259
            && P_4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2492258LL);
          }
        }
        v79 = v48 < 0;
        goto LABEL_346;
      }
      if ( (v240 & 0x80u) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 1) != 0 )
        {
          FileOffset.QuadPart += *(_QWORD *)(v67 + 1952);
          *(_QWORD *)v256 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v265 + 8LL);
        }
        v80 = *(_QWORD *)(v259 + 808) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        if ( (*(_DWORD *)(v252 + 4) & 0x100) == 0 )
        {
          v3 = *(_QWORD *)v244;
          if ( *(_DWORD *)(*(_QWORD *)v241 + 240LL) == 128 )
          {
            ++*(_QWORD *)(v80 + 32);
            *(_QWORD *)(v80 + 40) += v40;
          }
          else
          {
            ++*(_QWORD *)(v80 + 400);
            *(_QWORD *)(v80 + 408) += v40;
          }
          goto LABEL_386;
        }
        if ( *(_QWORD *)v241 == *(_QWORD *)(v259 + 64) )
        {
          ++*(_QWORD *)(v80 + 432);
          *(_QWORD *)(v80 + 440) += v40;
        }
        else
        {
          ++*(_QWORD *)(v80 + 80);
          *(_QWORD *)(v80 + 88) += v40;
        }
        if ( *(_QWORD *)v241 == *(_QWORD *)(v259 + 48) )
        {
          ++*(_QWORD *)(v80 + 128);
          *(_QWORD *)(v80 + 136) += v40;
          v81 = *(__int64 **)v254;
          v3 = *(_QWORD *)v244;
          if ( *(_QWORD *)v244 == **(_QWORD **)v254 )
          {
            ++*(_DWORD *)(v80 + 164);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v254 + 192LL) )
          {
            ++*(_DWORD *)(v80 + 160);
          }
          else
          {
            ++*(_DWORD *)(v80 + 168);
            v82 = *(_BYTE *)(*v81 + 28);
            if ( v82 )
            {
              switch ( v82 )
              {
                case 4:
                  ++*(_DWORD *)(v80 + 144);
                  break;
                case 6:
                  ++*(_DWORD *)(v80 + 152);
                  break;
                case 9:
                  ++*(_DWORD *)(v80 + 156);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v80 + 148);
            }
          }
          goto LABEL_386;
        }
        if ( *(_QWORD *)v241 == *(_QWORD *)(v259 + 56) )
        {
          ++*(_QWORD *)(v80 + 176);
          *(_QWORD *)(v80 + 184) += v40;
          v83 = *(_QWORD *)v254;
          v3 = *(_QWORD *)v244;
          if ( *(_QWORD *)v244 == **(_QWORD **)v254 )
          {
            ++*(_DWORD *)(v80 + 212);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v254 + 192LL) )
          {
            ++*(_DWORD *)(v80 + 208);
          }
          else
          {
            ++*(_DWORD *)(v80 + 216);
            v84 = *(_BYTE *)(*(_QWORD *)v83 + 28LL);
            if ( v84 )
            {
              switch ( v84 )
              {
                case 4:
                  ++*(_DWORD *)(v80 + 192);
                  break;
                case 6:
                  ++*(_DWORD *)(v80 + 200);
                  break;
                case 9:
                  ++*(_DWORD *)(v80 + 204);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v80 + 196);
            }
          }
          goto LABEL_386;
        }
        if ( *(_QWORD *)v241 == *(_QWORD *)(v259 + 32) )
        {
          ++*(_QWORD *)(v80 + 240);
          *(_QWORD *)(v80 + 248) += v40;
LABEL_385:
          v3 = *(_QWORD *)v244;
          goto LABEL_386;
        }
        if ( *(_QWORD *)v241 == *(_QWORD *)(v259 + 72) )
        {
          ++*(_QWORD *)(v80 + 272);
          *(_QWORD *)(v80 + 280) += v40;
          v88 = *(_QWORD *)v254;
          v3 = *(_QWORD *)v244;
          if ( *(_QWORD *)v244 == **(_QWORD **)v254 )
          {
            ++*(_DWORD *)(v80 + 292);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v254 + 192LL) )
          {
            ++*(_DWORD *)(v80 + 288);
          }
          else
          {
            ++*(_DWORD *)(v80 + 296);
            v89 = *(_BYTE *)(*(_QWORD *)v88 + 28LL);
            if ( v89 )
            {
              switch ( v89 )
              {
                case 4:
                  ++*(_DWORD *)(v80 + 300);
                  break;
                case 6:
                  ++*(_DWORD *)(v80 + 308);
                  break;
                case 9:
                  ++*(_DWORD *)(v80 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v80 + 304);
            }
          }
        }
        else
        {
          if ( *(_QWORD *)v241 != *(_QWORD *)(v259 + 208) )
            goto LABEL_385;
          ++*(_QWORD *)(v80 + 336);
          *(_QWORD *)(v80 + 344) += v40;
          v90 = *(_QWORD *)v254;
          v3 = *(_QWORD *)v244;
          if ( *(_QWORD *)v244 == **(_QWORD **)v254 )
          {
            ++*(_DWORD *)(v80 + 356);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v254 + 192LL) )
          {
            ++*(_DWORD *)(v80 + 352);
          }
          else
          {
            ++*(_DWORD *)(v80 + 360);
            v91 = *(_BYTE *)(*(_QWORD *)v90 + 28LL);
            if ( v91 )
            {
              switch ( v91 )
              {
                case 4:
                  ++*(_DWORD *)(v80 + 364);
                  break;
                case 6:
                  ++*(_DWORD *)(v80 + 372);
                  break;
                case 9:
                  ++*(_DWORD *)(v80 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v80 + 368);
            }
          }
        }
      }
LABEL_386:
      if ( (v240 & 0x80u) != 0 || (v240 & 2) == 0 )
        *(_DWORD *)(*(_QWORD *)v241 + 208LL) = 0;
      P_4 = 0;
      if ( (v240 & 0x80u) == 0 )
      {
        if ( v257 )
          *(_DWORD *)(v3 + 264) = *(_DWORD *)(v257 + 100);
        if ( (v240 & 0x10) != 0 )
        {
          v96 = v255;
LABEL_471:
          if ( *(_DWORD *)(*(_QWORD *)v241 + 240LL) == 128 && !NtfsIsCompressionFormatSupported(*(__int64 *)v241) )
          {
            v223 = *(_QWORD *)v244;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225659LL, 2492436LL);
            NtfsRaiseStatusInternal(v223, -1073741637, 0, 0, 2492436LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x4000000) != 0 )
          {
            IoAtEof = -1073741431;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_477:
              P_4 = IoAtEof;
LABEL_478:
              v3 = *(_QWORD *)v244;
LABEL_479:
              v104 = *(void **)v251;
              v105 = *(_QWORD *)v241;
LABEL_480:
              v106 = *(_QWORD *)v253;
              goto LABEL_921;
            }
            v103 = 2492454LL;
LABEL_476:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v103);
            goto LABEL_477;
          }
          if ( (v240 & 2) != 0 && (v240 & 0x2000) == 0 )
          {
            v107 = **(_QWORD **)v254;
            if ( v3 != **(_QWORD **)v254
              && (*(_WORD *)(*(_QWORD *)v241 + 444LL) & 0x4000) != 0
              && *(_BYTE *)(v107 + 28) == 13 )
            {
              v108 = *(_QWORD *)(v107 + 104);
              if ( v108 )
              {
                v275 = *(_QWORD *)(v108 + 184);
                v109 = v266;
                if ( *(_DWORD *)(v275 + 24) == 590047 )
                  v109 = 2;
                v266 = v109;
              }
            }
            if ( v96 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(*(_QWORD *)v241 + 444LL) )
            {
              if ( *(_DWORD *)(*(_QWORD *)v241 + 200LL) )
              {
                IoAtEof = -1073740747;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_477;
                v103 = 2492529LL;
                goto LABEL_476;
              }
              IoAtEof = NtfsCacheCoherencyFlush(
                          v3,
                          (_DWORD)Context2,
                          v241[0],
                          FileOffset.LowPart,
                          v40,
                          1,
                          *(_DWORD *)(*(_QWORD *)v241 + 204LL) == 0);
              P_4 = IoAtEof;
              if ( IoAtEof < 0 )
                goto LABEL_479;
              if ( *((_QWORD *)FileObject + 6) )
                CcUninitializeCacheMap(FileObject, 0LL, 0LL);
            }
          }
          if ( v257 && (*(_DWORD *)(v257 + 4) & 0x8000) != 0 )
          {
            v224 = *(_QWORD *)v244;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225768LL, 2492593LL);
            NtfsRaiseStatusInternal(v224, -1073741528, 0, 0, 2492593LL);
          }
          v110 = *(_DWORD *)(*(_QWORD *)v241 + 496LL);
          if ( (v110 & 0x40) != 0 )
          {
            v225 = *(_QWORD *)v244;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225763LL, 2492602LL);
            NtfsRaiseStatusInternal(v225, -1073741533, 0, 0, 2492602LL);
          }
          if ( (v110 & 0x10000) != 0 )
            IoAtEof = -1073741202;
          else
            IoAtEof = (v110 & 0x1000000) != 0 ? 0xC0000008 : 0;
          P_4 = IoAtEof;
          if ( IoAtEof < 0 )
          {
            v226 = P_4;
            if ( NtfsStatusDebugFlags && P_4 + 2147483643 > 1 )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2492609LL);
            NtfsRaiseStatusInternal(*(__int64 *)v244, v226, 0, 0, 2492609LL);
          }
          if ( (**(_DWORD **)v261 & 0x400000) == 0
            && (*(_BYTE *)(*(_QWORD *)v241 + 444LL) || (v240 & 0x2000) != 0 && (v240 & 2) != 0)
            && !*(_QWORD *)(*(_QWORD *)v241 + 264LL) )
          {
            NtfsLockFsRtlHeader(v3, *(__int64 *)v241);
            NtfsCreateInternalAttributeStream(
              v3,
              (__int64)&asc_1C0067400[8 * (((unsigned __int64)BYTE1(v240) >> 5) & 1)],
              0LL);
            NtfsUnlockFsRtlHeader(v3, *(__int64 *)v241);
          }
          if ( (*(_BYTE *)(*(_QWORD *)v241 + 444LL) || (v240 & 0x2000) != 0) && (v240 & 2) != 0 )
          {
            LOBYTE(v240) = v240 & 0xFD;
            *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 4u;
            if ( (v240 & 0x2000) != 0 )
            {
              *((_DWORD *)v270 + 20) &= ~0x10u;
              *(_DWORD *)(a1 + 12) &= ~8u;
              *(_BYTE *)(*(_QWORD *)(a1 + 200) + 3LL) &= ~2u;
            }
            else
            {
              FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v241 + 264LL);
              *((_DWORD *)FileObject + 20) |= 0x10u;
              *(_DWORD *)(a1 + 12) |= 8u;
              *(_BYTE *)(*(_QWORD *)(a1 + 200) + 3LL) |= 2u;
            }
          }
          v111 = *(_DWORD **)v261;
          if ( (v240 & 0x20) != 0
            && (**(_DWORD **)v261 & 0x100) == 0
            && (!*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL))
            && (v255 == 5 || (v240 & 2) == 0 || (v240 & 0x2000) != 0 || !**((_QWORD **)FileObject + 5))
            && ((v240 & 2) != 0 && (v240 & 0x2000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
            && ((v240 & 2) == 0 || (v240 & 0x2000) == 0 || *(_QWORD *)(*(_QWORD *)v241 + 264LL)) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0
              || (v112 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v113 = *(_QWORD *)(v112 + 320)) != 0)
              && *(_QWORD *)(v113 + 24)
              || (v114 = *(_DWORD *)(v112 + 4), (v114 & 0x20100) != 0)
              || (v114 & 0x20000000) == 0
              && ((v114 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v112)) )
            {
              ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 112LL));
              LOBYTE(v240) = v240 & 0x9F | 0x40;
            }
          }
          if ( FileOffset.QuadPart < 0 )
          {
            FsRtlAcquireHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
            LOBYTE(v248) = 1;
            do
            {
              IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v241, *(_QWORD *)(*(_QWORD *)v241 + 32LL), v40, 1, P);
              P_4 = IoAtEof;
            }
            while ( !P[0] );
            *v111 |= 0x20000u;
            *(_QWORD *)(*(_QWORD *)v265 + 24LL) = *(_QWORD *)(*(_QWORD *)v241 + 32LL);
            FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v241 + 32LL);
            *(_QWORD *)v256 = v40 + FileOffset.QuadPart;
            if ( v40 + FileOffset.QuadPart < FileOffset.QuadPart )
            {
              FsRtlReleaseHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
              IoAtEof = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_477;
              v103 = 2492784LL;
              goto LABEL_476;
            }
          }
          if ( *(__int64 *)v256 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 176LL) + 7824LL) )
          {
            if ( (_BYTE)v248 )
              FsRtlReleaseHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
            IoAtEof = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_477;
            v103 = 2492800LL;
            goto LABEL_476;
          }
          while ( 1 )
          {
            v115 = v248;
            NtfsGetScbFileSizes(*(__int64 *)v241, &v281, v248);
            v116 = *(LARGE_INTEGER *)((char *)&v281 + 8);
            v276 = *((_QWORD *)&v281 + 1);
            if ( (*v111 & 0x20000) != 0 || *(__int64 *)v256 <= v282 )
              break;
            if ( v115 )
            {
              IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v241, FileOffset.QuadPart, BytesToWrite, 1, P);
              P_4 = IoAtEof;
              break;
            }
            FsRtlAcquireHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
            LOBYTE(v248) = 1;
          }
          v117 = v263;
          if ( *(__int64 *)v256 > v116.QuadPart )
            v117 = 2;
          v263 = v117;
          if ( FileOffset.QuadPart < v116.QuadPart )
            v263 |= 1u;
          if ( (_BYTE)v248 )
            FsRtlReleaseHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
          v118 = *(_QWORD *)(v3 + 136);
          v119 = *(_DWORD *)(v118 + 4);
          if ( (v119 & 2) == 0 )
          {
            *(_DWORD *)(v118 + 4) = v119 | 2;
            BYTE1(v240) |= 8u;
          }
          goto LABEL_696;
        }
        v85 = BYTE1(v240);
        v87 = 1;
        if ( (v240 & 0x8000) == 0 )
        {
          if ( (v240 & 0x1000) != 0
            || (v240 & 2) == 0
            || (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                v85 = BYTE1(v240),
                v70 = v255,
                IoPriorityHint >= IoPriorityNormal) )
          {
            v87 = 0;
          }
        }
        v92 = v87 | BYTE2(v240) & 0xFE;
        BYTE2(v240) = v92;
        if ( (*v64 & 0x100) != 0
          || *(_BYTE *)(*(_QWORD *)v241 + 444LL) && !*(_QWORD *)(*(_QWORD *)v241 + 264LL)
          || v70 != 5 && (v240 & 2) != 0 && (v85 & 0x20) == 0 && **((_QWORD **)FileObject + 5)
          || ((v240 & 2) == 0 || (v85 & 0x20) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
          || (v240 & 2) != 0 && (v85 & 0x20) != 0 && !*(_QWORD *)(*(_QWORD *)v241 + 264LL)
          || (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) != 0
          && ((v93 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v94 = *(_QWORD *)(v93 + 320)) == 0) || !*(_QWORD *)(v94 + 24))
          && (*(_DWORD *)(v93 + 4) & 0x20020100) == 0x20000000 )
        {
          v101 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v241, v92 & 1);
          v96 = v255;
        }
        else
        {
          v95 = v240 ^ (v240 ^ (16 * NtfsAcquirePagingResourceShared(v3, *(__int64 *)v241, v92 & 1))) & 0x10;
          LOBYTE(v240) = v95;
          if ( (v95 & 0x10) == 0 )
          {
            v96 = v255;
            goto LABEL_468;
          }
          if ( *(_BYTE *)(*(_QWORD *)v241 + 444LL) && !*(_QWORD *)(*(_QWORD *)v241 + 264LL) )
          {
            v96 = v255;
          }
          else
          {
            v96 = v255;
            if ( (v255 == 5 || (v95 & 2) == 0 || (v240 & 0x2000) != 0 || !**((_QWORD **)FileObject + 5))
              && ((v97 = v95 & 2) != 0 && (v240 & 0x2000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
              && (!v97 || (v240 & 0x2000) == 0 || *(_QWORD *)(*(_QWORD *)v241 + 264LL)) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0
                || (v98 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v99 = *(_QWORD *)(v98 + 320)) != 0)
                && *(_QWORD *)(v99 + 24)
                || (v100 = *(_DWORD *)(v98 + 4), (v100 & 0x20100) != 0)
                || (v100 & 0x20000000) == 0
                && ((v100 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v98)) )
              {
LABEL_468:
                if ( (v240 & 0x10) == 0 )
                {
                  LOBYTE(v240) = v240 & 0xDF;
                  NtfsRaiseStatusInternal(*(__int64 *)v244, -1073741608, 0, 0, 2492429LL);
                }
                goto LABEL_471;
              }
            }
          }
          NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v241);
          v101 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v241, BYTE2(v240) & 1);
        }
        LOBYTE(v240) = (v240 ^ (16 * v101)) & 0x10 ^ v240 | 0x20;
        goto LABEL_468;
      }
      if ( v257 && (*(_DWORD *)(v257 + 8) & 0x2000) != 0 )
        *(_DWORD *)(v3 + 264) = *(_DWORD *)(v257 + 100);
      v120 = *(__int64 **)v254;
      if ( v3 == **(_QWORD **)v254 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 104LL) + 64LL))
          || *(_QWORD *)(*(_QWORD *)v241 + 16LL)
          && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 112LL)) )
        {
          *(_BYTE *)IoGetTopLevelIrp() = 0;
        }
      }
      else if ( (*(_DWORD *)(*v120 + 12) & 8) != 0 )
      {
        v111 = *(_DWORD **)v261;
        if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x20) == 0 || (dword_1C0095350 & 0x200000) != 0 )
        {
          **(_DWORD **)v261 |= 8u;
          *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 2u;
        }
LABEL_574:
        if ( !*(_QWORD *)(*(_QWORD *)v241 + 16LL)
          || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 112LL))
          || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 104LL) + 64LL)) )
        {
          goto LABEL_615;
        }
        v121 = *(_QWORD *)v241;
        if ( !*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0
            || (v122 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v123 = *(_QWORD *)(v122 + 320)) != 0)
            && *(_QWORD *)(v123 + 24)
            || (*(_DWORD *)(v122 + 4) & 0x20020100) != 0x20000000 )
          {
            v124 = (v240 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(__int64 *)v241, 0))) & 0x10 ^ v240;
            LOBYTE(v240) = v124;
            if ( (v124 & 0x10) == 0 )
            {
LABEL_602:
              LOBYTE(v240) = v124 & 0xDF;
              IoAtEof = -1073741740;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_477;
              v103 = 2493005LL;
              goto LABEL_476;
            }
            if ( !*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0 )
                goto LABEL_601;
              v125 = *(_QWORD *)(*(_QWORD *)v241 + 168LL);
              v126 = *(_QWORD *)(v125 + 320);
              if ( v126 )
              {
                if ( *(_QWORD *)(v126 + 24) )
                  goto LABEL_601;
              }
              v127 = *(_DWORD *)(v125 + 4);
              if ( (v127 & 0x20100) != 0 )
                goto LABEL_601;
              if ( (v127 & 0x20000000) == 0 )
              {
                if ( (v127 & 0x10000000) != 0 )
                {
LABEL_601:
                  if ( (v124 & 0x10) == 0 )
                    goto LABEL_602;
                  if ( (v124 & 0x20) != 0
                    && (!*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL)) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0
                      || (v128 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v129 = *(_QWORD *)(v128 + 320)) != 0)
                      && *(_QWORD *)(v129 + 24)
                      || (v130 = *(_DWORD *)(v128 + 4), (v130 & 0x20100) != 0)
                      || (v130 & 0x20000000) == 0
                      && ((v130 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v128)) )
                    {
                      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 112LL));
                      LOBYTE(v240) = v240 & 0x9F | 0x40;
                    }
                  }
LABEL_615:
                  v131 = *(_DWORD *)(*(_QWORD *)v241 + 496LL);
                  if ( (v131 & 0x40) != 0 )
                  {
                    v227 = *(_QWORD *)v244;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225763LL, 2493030LL);
                    NtfsRaiseStatusInternal(v227, -1073741533, 0, 0, 2493030LL);
                  }
                  if ( (v131 & 0x10000) != 0 )
                    IoAtEof = -1073741202;
                  else
                    IoAtEof = (v131 & 0x1000000) != 0 ? 0xC0000008 : 0;
                  P_4 = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    v228 = P_4;
                    if ( NtfsStatusDebugFlags && P_4 + 2147483643 > 1 )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2493037LL);
                    NtfsRaiseStatusInternal(*(__int64 *)v244, v228, 0, 0, 2493037LL);
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v241 + 240LL) == 128
                    && !NtfsIsCompressionFormatSupported(*(__int64 *)v241) )
                  {
                    v229 = *(_QWORD *)v244;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225659LL, 2493043LL);
                    NtfsRaiseStatusInternal(v229, -1073741637, 0, 0, 2493043LL);
                  }
                  if ( (v240 & 0x8000) == 0
                    && *(_DWORD *)(*(_QWORD *)v241 + 436LL)
                    && *(_BYTE *)(*(_QWORD *)v241 + 444LL) )
                  {
                    BYTE1(v240) |= 0x80u;
                    *v111 |= 1u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                  }
                  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                  {
                    *v111 |= 0x800u;
                    *v111 &= ~8u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) &= ~2u;
                    v132 = *((_DWORD *)v23 + 20);
                    if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x100) != 0 )
                      *((_DWORD *)v23 + 20) = v132 | 0x8000;
                    else
                      *((_DWORD *)v23 + 20) = v132 & 0xFFFF7FFF;
                    v133 = *(__int64 **)v254;
                  }
                  else
                  {
                    v133 = *(__int64 **)v254;
                    v134 = *(_DWORD *)(**(_QWORD **)v254 + 4LL);
                    if ( (v134 & 2) != 0 )
                    {
                      BYTE1(v240) |= 2u;
                    }
                    else
                    {
                      *(_DWORD *)(**(_QWORD **)v254 + 4LL) = v134 | 2;
                      BYTE1(v240) |= 8u;
                    }
                    if ( (*(_DWORD *)(*v133 + 4) & 0x1000000) != 0 )
                      LOBYTE(v240) = v240 | 4;
                  }
                  FsRtlAcquireHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
                  v135 = BYTE1(v240);
                  v136 = *(_QWORD *)v241;
                  v137 = FileOffset;
                  if ( (v240 & 0x200) == 0 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x20) == 0
                      && v40 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v241 + 40LL) )
                    {
                      v138 = (v240 & 8) != 0 || (v240 & 4) == 0 && v3 != *v133;
                      IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v241, FileOffset.QuadPart, v40, v138, P);
                      P_4 = IoAtEof;
                      if ( IoAtEof < 0 )
                      {
                        FsRtlReleaseHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
                        if ( (v240 & 4) == 0 )
                          goto LABEL_479;
                        IoAtEof = -1073741245;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_477;
                        v103 = 2493222LL;
                        goto LABEL_476;
                      }
                      v136 = *(_QWORD *)v241;
                      v137 = FileOffset;
                      v135 = BYTE1(v240);
                    }
                    if ( (*v111 & 0x800) != 0 )
                    {
                      v139 = *(_QWORD *)(v136 + 40);
                      v140 = -*(_DWORD *)(v259 + 376) & (unsigned __int64)(v139 + *(_DWORD *)(v259 + 376) - 1);
                      if ( (*(_BYTE *)(v136 + 4) & 0x20) != 0 && (*(_DWORD *)(v136 + 184) & 0x40000) != 0 )
                      {
                        if ( *(__int64 *)v256 > v139
                          && v137.QuadPart < *(_QWORD *)(v136 + 32)
                          && *(__int64 *)v256 > (__int64)((v139 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                        {
                          FsRtlReleaseHeaderMutex(v136 + 104, v136 + 144);
                          IoAtEof = -1073741740;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_477;
                          v103 = 2493283LL;
                          goto LABEL_476;
                        }
                      }
                      else
                      {
                        if ( v137.QuadPart >= v139 )
                        {
                          *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 2LL;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                          {
                            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              12LL,
                              &WPP_ca3b32dfcc563890cd232f9cbb11d1a3_Traceguids,
                              (LARGE_INTEGER)FileOffset.QuadPart,
                              *(_QWORD *)(*(_QWORD *)v241 + 40LL),
                              *(_QWORD *)v241);
                          }
                          P[0] = 0;
                          *((_QWORD *)Context2 + 7) = 0LL;
                          goto LABEL_664;
                        }
                        if ( *(__int64 *)v256 > v140 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v3 + 16) & 0x100000) == 0 )
                          {
                            WPP_SF_iiP(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              13LL,
                              &WPP_ca3b32dfcc563890cd232f9cbb11d1a3_Traceguids,
                              *(_QWORD *)v256,
                              v140,
                              v136);
                            v136 = *(_QWORD *)v241;
                            v137 = FileOffset;
                            v135 = BYTE1(v240);
                          }
                          *(_QWORD *)v256 = v140;
                          BytesToWrite = v140 - v137.LowPart;
                        }
                      }
                    }
                  }
                  v268 = v136 + 24;
                  v141 = *(_QWORD *)(v136 + 24);
                  if ( *(__int64 *)v256 > v141 )
                  {
                    if ( v137.QuadPart >= v141 )
                    {
                      *((_QWORD *)Context2 + 7) = 0LL;
                      *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 2LL;
                      *(_QWORD *)v256 = *(_QWORD *)(v136 + 24);
                      P[0] = 0;
LABEL_664:
                      FsRtlReleaseHeaderMutex(*(_QWORD *)v241 + 104LL, *(_QWORD *)v241 + 144LL);
                      IoAtEof = 0;
                      P_4 = 0;
                      goto LABEL_478;
                    }
                    BytesToWrite = v141 - v137.LowPart;
                    *(_QWORD *)v256 = v141;
                  }
                  v142 = (LARGE_INTEGER *)(v136 + 32);
                  v268 = v136 + 32;
                  v143 = *(__int64 **)v254;
                  if ( (v135 & 2) != 0 )
                  {
                    v144 = **(_QWORD **)v254;
                    if ( (*(_DWORD *)(**(_QWORD **)v254 + 4LL) & 2) != 0 )
                    {
                      if ( *(_QWORD *)(v144 + 216) )
                        v142 = *(LARGE_INTEGER **)(v144 + 216);
                      v268 = (__int64)v142;
                    }
                  }
                  v145 = *v142;
                  if ( *(__int64 *)v256 > v142->QuadPart )
                  {
                    if ( v145.QuadPart > v137.QuadPart )
                      v264 = v145.LowPart - v137.LowPart;
                    BYTE1(v240) = v135 | 1;
                  }
                  FsRtlReleaseHeaderMutex(v136 + 104, v136 + 144);
                  v105 = *(_QWORD *)v241;
                  if ( (*(_BYTE *)(*(_QWORD *)v241 + 4LL) & 0x20) == 0
                    || (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x40000) == 0
                    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 4LL) & 0x20100) != 0
                    || (!*(_QWORD *)(*(_QWORD *)v241 + 512LL) || (v6 & 2) != 0)
                    && (v146 = *(_QWORD *)(v252 + 320)) != 0
                    && *(_QWORD *)(v146 + 24)
                    || (*(_DWORD *)(*v143 + 4) & 4) != 0
                    && *((_QWORD *)Context2 + 1)
                    && (v147 = MmMdlPagesAreZero(), v105 = *(_QWORD *)v241, v147) )
                  {
LABEL_697:
                    if ( (*(_DWORD *)(v105 + 184) & 0x20) == 0 && *(_DWORD *)(v105 + 240) != 160 )
                    {
                      NtfsAcquireResourceShared(v3, v105, 1u);
                      BYTE1(v240) |= 4u;
                      NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v241, 0LL);
                      if ( **(_WORD **)v241 == 1794 )
                        v148 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 104LL) + 64LL);
                      else
                        v148 = *(struct _ERESOURCE **)(*(_QWORD *)v241 + 8LL);
                      ExReleaseResourceLite(v148);
                      BYTE1(v240) &= ~4u;
                      v105 = *(_QWORD *)v241;
                    }
                    if ( P[0] )
                    {
                      if ( (v240 & 0x8000) == 0 && (v240 & 2) != 0 || *(_BYTE *)(v105 + 444) )
                      {
                        BYTE1(v240) |= 0x80u;
                        *v111 |= 1u;
                        *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                        v105 = *(_QWORD *)v241;
                      }
                      if ( (*(_DWORD *)(v105 + 184) & 0x20) == 0 )
                      {
                        NtfsAcquireResourceShared(v3, v105, 1u);
                        BYTE1(v240) |= 4u;
                        NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v241, 0LL);
                        if ( **(_WORD **)v241 == 1794 )
                          v149 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 104LL) + 64LL);
                        else
                          v149 = *(struct _ERESOURCE **)(*(_QWORD *)v241 + 8LL);
                        ExReleaseResourceLite(v149);
                        BYTE1(v240) &= ~4u;
                        v105 = *(_QWORD *)v241;
                      }
                    }
                    if ( (v240 & 0x80u) != 0 || v255 != 2 )
                      goto LABEL_757;
                    v150 = 0;
                    LOWORD(v258) = 0;
                    v151 = 0;
                    if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
                      v152 = (_DWORD *)(v259 + 5272);
                    else
                      v152 = (_DWORD *)(v259 + 5320);
                    if ( *v152 >= (unsigned int)dword_1C0095750 || IoIsOperationSynchronous((PIRP)Context2) )
                    {
                      v153 = *(__int64 **)v254;
                      if ( (*v111 & 0x40) != 0 || v3 != **(_QWORD **)v254 )
                      {
LABEL_725:
                        if ( (v240 & 0x800) != 0 )
                        {
                          v154 = *v153;
                          if ( v154 != v3 )
                          {
                            *(_DWORD *)(v154 + 4) &= ~2u;
                            BYTE1(v240) &= ~8u;
                            v151 = 1;
                            BYTE1(v258) = 1;
                          }
                        }
                        v155 = FsRtlCheckOplock(
                                 (POPLOCK)(*(_QWORD *)v241 + 88LL),
                                 (PIRP)Context2,
                                 (PVOID)v3,
                                 NtfsOplockComplete,
                                 NtfsWriteOplockPrePostIrp);
                        IoAtEof = v155;
                        P_4 = v155;
                        if ( v155 )
                        {
                          if ( v155 == 259 && v150 )
                          {
                            IoAtEof = 871;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493689LL);
                            P_4 = 871;
                          }
                          BYTE1(v240) &= ~4u;
                          Context2 = 0LL;
                          v3 = 0LL;
                          *(_QWORD *)v244 = 0LL;
                          P[0] = 0;
                          v104 = *(void **)v251;
                          v105 = *(_QWORD *)v241;
                          v106 = *(_QWORD *)v253;
                          goto LABEL_921;
                        }
                        if ( v151 )
                        {
                          *(_DWORD *)(**(_QWORD **)v254 + 4LL) |= 2u;
                          BYTE1(v240) |= 8u;
                        }
                        v105 = *(_QWORD *)v241;
                        if ( !*(_BYTE *)(*(_QWORD *)v241 + 5LL) )
                        {
                          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 176LL) + 4LL) & 0x4000005) == 1
                            && **(_WORD **)v241 == 1797
                            && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v241 + 88LL)),
                                v105 = *(_QWORD *)v241,
                                IsFastIoPossible) )
                          {
                            if ( *(_DWORD *)(*(_QWORD *)v241 + 436LL)
                              || (v157 = *(_QWORD *)(*(_QWORD *)v241 + 552LL)) != 0 && *(_BYTE *)(v157 + 16)
                              || (v158 = *(_QWORD *)(*(_QWORD *)v241 + 176LL), (*(_DWORD *)(v158 + 4) & 0x2000000) != 0)
                              || (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 0x4000000) != 0
                              || *(_QWORD *)(*(_QWORD *)v241 + 512LL)
                              || *(_QWORD *)(v158 + 40) )
                            {
                              v159 = 2;
                            }
                            else
                            {
                              v159 = 1;
                            }
                          }
                          else
                          {
                            v159 = 0;
                          }
                          *(_BYTE *)(v105 + 5) = v159;
                          v105 = *(_QWORD *)v241;
                        }
                        v160 = *(FILE_LOCK **)(v105 + 552);
                        if ( v160 )
                        {
                          if ( !FsRtlCheckLockForWriteAccess(v160, (PIRP)Context2) )
                          {
                            IoAtEof = -1073741740;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_477;
                            v103 = 2493731LL;
                            goto LABEL_476;
                          }
                          v105 = *(_QWORD *)v241;
                        }
LABEL_757:
                        if ( v263 )
                        {
                          NtfsPostUsnChangeWithOverrideOption(v3, v105, v263, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
                          NtfsReleaseExclusiveFcbList(v3);
                          v105 = *(_QWORD *)v241;
                        }
                        if ( !P[0] || (*v111 & 0x800) != 0 )
                          goto LABEL_781;
                        if ( *(__int64 *)v256 > *(_QWORD *)(v105 + 24)
                          || (*(_DWORD *)(v105 + 184) & 8) != 0 && *(__int64 *)v256 > *(_QWORD *)(v105 + 32) )
                        {
                          v162 = 1;
                          if ( (v240 & 0x8000) == 0 )
                          {
                            if ( (v240 & 0x1000) != 0
                              || (v240 & 2) == 0
                              || (v161 = IoGetIoPriorityHint((PIRP)Context2),
                                  v105 = *(_QWORD *)v241,
                                  v161 >= IoPriorityNormal) )
                            {
                              v162 = 0;
                            }
                          }
                          BYTE2(v240) = v162 | BYTE2(v240) & 0xFE;
                          NtfsAcquireExclusiveScbEx(v3, v105, 4 * (BYTE2(v240) & 1));
                          BYTE1(v240) |= 4u;
                          v105 = *(_QWORD *)v241;
                        }
                        if ( *(__int64 *)v256 <= *(_QWORD *)(v105 + 24)
                          && ((v240 & 0x80u) != 0
                           || (*(_DWORD *)(v105 + 184) & 8) == 0
                           || *(__int64 *)v256 <= *(_QWORD *)(v105 + 32)) )
                        {
LABEL_781:
                          if ( (v240 & 0x2000) == 0 || (v240 & 2) == 0 )
                          {
                            v104 = *(void **)v251;
                            goto LABEL_802;
                          }
                          if ( (*(_BYTE *)(v105 + 4) & 0x20) == 0 )
                            goto LABEL_795;
                          v163 = *(_QWORD *)(v105 + 512);
                          if ( !v163 || (*(_DWORD *)(v163 + 24) & 0x800) == 0 || (v6 & 4) != 0 )
                            goto LABEL_795;
                          v260 = 0;
                          v164.QuadPart = 0LL;
                          v271.QuadPart = 0LL;
                          v165 = BytesToWrite;
                          v274 = BytesToWrite;
                          if ( (v240 & 0x200) != 0 && *(_BYTE *)(**(_QWORD **)v254 + 28LL) == 4 )
                          {
                            v166 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v254 + 104LL) + 184LL);
                            v164.QuadPart = *(_QWORD *)(v166 + 24) + *(unsigned int *)(v166 + 8);
                            v271 = v164;
                          }
                          if ( v164.QuadPart < *(_QWORD *)(v105 + 32) )
                            v164 = *(LARGE_INTEGER *)(v105 + 32);
                          v271 = v164;
                          if ( BytesToWrite + FileOffset.QuadPart > v164.QuadPart )
                          {
                            if ( FileOffset.QuadPart >= v164.QuadPart )
                            {
                              v260 = 1;
LABEL_795:
                              v104 = *(void **)v251;
LABEL_796:
                              if ( IoAtEof < 0 )
                                goto LABEL_480;
                              if ( (v6 & 8) == 0 )
                              {
                                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                                  v3,
                                  FileObject,
                                  (LARGE_INTEGER)FileOffset.QuadPart,
                                  BytesToWrite);
                                v105 = *(_QWORD *)v241;
                              }
LABEL_802:
                              if ( (*(_DWORD *)(v105 + 184) & 8) != 0 || (*(_DWORD *)(v105 + 496) & 0x4000) != 0 )
                              {
                                if ( (v240 & 2) == 0 )
                                  goto LABEL_879;
                                v168 = 1;
                                if ( (v240 & 0x8000) == 0 )
                                {
                                  if ( (v240 & 0x1000) != 0
                                    || (v167 = IoGetIoPriorityHint((PIRP)Context2),
                                        v105 = *(_QWORD *)v241,
                                        v167 >= IoPriorityNormal) )
                                  {
                                    v168 = 0;
                                  }
                                }
                                BYTE2(v240) = v168 | BYTE2(v240) & 0xFE;
                                NtfsAcquireExclusiveScbEx(v3, v105, 4 * (BYTE2(v240) & 1));
                                v169 = BYTE1(v240) | 4;
                                BYTE1(v240) |= 4u;
                                v170 = *(_QWORD *)v241;
                                if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x20) == 0 )
                                {
                                  NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v241, 0LL);
                                  v170 = *(_QWORD *)v241;
                                  v169 = BYTE1(v240);
                                }
                                if ( (*(_DWORD *)(v170 + 184) & 8) != 0 )
                                {
                                  v171 = (*v111 & 8) != 0 || (v169 & 0x20) != 0;
                                  IoAtEof = NtfsResidentWrite(
                                              v3,
                                              (__int64)Context2,
                                              v170,
                                              FileOffset.LowPart,
                                              BytesToWrite,
                                              (char *)&v240,
                                              P[0],
                                              v171);
                                  P_4 = IoAtEof;
                                  v105 = *(_QWORD *)v241;
                                  v106 = *(_QWORD *)v253;
LABEL_921:
                                  if ( !Context2 )
                                    goto LABEL_968;
                                  if ( (v240 & 0x1000) != 0 && (v240 & 0x80u) == 0 )
                                  {
                                    if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                                      v195 = 0LL;
                                    else
                                      v195 = *((_QWORD *)Context2 + 7);
                                    *(_QWORD *)(v106 + 104) = FileOffset.QuadPart + v195;
                                  }
                                  v202 = Context2;
                                  *((_DWORD *)Context2 + 12) = IoAtEof;
                                  if ( IoAtEof >= 0 && (v240 & 0x100) != 0 )
                                    v202[7] = v264;
                                  v203 = *(_DWORD **)(v3 + 200);
                                  if ( (v240 & 1) != 0 )
                                    NtfsPostWriteProcessing(
                                      v3,
                                      v203,
                                      (__int64)Context2,
                                      *(__int64 *)v241,
                                      *(LARGE_INTEGER *)(*(_QWORD *)v241 + 40LL),
                                      *(__int64 *)v256,
                                      (char *)&v240,
                                      P[0]);
                                  else
                                    NtfsPostWriteProcessing(
                                      v3,
                                      v203,
                                      (__int64)Context2,
                                      *(__int64 *)v241,
                                      *(LARGE_INTEGER *)v256,
                                      *(__int64 *)v256,
                                      (char *)&v240,
                                      P[0]);
                                  if ( IoAtEof >= 0 )
                                  {
                                    P[0] = 0;
                                    if ( v257 )
                                    {
                                      if ( (*(_DWORD *)(v257 + 8) & 0x4000) == 0 )
                                      {
                                        _InterlockedOr((volatile signed __int32 *)(v257 + 8), 0x4000u);
                                        v204 = *(_QWORD *)(v257 + 128);
                                        if ( v204 )
                                        {
                                          if ( !_InterlockedCompareExchange64(
                                                  (volatile signed __int64 *)(*(_QWORD *)v241 + 520LL),
                                                  v204,
                                                  0LL) )
                                          {
                                            *(_QWORD *)(v257 + 128) = 0LL;
                                            if ( qword_1C0095418 )
                                            {
                                              qword_1C0095418(*(_QWORD *)(*(_QWORD *)v241 + 520LL));
                                              _InterlockedIncrement64((volatile signed __int64 *)(v259 + 8896));
                                            }
                                          }
                                        }
                                        v3 = *(_QWORD *)v244;
                                        IoAtEof = P_4;
                                      }
                                    }
                                  }
                                  v105 = *(_QWORD *)v241;
                                  if ( *(_QWORD *)v241 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 176LL) + 64LL) )
                                  {
LABEL_968:
                                    if ( v104 )
                                    {
                                      TxfDereferenceTxfVscb(v104);
                                      v105 = *(_QWORD *)v241;
                                    }
                                    if ( !P[0] || IoAtEof == 259 )
                                      goto LABEL_1018;
                                    if ( (v240 & 0x10) != 0 )
                                    {
                                      v205 = 0;
                                      v206 = (_QWORD *)(v3 + 40);
                                      while ( *v206 && *v206 != v252 )
                                      {
                                        ++v205;
                                        ++v206;
                                        if ( v205 >= 2 )
                                          goto LABEL_979;
                                      }
                                      *(_QWORD *)(v3 + 8LL * v205 + 40) = v252;
                                      v105 = *(_QWORD *)v241;
LABEL_979:
                                      LOBYTE(v240) = v240 & 0xEF;
                                    }
                                    if ( (v240 & 0x80u) != 0 )
                                    {
LABEL_1018:
                                      if ( (v240 & 0x10) != 0 )
                                      {
                                        if ( v3 && *(_DWORD *)(v3 + 24) )
                                        {
                                          v219 = 0;
                                          v220 = (_QWORD *)(v3 + 40);
                                          while ( *v220 && *v220 != v252 )
                                          {
                                            ++v219;
                                            ++v220;
                                            if ( v219 >= 2 )
                                              goto LABEL_1029;
                                          }
                                          *(_QWORD *)(v3 + 8LL * v219 + 40) = v252;
                                        }
                                        else
                                        {
                                          ExReleaseResourceLite(*(PERESOURCE *)(v105 + 16));
                                        }
                                        v105 = *(_QWORD *)v241;
                                      }
LABEL_1029:
                                      if ( (_BYTE)v246 )
                                      {
                                        *(_DWORD *)(v3 + 16) &= ~0x800000u;
                                        v105 = *(_QWORD *)v241;
                                      }
                                      if ( Context2 )
                                      {
                                        if ( (v240 & 0x400) != 0 )
                                          NtfsReleaseFcbEx(v3, *(_QWORD *)(v105 + 168), 0);
                                        if ( (v240 & 0x800) != 0 )
                                        {
                                          *(_QWORD *)(*(_QWORD *)(v3 + 136) + 216LL) = 0LL;
                                          *(_DWORD *)(*(_QWORD *)(v3 + 136) + 4LL) &= ~2u;
                                        }
                                      }
                                      v48 = P_4;
                                      if ( NtfsStatusDebugFlags )
                                      {
                                        v221 = (P_4 & 0x80000000) != 0;
                                        if ( !P_4 )
                                        {
LABEL_1047:
                                          LOBYTE(v5) = !v221;
                                          v50 = Context2;
                                          v49 = Context2 == 0LL;
                                          v237 = v5;
                                          goto LABEL_185;
                                        }
                                        if ( P_4 != 294
                                          && P_4 - 298 > 1
                                          && P_4 < 0xFFFFFFED
                                          && P_4 != -1073741802
                                          && P_4 + 2147483643 > 1
                                          && P_4 != 259
                                          && P_4 != -1073741608 )
                                        {
                                          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2495364LL);
                                        }
                                      }
                                      v221 = v48 < 0;
                                      goto LABEL_1047;
                                    }
                                    if ( *(_QWORD *)(v105 + 448) > *(_QWORD *)(v105 + 32) )
                                    {
                                      if ( (v240 & 0x400) != 0 )
                                      {
                                        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v105 + 168) + 104LL)
                                                                                           + 64LL)) )
                                        {
                                          NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v241 + 168LL), 0);
                                          BYTE1(v240) &= ~4u;
                                        }
                                        v105 = *(_QWORD *)v241;
                                      }
                                      NtfsAcquireExclusiveFcb(v3, v252, v105, 4);
                                      v207 = *(_QWORD *)v241;
                                      v208 = *(_QWORD *)(*(_QWORD *)v241 + 32LL);
                                      if ( *(_QWORD *)(*(_QWORD *)v241 + 448LL) > v208
                                        && (*(_BYTE *)(*(_QWORD *)v241 + 444LL)
                                         || (*(_DWORD *)(*(_QWORD *)v241 + 496LL) & 1) != 0) )
                                      {
                                        *(_QWORD *)(*(_QWORD *)v241 + 448LL) = v208;
                                        v207 = *(_QWORD *)v241;
                                      }
                                      NtfsReleaseFcbEx(v3, *(_QWORD *)(v207 + 168), 0);
                                      v105 = *(_QWORD *)v241;
                                    }
                                    FsRtlAcquireHeaderMutex(v105 + 104, v105 + 144);
                                    v209 = *(_DWORD *)(v3 + 12);
                                    v210 = *(_QWORD *)v241;
                                    if ( (v209 & 0x20000) != 0 )
                                    {
                                      v211 = *(LARGE_INTEGER **)v265;
                                      if ( *(_QWORD *)(*(_QWORD *)v241 + 32LL) == *(_QWORD *)(*(_QWORD *)v265 + 24LL) )
                                      {
                                        *(_DWORD *)(v3 + 12) = v209 & 0xFFFDFFFF;
                                        v211[3].QuadPart = -1LL;
                                        v210 = *(_QWORD *)v241;
                                      }
                                    }
                                    v212 = (signed __int64 *)(v210 + 40);
                                    v213 = (unsigned __int64 *)(v210 + 32);
                                    if ( *(_QWORD *)(v210 + 40) <= *(_QWORD *)(v210 + 32) )
                                    {
LABEL_1015:
                                      v218 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                                      if ( v218 )
                                      {
                                        *(_QWORD *)(v218 + 8) = *(_QWORD *)(v210 + 32);
                                        v210 = *(_QWORD *)v241;
                                      }
                                      FsRtlReleaseHeaderMutex(v210 + 104, v210 + 144);
                                      v105 = *(_QWORD *)v241;
                                      goto LABEL_1018;
                                    }
                                    v214 = *(_DWORD *)(v210 + 184);
                                    if ( (v214 & 0x200) != 0 )
                                    {
                                      v214 = *(_DWORD *)(v210 + 184);
                                      v210 = *(_QWORD *)v241;
                                      v3 = *(_QWORD *)v244;
                                    }
                                    if ( (v214 & 0x20000) != 0 )
                                    {
                                      v215 = *(_QWORD *)(v210 + 448);
                                      v216 = *v213;
                                      if ( v215 < (__int64)*v213 )
                                      {
                                        if ( (v214 & 0x200) != 0 )
                                        {
                                          v216 = *v213;
                                          v3 = *(_QWORD *)v244;
                                        }
                                        *(_QWORD *)(v210 + 448) = v216;
                                        goto LABEL_1013;
                                      }
                                      if ( *v212 > v216 )
                                      {
                                        if ( !*(_QWORD *)(*(_QWORD *)(v210 + 272) + 16LL)
                                          || v216 == 0x7FFFFFFFFFFFFFFFLL )
                                        {
                                          v217 = *v213;
                                          if ( (v214 & 0x200) != 0 && v215 != v216 )
                                          {
                                            v217 = *v213;
                                            v3 = *(_QWORD *)v244;
                                          }
                                          goto LABEL_1012;
                                        }
                                        if ( (__int64)((v216 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v215 )
                                        {
                                          if ( (v214 & 0x200) != 0 )
                                          {
                                            v216 = *v213;
                                            v3 = *(_QWORD *)v244;
                                          }
                                          v217 = (v216 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_1012:
                                          *(_QWORD *)(v210 + 448) = v217;
LABEL_1013:
                                          v210 = *(_QWORD *)v241;
                                        }
                                      }
                                    }
                                    *(_QWORD *)(v210 + 40) = *(_QWORD *)(v210 + 32);
                                    v210 = *(_QWORD *)v241;
                                    goto LABEL_1015;
                                  }
                                  NtfsCleanupTransaction(v3, IoAtEof, 0);
LABEL_967:
                                  v105 = *(_QWORD *)v241;
                                  goto LABEL_968;
                                }
                                NtfsReleaseFcbEx(v3, *(_QWORD *)(v170 + 168), 0);
                                BYTE1(v240) &= ~4u;
                                v105 = *(_QWORD *)v241;
                              }
                              if ( (v240 & 2) != 0 )
                              {
                                v172 = *(_DWORD *)(v259 + 364);
                                v173 = -v172 & (v172 + BytesToWrite - 1);
                                if ( (*v111 & 0x800) == 0
                                  && (((v172 - 1) & FileOffset.LowPart) != 0
                                   || v173 != BytesToWrite && *(__int64 *)v256 < *(_QWORD *)(v105 + 40)) )
                                {
                                  IoAtEof = -1073741822;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2494167LL);
                                  P_4 = -1073741822;
                                  v3 = *(_QWORD *)v244;
                                  v105 = *(_QWORD *)v241;
                                  v106 = *(_QWORD *)v253;
                                  goto LABEL_921;
                                }
                                if ( (*(_DWORD *)(v259 + 8244) & 2) != 0 )
                                {
                                  v174 = IoGetIoPriorityHint((PIRP)Context2);
                                  v105 = *(_QWORD *)v241;
                                  if ( v174 > IoPriorityLow )
                                  {
                                    if ( (v175 = *(_DWORD *)(*(_QWORD *)v241 + 240LL), v175 == 128)
                                      && !*(_WORD *)(*(_QWORD *)v241 + 248LL)
                                      || v175 == 160 )
                                    {
                                      if ( ((*(_DWORD *)(v252 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                      {
                                        NtfsHeatLogIo(Context2, v252);
                                        v105 = *(_QWORD *)v241;
                                      }
                                    }
                                  }
                                }
                                if ( P[0] && (*v111 & 0x800) == 0 )
                                {
                                  v176 = (_QWORD *)(v105 + 448);
                                  if ( *(_QWORD *)(v105 + 40) > *(_QWORD *)(v105 + 448) )
                                    v176 = (_QWORD *)(v105 + 40);
                                  v268 = (__int64)v176;
                                  if ( (v240 & 0x80u) == 0
                                    || (v177 = *(LARGE_INTEGER *)(v105 + 32), FileOffset.QuadPart <= v177.QuadPart) )
                                  {
                                    v177 = FileOffset;
                                  }
                                  if ( v177.QuadPart > *v176 )
                                  {
                                    *(_QWORD *)v236 = v177.QuadPart - *v176;
                                    if ( !(unsigned __int8)NtfsZeroData(v3, v105, FileObject) )
                                      NtfsRaiseStatusInternal(*(__int64 *)v244, -1073741608, 0, 0, 2494279LL);
                                    v105 = *(_QWORD *)v241;
                                  }
                                }
                                if ( (*(_DWORD *)(v105 + 496) & 8) != 0 )
                                {
                                  v236[0] = v173;
                                  NtfsNonCachedUsaWrite(
                                    v3,
                                    (__int64)Context2,
                                    v105,
                                    FileOffset.QuadPart,
                                    *(_QWORD *)v236);
LABEL_867:
                                  BYTE1(v240) |= 0x40u;
                                  IoAtEof = *((_DWORD *)Context2 + 12);
                                  P_4 = IoAtEof;
                                  if ( IoAtEof < 0 )
                                  {
                                    *(_DWORD *)(v3 + 20) = IoAtEof;
                                    v183 = P_4;
                                    if ( NtfsStatusDebugFlags
                                      && P_4 < 0xFFFFFFED
                                      && P_4 != -1073741802
                                      && P_4 + 2147483643 > 1
                                      && P_4 != -1073741608 )
                                    {
                                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2494503LL);
                                    }
                                    v184 = FsRtlNormalizeNtstatus(v183, -1073741591);
                                    ExRaiseStatus(v184);
                                  }
                                  v106 = *(_QWORD *)v253;
                                  if ( v264 )
                                    v262[7] = v264;
                                  else
                                    v262[7] = BytesToWrite;
                                  v105 = *(_QWORD *)v241;
                                  goto LABEL_921;
                                }
                                if ( (v240 & 0x8000) != 0 )
                                {
LABEL_859:
                                  if ( *(_QWORD *)(v252 + 216) )
                                  {
                                    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v252 + 104) + 8LL));
                                    v180 = *(_QWORD *)(v252 + 216);
                                    *(_QWORD *)(v252 + 216) = 0LL;
                                    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v252 + 104) + 8LL));
                                    LOBYTE(v181) = 1;
                                    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v259 + 232), v180, v181, 0LL);
                                    v105 = *(_QWORD *)v241;
                                  }
                                  v182 = NtfsNonCachedIo(v3, (_IRP *)Context2, v105, FileOffset.QuadPart, v173, v266);
                                  IoAtEof = v182;
                                  P_4 = v182;
                                  if ( v182 == 259 )
                                  {
                                    if ( (v240 & 0x800) != 0 )
                                      *(_DWORD *)(**(_QWORD **)v254 + 4LL) &= ~2u;
                                    *(_QWORD *)(v3 + 200) = 0LL;
                                    LOBYTE(v240) = v240 & 0xEF;
                                    Context2 = 0LL;
                                    goto LABEL_967;
                                  }
                                  if ( v182 >= 0 )
                                    *(_BYTE *)(*(_QWORD *)(v3 + 200) + 3LL) |= 1u;
                                  goto LABEL_867;
                                }
                                if ( (v240 & 0x80u) != 0 )
                                {
                                  if ( (v240 & 0x100) != 0 )
                                  {
                                    if ( (v240 & 0x10) != 0 )
                                      v238 = *(_QWORD *)(v105 + 16);
                                    else
                                      v238 = 0LL;
                                    v179 = v264;
                                    goto LABEL_858;
                                  }
                                  if ( (v240 & 0x10) != 0 )
                                    v178 = *(_QWORD *)(v105 + 16);
                                  else
                                    v178 = 0LL;
                                }
                                else
                                {
                                  v178 = *(_QWORD *)(v105 + 16);
                                }
                                v238 = v178;
                                v179 = *(_DWORD *)(*(_QWORD *)v265 + 8LL);
LABEL_858:
                                NtfsSetIoContextAsync(v3, v105, v179, v257, v238);
                                v105 = *(_QWORD *)v241;
                                goto LABEL_859;
                              }
LABEL_879:
                              if ( (*(_DWORD *)(v105 + 184) & 8) == 0 )
                                BYTE1(v240) ^= (BYTE1(v240) ^ (8 * *(_BYTE *)v111)) & 0x40;
                              if ( !*((_QWORD *)FileObject + 6) )
                              {
                                if ( !P[0] )
                                {
                                  NtfsLockFsRtlHeader(v3, v105);
                                  v105 = *(_QWORD *)v241;
                                }
                                if ( *(_QWORD *)(v105 + 32) > *(_QWORD *)(v105 + 24) )
                                {
                                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 2494576, 0, v252 + 8, v252, 0);
                                  NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700261070LL);
                                  v230 = *(_QWORD *)v244;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225730LL, 2494576LL);
                                  NtfsRaiseStatusInternal(v230, -1073741566, v252 + 8, v252, 2494576LL);
                                }
                                NtfsInitializeCacheMap(v3, (__int64)FileObject, v105 + 24, 0, v105);
                                NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                                if ( !P[0] )
                                  NtfsUnlockFsRtlHeader(v3, *(__int64 *)v241);
                                CcSetReadAheadGranularity(FileObject, 0x10000u);
                                CcSetParallelFlushFile(FileObject, 1u);
                                v105 = *(_QWORD *)v241;
                              }
                              if ( (v240 & 0x2000) != 0 && (v6 & 4) == 0 )
                              {
                                v185 = *(_BYTE *)(v105 + 4) & 0x20;
                                if ( !v185
                                  || (v186 = *(_QWORD *)(v105 + 512)) == 0
                                  || (v187 = 1, (*(_DWORD *)(v186 + 24) & 0x800) == 0) )
                                {
                                  v187 = 0;
                                }
                                if ( (*(_BYTE *)(v3 + 29) & 2) != 0
                                  || v185
                                  && (v188 = *(_QWORD *)(v105 + 512)) != 0
                                  && (*(_DWORD *)(v188 + 24) & 0x800) != 0 )
                                {
                                  v189 = 0LL;
                                }
                                else
                                {
                                  v189 = Context2;
                                }
                                IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                            v3,
                                            FileObject,
                                            v104,
                                            (LARGE_INTEGER)FileOffset.QuadPart,
                                            BytesToWrite,
                                            v189,
                                            v187,
                                            0);
                                P_4 = IoAtEof;
                                v105 = *(_QWORD *)v241;
                                if ( IoAtEof < 0 )
                                  goto LABEL_480;
                              }
                              if ( (v240 & 0x20) != 0 && (*v111 & 0x100) == 0 )
                              {
                                ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v105 + 168) + 112LL));
                                LOBYTE(v240) = v240 & 0x9F | 0x40;
                                v105 = *(_QWORD *)v241;
                              }
                              v106 = *(_QWORD *)v253;
                              if ( P[0] )
                              {
                                v280 = *(struct _CC_FILE_SIZES *)(v105 + 24);
                                if ( *(__int64 *)v256 > *(_QWORD *)(v105 + 32) )
                                {
                                  v280.FileSize.QuadPart = *(_QWORD *)v256;
                                  *(_DWORD *)(*(_QWORD *)v253 + 80LL) |= 0x2000u;
                                  v105 = *(_QWORD *)v241;
                                }
                                NtfsSetBothCacheSizes(v3, FileObject, &v280, v105);
                                if ( (v240 & 0x800) != 0 )
                                  *(_QWORD *)(**(_QWORD **)v254 + 216LL) = &v280.FileSize;
                                v105 = *(_QWORD *)v241;
                                if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x20000) == 0 )
                                {
                                  v190 = *(_QWORD *)(*(_QWORD *)v241 + 40LL);
                                  v191 = *(_QWORD *)(*(_QWORD *)v241 + 448LL);
                                  if ( v190 <= v191 )
                                    v268 = *(_QWORD *)v241 + 448LL;
                                  else
                                    v268 = *(_QWORD *)v241 + 40LL;
                                  if ( v190 <= v191 )
                                    v190 = v191;
                                  if ( FileOffset.QuadPart > v190 )
                                  {
                                    if ( FileOffset.QuadPart - v190 > 4096 && BytesToWrite <= 8 )
                                    {
                                      v269 = 0;
                                      v192 = BytesToWrite;
                                      v193 = NtfsMapUserBuffer((__int64)Context2, 16);
                                      v194 = memcmp(v193, &NtfsLarge0, (unsigned int)v192);
                                      v269 = v194 == 0;
                                      if ( !v194 )
                                      {
                                        *(_QWORD *)(*(_QWORD *)(v3 + 200) + 80LL) = 4LL;
                                        LOBYTE(v240) = v240 | 1;
                                        *((_QWORD *)Context2 + 7) = v192;
                                        IoAtEof = 0;
                                        P_4 = 0;
                                        v3 = *(_QWORD *)v244;
LABEL_920:
                                        v105 = *(_QWORD *)v241;
                                        goto LABEL_921;
                                      }
                                      v105 = *(_QWORD *)v241;
                                    }
                                    if ( !(unsigned __int8)NtfsZeroData(v3, v105, FileObject) )
                                      NtfsRaiseStatusInternal(*(__int64 *)v244, -1073741608, 0, 0, 2494871LL);
                                    v105 = *(_QWORD *)v241;
                                  }
                                }
                              }
                              if ( *(_DWORD *)(v105 + 436) )
                              {
                                v196 = *(_DWORD *)(v105 + 496);
                                if ( (v196 & 0x40000) == 0 )
                                {
                                  if ( (v196 & 0x2000) == 0 )
                                  {
                                    NtfsAcquireExclusiveScbEx(v3, v105, 0);
                                    BYTE1(v240) |= 4u;
                                    P_4 = NtfsEnforceReservation(v3, *(__int64 *)v241);
                                    if ( (P_4 & 0x80000000) != 0 )
                                    {
                                      v231 = P_4;
                                      if ( NtfsStatusDebugFlags
                                        && P_4 < 0xFFFFFFED
                                        && P_4 != -1073741802
                                        && P_4 + 2147483643 > 1
                                        && P_4 != -1073741608 )
                                      {
                                        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2494906LL);
                                      }
                                      NtfsRaiseStatusInternal(*(__int64 *)v244, v231, 0, 0, 2494906LL);
                                    }
                                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v241 + 168LL), 0);
                                    BYTE1(v240) &= ~4u;
                                    v105 = *(_QWORD *)v241;
                                  }
                                  if ( !NtfsReserveClusters(v3, v105, FileOffset.QuadPart, BytesToWrite, 0) )
                                  {
                                    v232 = *(_QWORD *)v244;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225599LL, 2494915LL);
                                    NtfsRaiseStatusInternal(v232, -1073741697, 0, 0, 2494915LL);
                                  }
                                }
                              }
                              if ( (*(_BYTE *)(v3 + 29) & 2) != 0 )
                              {
                                v200 = (signed int *)((char *)Context2 + 48);
                                CcPrepareMdlWrite(
                                  FileObject,
                                  &FileOffset,
                                  BytesToWrite,
                                  (PMDL *)Context2 + 1,
                                  (PIO_STATUS_BLOCK)Context2 + 3);
                                IoAtEof = *v200;
                                P_4 = *v200;
                              }
                              else
                              {
                                v197 = NtfsMapUserBuffer((__int64)Context2, 16);
                                v277 = v197;
                                if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                                {
                                  *(_DWORD *)(v3 + 16) |= 0x800000u;
                                  LOBYTE(v246) = 1;
                                }
                                if ( !(unsigned __int8)CcCopyWriteEx(
                                                         FileObject,
                                                         &FileOffset,
                                                         BytesToWrite,
                                                         *(_BYTE *)v111 & 1,
                                                         v197,
                                                         *((_QWORD *)Context2 + 19)) )
                                  NtfsRaiseStatusInternal(*(__int64 *)v244, -1073741608, 0, 0, 2494952LL);
                                v198 = *(unsigned int *)(v3 + 20);
                                if ( (int)v198 < 0 )
                                {
                                  if ( !NtfsStatusDebugFlags
                                    || (unsigned int)v198 >= 0xFFFFFFED
                                    || (_DWORD)v198 == -1073741802
                                    || (unsigned int)(v198 + 2147483643) <= 1
                                    || (_DWORD)v198 == -1073741608 )
                                  {
                                    v233 = *(_QWORD *)v244;
                                  }
                                  else
                                  {
                                    v233 = *(_QWORD *)v244;
                                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, v198, 2494956LL);
                                  }
                                  NtfsRaiseStatusInternal(v233, *(_DWORD *)(v3 + 20), 0, 0, 2494956LL);
                                }
                                if ( (_BYTE)v246 )
                                {
                                  *(_DWORD *)(v3 + 16) &= ~0x800000u;
                                  LOBYTE(v246) = 0;
                                }
                                v199 = Context2;
                                *((_DWORD *)Context2 + 12) = 0;
                                v199[7] = BytesToWrite;
                                IoAtEof = 0;
                                P_4 = 0;
                              }
                              v105 = *(_QWORD *)v241;
                              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 176LL) + 4LL) & 0x4000000) == 0
                                || BytesToWrite < 0x10000 )
                              {
                                goto LABEL_921;
                              }
                              IoStatus = 0LL;
                              CcFlushCache(
                                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v241 + 272LL) + 16LL),
                                &FileOffset,
                                BytesToWrite,
                                &IoStatus);
                              v201 = *(unsigned int *)(v3 + 20);
                              if ( (int)v201 < 0 )
                              {
                                if ( !NtfsStatusDebugFlags
                                  || (unsigned int)v201 >= 0xFFFFFFED
                                  || (_DWORD)v201 == -1073741802
                                  || (unsigned int)(v201 + 2147483643) <= 1
                                  || (_DWORD)v201 == -1073741608 )
                                {
                                  v234 = *(_QWORD *)v244;
                                }
                                else
                                {
                                  v234 = *(_QWORD *)v244;
                                  NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, v201, 2495044LL);
                                }
                                NtfsRaiseStatusInternal(v234, *(_DWORD *)(v3 + 20), 0, 0, 2495044LL);
                              }
                              if ( IoStatus.Status < 0 )
                              {
                                Status = IoStatus.Status;
                                if ( NtfsStatusDebugFlags
                                  && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                                  && IoStatus.Status < 0xFFFFFFED
                                  && IoStatus.Status != -1073741802
                                  && (unsigned int)(IoStatus.Status + 2147483643) > 1
                                  && IoStatus.Status != -1073741608 )
                                {
                                  NtfsStatusTraceAndDebugInternal(
                                    *(__int64 *)v244,
                                    (unsigned int)IoStatus.Status,
                                    2495048LL);
                                  Status = IoStatus.Status;
                                }
                                NtfsRaiseStatusInternal(*(__int64 *)v244, Status, 0, 0, 2495048LL);
                              }
                              goto LABEL_920;
                            }
                            v165 = v164.QuadPart - FileOffset.QuadPart;
                            v274 = v164.QuadPart - FileOffset.QuadPart;
                          }
                          v104 = *(void **)v251;
                          IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                                      v3,
                                      FileObject,
                                      *(_QWORD *)v251,
                                      (LARGE_INTEGER)FileOffset.QuadPart,
                                      v165,
                                      Context2,
                                      1,
                                      0);
                          P_4 = IoAtEof;
                          v105 = *(_QWORD *)v241;
                          goto LABEL_796;
                        }
                        if ( (*(_DWORD *)(v105 + 184) & 8) != 0 )
                        {
                          *(_DWORD *)Retrying = BytesToWrite;
                          if ( !NtfsAddAllocationForResidentWrite(
                                  v3,
                                  (__int64)Context2,
                                  (__int64)FileObject,
                                  v105,
                                  FileOffset.QuadPart,
                                  *(SIZE_T *)Retrying,
                                  (v240 & 2) != 0,
                                  (v240 & 0x2000) != 0) )
                          {
LABEL_780:
                            NtfsCheckpointCurrentTransaction(v3);
                            NtfsReleaseExclusiveFcbList(v3);
                            NtfsReleaseSharedResources(v3);
                            BYTE1(v240) &= ~4u;
                            v105 = *(_QWORD *)v241;
                            goto LABEL_781;
                          }
                          v105 = *(_QWORD *)v241;
                        }
                        if ( *(__int64 *)v256 > *(_QWORD *)(v105 + 24) )
                          NtfsAddAllocationForNonResidentWrite(
                            v3,
                            (__int64)FileObject,
                            v105,
                            v257,
                            FileOffset.QuadPart,
                            *(unsigned __int64 *)v256);
                        goto LABEL_780;
                      }
                      if ( *(_BYTE *)IoGetTopLevelIrp() )
                      {
                        **(_DWORD **)(v3 + 200) |= 8u;
                        v150 = 1;
                        LOBYTE(v258) = 1;
                      }
                    }
                    v153 = *(__int64 **)v254;
                    goto LABEL_725;
                  }
                  NtfsPostUsnChangeWithOverrideOption(v3, v105, 1, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
LABEL_696:
                  v105 = *(_QWORD *)v241;
                  goto LABEL_697;
                }
                if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(*(_QWORD *)(*(_QWORD *)v241 + 168LL)) )
                {
                  v124 = v240;
                  goto LABEL_601;
                }
              }
            }
            NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v241);
            v121 = *(_QWORD *)v241;
          }
        }
        v124 = (v240 ^ (16 * NtfsAcquirePagingResourceExclusive(v3, v121, 0))) & 0x10 ^ v240 | 0x20;
        LOBYTE(v240) = v124;
        goto LABEL_601;
      }
      v111 = *(_DWORD **)v261;
      goto LABEL_574;
    }
    v51 = 0;
    if ( (v240 & 0x80u) == 0 )
    {
      NtfsAcquireExclusiveScbEx(v3, *(__int64 *)v241, 0);
      BYTE1(v240) |= 4u;
      v6 = 2;
      if ( v257 )
      {
        if ( *(_QWORD *)(v257 + 80) )
        {
          v43 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
          P_4 = v43;
          if ( v43 >= 0 )
            v6 = 0;
        }
      }
      goto LABEL_233;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v241 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_230:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v241 + 272LL) + 16LL )
      {
        v6 = TxfSetupTransactionContextFromFcb(v3, v252, *(_QWORD *)v241, v3 + 392);
      }
      else
      {
        P_4 = 0;
        v51 = 1;
      }
LABEL_233:
      if ( *(_DWORD *)(v3 + 24) )
        NtfsCheckpointCurrentTransaction(v3);
      if ( (v240 & 0x80u) == 0
        && !v51
        && (*(_DWORD *)(v3 + 428) & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v241, v257) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v43 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491762LL);
        P_4 = -1072103423;
        v51 = 1;
        v3 = *(_QWORD *)v244;
      }
      if ( (v240 & 0x400) != 0 )
      {
        NtfsReleaseExclusiveFcbList(v3);
        BYTE1(v240) &= ~4u;
      }
      if ( v43 < 0 || v51 )
      {
        v65 = *(_QWORD *)(v3 + 200);
        if ( v65 && (**(_DWORD **)v261 & 0x80000010) != 0 )
          *(_QWORD *)(v65 + 80) = 3LL;
        NtfsPreWriteReturn(v3, *(_QWORD *)v241, 0LL, &v240);
        v48 = P_4;
        if ( NtfsStatusDebugFlags
          && P_4
          && P_4 != 294
          && P_4 - 298 > 1
          && P_4 < 0xFFFFFFED
          && P_4 != -1073741802
          && P_4 + 2147483643 > 1
          && P_4 != 259
          && P_4 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2491802LL);
        }
        v49 = v262 == 0LL;
        v237 = v48 >= 0;
        goto LABEL_184;
      }
      if ( v6 && ((v6 & 4) == 0 || (v6 & 8) != 0) )
      {
        if ( (v6 & 1) != 0 )
        {
          v63 = *(_QWORD *)(v3 + 200);
          if ( v63 && (**(_DWORD **)v261 & 0x80000010) != 0 )
            *(_QWORD *)(v63 + 80) = 3LL;
          LOBYTE(v36) = v262 != 0LL;
          NtfsExtendedCompleteRequestInternal(*(__int64 *)v244, (unsigned __int64)Context2, 0, v36, 1);
          NtfsPreWriteReturn(*(_QWORD *)v244, *(_QWORD *)v241, 0LL, &v240);
          return 0LL;
        }
      }
      else
      {
        LOBYTE(LowPart) = 1;
        *(_QWORD *)v251 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v241 + 512LL), 0LL, LowPart);
        BYTE1(v240) |= 0x20u;
      }
      v23 = v270;
      goto LABEL_256;
    }
    v52 = *(_QWORD *)v241;
    if ( !*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0
        || (v53 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v54 = *(_QWORD *)(v53 + 320)) != 0) && *(_QWORD *)(v54 + 24)
        || (*(_DWORD *)(v53 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v240) = (v240 ^ (16 * NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(__int64 *)v241, 0))) & 0x10 ^ v240;
        if ( (v240 & 0x10) == 0 )
          goto LABEL_213;
        if ( !*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0 )
            goto LABEL_213;
          v55 = *(_QWORD *)(*(_QWORD *)v241 + 168LL);
          v56 = *(_QWORD *)(v55 + 320);
          if ( v56 )
          {
            if ( *(_QWORD *)(v56 + 24) )
              goto LABEL_213;
          }
          v57 = *(_DWORD *)(v55 + 4);
          if ( (v57 & 0x20100) != 0
            || (v57 & 0x20000000) == 0
            && ((v57 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
          {
            goto LABEL_213;
          }
        }
        NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v241);
        v52 = *(_QWORD *)v241;
      }
    }
    LOBYTE(v240) = v240 & 0xEF | (16 * (NtfsAcquirePagingResourceExclusive(v3, v52, 0) & 1 | 2));
LABEL_213:
    if ( (v240 & 0x10) == 0 )
    {
      LOBYTE(v240) = v240 & 0xDF;
      *((_QWORD *)Context2 + 7) = 0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491696LL);
      NtfsPreWriteReturn(*(_QWORD *)v244, *(_QWORD *)v241, 0LL, &v240);
      v59 = *(_QWORD *)v244;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, 3221225556LL, 2491699LL);
      LOBYTE(v58) = v262 != 0LL;
      NtfsExtendedCompleteRequestInternal(v59, (unsigned __int64)Context2, -1073741740, v58, 0);
      return 3221225556LL;
    }
    if ( (v240 & 0x20) != 0 && (!*(_BYTE *)(*(_QWORD *)v241 + 444LL) || *(_QWORD *)(*(_QWORD *)v241 + 264LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v241 + 184LL) & 0x10) == 0
        || (v60 = *(_QWORD *)(*(_QWORD *)v241 + 168LL), (v61 = *(_QWORD *)(v60 + 320)) != 0) && *(_QWORD *)(v61 + 24)
        || (v62 = *(_DWORD *)(v60 + 4), (v62 & 0x20100) != 0)
        || (v62 & 0x20000000) == 0
        && ((v62 & 0x10000000) != 0 || !(unsigned __int8)((__int64 (*)(void))NtfsGetPurgeKernelEAState)()) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v241 + 168LL) + 112LL));
        LOBYTE(v240) = v240 & 0x9F | 0x40;
      }
    }
    goto LABEL_230;
  }
  P_4 = v10[5];
  if ( (v10[1] & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v11 < 0xFFFFFFED && v11 != -1073741802 && v11 + 2147483643 > 1 && v11 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, v11, 2491117LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(
      *(__int64 *)v244,
      (unsigned __int64)Context2,
      v11,
      (__int64)v9,
      (v11 & 0x80000000) == 0);
    v13 = P_4;
    if ( NtfsStatusDebugFlags && P_4 < 0xFFFFFFED && P_4 != -1073741802 && P_4 + 2147483643 > 1 && P_4 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, P_4, 2491118LL);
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
  P_4 = -1073741823;
LABEL_33:
  v15 = P_4;
  if ( NtfsStatusDebugFlags
    && P_4
    && P_4 != 294
    && P_4 - 298 > 1
    && P_4 < 0xFFFFFFED
    && P_4 != -1073741802
    && P_4 + 2147483643 > 1
    && P_4 != 259
    && P_4 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v244, P_4, 2491135LL);
  }
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v244, (unsigned __int64)Context2, v15, (__int64)v9, v15 >= 0);
  v13 = P_4;
  if ( !NtfsStatusDebugFlags
    || !P_4
    || P_4 == 294
    || P_4 - 298 <= 1
    || P_4 >= 0xFFFFFFED
    || P_4 == -1073741802
    || P_4 + 2147483643 <= 1
    || P_4 == 259
    || P_4 == -1073741608 )
  {
    return (unsigned int)v13;
  }
  NtfsStatusTraceAndDebugInternal(0LL, P_4, 2491136LL);
  return (unsigned int)v13;
}
