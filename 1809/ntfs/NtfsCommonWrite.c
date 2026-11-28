/*
 * XREFs of NtfsCommonWrite @ 0x1C001DD10
 * Callers:
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002394 (NtfsLockFsRtlHeader.c)
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsInitializeCacheMap @ 0x1C0007224 (NtfsInitializeCacheMap.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIoContextAsync @ 0x1C0007344 (NtfsSetIoContextAsync.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C0007668 (NtfsIsCompressionFormatSupported.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A040 (NtfsGetScbFileSizes.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsPrePostIrpInternal @ 0x1C0013648 (NtfsPrePostIrpInternal.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsLockUserBuffer @ 0x1C0015774 (NtfsLockUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsEnforceReservation @ 0x1C0018220 (NtfsEnforceReservation.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001CE64 (NtfsNonCachedUsaWrite.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001D278 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsPostWriteProcessing @ 0x1C001D2BC (NtfsPostWriteProcessing.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C002450C (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00246C8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsVolumeDasdIo @ 0x1C00296E4 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002A66C (NtfsPreWriteReturn.c)
 *     TxfCurrentWritableVersion @ 0x1C002AAA0 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingRefCount @ 0x1C00312C4 (NtfsReleasePagingRefCount.c)
 *     NtfsReleasePaging @ 0x1C00315F4 (NtfsReleasePaging.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C004B5FC (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C005A7B0 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C005A814 (WPP_SF_iiP.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00E2834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00E61A0 (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C014BACC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C022ED70 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  BOOL v4; // r12d
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r14
  _DWORD *v9; // rcx
  int v10; // edi
  __int64 v11; // r9
  int v12; // ebx
  NTSTATUS v14; // ebx
  int v15; // ecx
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  _DWORD *v21; // r15
  PIRP TopLevelIrp; // rax
  char v23; // al
  char v24; // dl
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int16 v29; // ax
  __int64 v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // r9
  LARGE_INTEGER *v35; // r8
  LARGE_INTEGER v36; // rcx
  __int64 LowPart; // r8
  __int64 v38; // r14
  __int64 v39; // rbx
  NTSTATUS v40; // edi
  __int64 v41; // rcx
  NTSTATUS v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r9
  NTSTATUS v45; // ebx
  bool v46; // zf
  _IRP *v47; // rdx
  char v48; // r14
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // rbx
  __int64 v57; // rcx
  int v58; // ebx
  __int64 v59; // rcx
  __int64 v60; // r15
  LARGE_INTEGER *v61; // rcx
  __int64 v62; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  char v64; // al
  _DWORD *v65; // rdi
  int v66; // r10d
  __int64 v67; // rbx
  __int64 QuadPart; // rdx
  __int64 v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rbx
  int v72; // r9d
  __int64 v73; // rax
  bool v74; // sf
  __int64 v75; // rdx
  __int64 *v76; // rcx
  char v77; // cl
  __int64 v78; // rcx
  char v79; // cl
  char v80; // r9
  IO_PRIORITY_HINT IoPriorityHint; // eax
  bool v82; // al
  __int64 v83; // rcx
  char v84; // cl
  __int64 v85; // rcx
  char v86; // cl
  char v87; // dl
  __int16 v88; // r11
  __int64 v89; // rcx
  __int64 v90; // rax
  IO_PRIORITY_HINT v91; // eax
  unsigned __int8 *v92; // r9
  char v93; // r8
  int v94; // edi
  __int64 v95; // rcx
  __int64 v96; // rax
  int v97; // eax
  char v98; // al
  signed int IoAtEof; // edi
  __int64 v100; // r8
  __int64 v101; // r10
  __int64 v102; // r14
  __int64 v103; // rdx
  __int64 v104; // rax
  int v105; // ecx
  int v106; // ecx
  __int64 v107; // r14
  __int64 v108; // rax
  __int64 v109; // r14
  char v110; // r14
  LARGE_INTEGER v111; // r15
  int v112; // r8d
  __int64 v113; // rcx
  int v114; // eax
  __int64 *v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  char v119; // dl
  __int64 v120; // rcx
  __int64 v121; // rax
  int v122; // eax
  int v123; // ecx
  _DWORD *v124; // rcx
  int v125; // edx
  __int64 *v126; // rdx
  int v127; // eax
  char v128; // r9
  __int64 v129; // r10
  LARGE_INTEGER v130; // rdx
  char v131; // al
  __int64 v132; // r8
  __int64 v133; // r14
  __int64 v134; // rcx
  LARGE_INTEGER *v135; // rcx
  __int64 *v136; // r14
  __int64 v137; // r8
  LARGE_INTEGER v138; // rax
  __int64 v139; // rcx
  int v140; // eax
  struct _ERESOURCE *v141; // rcx
  struct _ERESOURCE *v142; // rcx
  char v143; // r14
  char v144; // r15
  _DWORD *v145; // rcx
  __int64 *v146; // rax
  __int64 v147; // rax
  NTSTATUS v148; // eax
  BOOLEAN IsFastIoPossible; // al
  __int64 v150; // rax
  __int64 v151; // rcx
  char v152; // al
  FILE_LOCK *v153; // rcx
  _DWORD *v154; // r15
  IO_PRIORITY_HINT v155; // eax
  bool v156; // al
  __int64 v157; // rax
  LARGE_INTEGER v158; // rdx
  __int64 v159; // r8
  __int64 v160; // rcx
  IO_PRIORITY_HINT v161; // eax
  bool v162; // al
  char v163; // cl
  __int64 v164; // rdx
  char v165; // al
  int v166; // ecx
  ULONG v167; // edi
  IO_PRIORITY_HINT v168; // eax
  int v169; // eax
  _QWORD *v170; // rdx
  LARGE_INTEGER v171; // rax
  struct _KTHREAD *v172; // rcx
  struct _KTHREAD *v173; // rcx
  __int64 v174; // rbx
  __int64 v175; // r8
  NTSTATUS v176; // eax
  NTSTATUS v177; // ebx
  NTSTATUS v178; // eax
  char v179; // cl
  __int64 v180; // rax
  int v181; // edx
  __int64 v182; // rax
  PVOID v183; // rcx
  _QWORD *v184; // rbx
  __int64 v185; // rax
  __int64 v186; // rcx
  __int64 v187; // rdi
  PVOID v188; // rax
  int v189; // eax
  __int64 v190; // rcx
  int v191; // eax
  PVOID v192; // r8
  __int64 v193; // rdx
  _QWORD *v194; // r13
  NTSTATUS *v195; // rbx
  __int64 v196; // rdx
  _QWORD *v197; // r13
  _DWORD *v198; // rdx
  signed __int64 v199; // rdx
  __int64 v200; // rcx
  unsigned int v201; // eax
  _QWORD *v202; // rcx
  __int64 v203; // rdx
  __int64 v204; // rcx
  int v205; // ecx
  __int64 v206; // r8
  LARGE_INTEGER *v207; // rdx
  int v208; // r9d
  signed __int64 v209; // rdx
  signed __int64 v210; // rcx
  bool v211; // zf
  signed __int64 v212; // rcx
  unsigned __int64 v213; // rax
  __int64 v214; // rdx
  __int64 v215; // rcx
  unsigned int v216; // eax
  _QWORD *v217; // rcx
  bool v218; // sf
  __int64 v219; // rbx
  __int64 v220; // rbx
  __int64 v221; // rbx
  __int64 v222; // rbx
  __int64 v223; // rbx
  NTSTATUS v224; // ebx
  __int64 v225; // rdi
  __int64 v226; // rbx
  NTSTATUS v227; // ebx
  __int64 v228; // rdi
  __int64 v229; // rbx
  __int64 v230; // rbx
  __int64 v231; // rbx
  __int64 v232; // rbx
  NTSTATUS v233; // ebx
  __int64 v234; // rdi
  __int64 v235; // rbx
  __int64 v236; // rbx
  __int64 v237; // rbx
  __int64 v238; // rbx
  __int64 v239; // rbx
  ULONG v240[2]; // [rsp+20h] [rbp-218h]
  BOOL v241; // [rsp+20h] [rbp-218h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-210h]
  int v243; // [rsp+40h] [rbp-1F8h] BYREF
  int v244[2]; // [rsp+48h] [rbp-1F0h] BYREF
  int v245; // [rsp+50h] [rbp-1E8h] BYREF
  int v246[2]; // [rsp+58h] [rbp-1E0h]
  NTSTATUS Exception; // [rsp+60h] [rbp-1D8h]
  PVOID Context2; // [rsp+68h] [rbp-1D0h]
  int v249; // [rsp+70h] [rbp-1C8h]
  ULONG BytesToWrite; // [rsp+74h] [rbp-1C4h]
  char v251; // [rsp+78h] [rbp-1C0h]
  unsigned __int8 v252; // [rsp+79h] [rbp-1BFh] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1B8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-1B0h]
  __int64 v255; // [rsp+90h] [rbp-1A8h] BYREF
  int v256[2]; // [rsp+98h] [rbp-1A0h]
  int v257[2]; // [rsp+A0h] [rbp-198h]
  int v258[2]; // [rsp+A8h] [rbp-190h]
  __int64 v259; // [rsp+B0h] [rbp-188h] BYREF
  int v260; // [rsp+B8h] [rbp-180h]
  char v261; // [rsp+BCh] [rbp-17Ch]
  char v262; // [rsp+BDh] [rbp-17Bh]
  char v263; // [rsp+BEh] [rbp-17Ah]
  __int64 v264; // [rsp+C0h] [rbp-178h] BYREF
  int v265[2]; // [rsp+C8h] [rbp-170h]
  int v266; // [rsp+D0h] [rbp-168h]
  unsigned int v267; // [rsp+D4h] [rbp-164h]
  int v268[2]; // [rsp+D8h] [rbp-160h]
  int v269[2]; // [rsp+E0h] [rbp-158h]
  char v270[8]; // [rsp+E8h] [rbp-150h]
  __int64 v271; // [rsp+F0h] [rbp-148h]
  __int64 v272; // [rsp+F8h] [rbp-140h]
  __int64 v273; // [rsp+100h] [rbp-138h]
  LARGE_INTEGER *v274; // [rsp+108h] [rbp-130h]
  PFILE_OBJECT v275; // [rsp+110h] [rbp-128h]
  LARGE_INTEGER v276; // [rsp+118h] [rbp-120h]
  __int64 v277; // [rsp+120h] [rbp-118h]
  LARGE_INTEGER *v278; // [rsp+128h] [rbp-110h]
  BOOL v279; // [rsp+130h] [rbp-108h]
  LONGLONG v280; // [rsp+138h] [rbp-100h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v282; // [rsp+150h] [rbp-E8h]
  LARGE_INTEGER v283; // [rsp+158h] [rbp-E0h]
  PVOID v284; // [rsp+160h] [rbp-D8h]
  _SLIST_ENTRY v285[6]; // [rsp+170h] [rbp-C8h] BYREF
  struct _CC_FILE_SIZES v286; // [rsp+1D0h] [rbp-68h] BYREF
  __int64 v287; // [rsp+1E8h] [rbp-50h] BYREF
  LARGE_INTEGER v288; // [rsp+1F0h] [rbp-48h]
  __int64 v289; // [rsp+1F8h] [rbp-40h]

  v272 = a1;
  v3 = a1;
  *(_QWORD *)v246 = a1;
  Context2 = a2;
  memset(v285, 0, 0x58uLL);
  v4 = 0;
  v267 = 0;
  *(_DWORD *)v270 = 0;
  v266 = 0;
  LOBYTE(v245) = 0;
  v251 = 0;
  *(_QWORD *)v269 = 0LL;
  LOBYTE(v249) = 0;
  v243 = 0;
  v5 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v268 = *((_QWORD *)Context2 + 23);
  v277 = *(_QWORD *)v268;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v268 + 48LL);
  *(_QWORD *)v256 = FileObject;
  v6 = NtfsDecodeFileObject(v3, (__int64)FileObject, (__int64)&v264, &v255, (__int64)v244, (__int64)&v259, 1);
  v260 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFC) != 0 || v6 == 3 )
  {
    v219 = *(_QWORD *)v246;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225488LL, 2491070LL);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v219, (_IRP *)Context2, -1073741808, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491071LL);
    return 3221225488LL;
  }
  v8 = v3 + 104;
  *(_QWORD *)v258 = v3 + 104;
  v9 = *(_DWORD **)(v3 + 104);
  v10 = v9[4];
  v11 = *(_QWORD *)v244;
  if ( v10 >= 0
    || (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x2000) != 0
    || *(_QWORD *)v244 == *(_QWORD *)(v264 + 64)
    || (v9[99] & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(v264 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v15 = *(_DWORD *)(v264 + 4);
      if ( (v15 & 0x20) != 0 )
      {
        v16 = -1073741431;
        v17 = *(_QWORD *)v246;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225865LL, 2491148LL);
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v17, (_IRP *)Context2, -1073741431, v11, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491149LL);
        return v16;
      }
      if ( (v15 & 0x8000000) != 0 || (v15 & 1) == 0 && v6 != 4 )
      {
        v16 = -1073741202;
        v20 = *(_QWORD *)v246;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221226094LL, 2491160LL);
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v20, (_IRP *)Context2, -1073741202, v11, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491161LL);
          return 3221226094LL;
        }
        return v16;
      }
      if ( (v15 & 0x2000000) != 0 )
      {
        v18 = *(_QWORD *)v246;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225634LL, 2491170LL);
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v18, (_IRP *)Context2, -1073741662, v11, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491171LL);
        return 3221225634LL;
      }
      v11 = *(_QWORD *)v244;
    }
    if ( (*(_DWORD *)(v11 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
      v19 = *(_QWORD *)v246;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225480LL, 2491187LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v19, (_IRP *)Context2, -1073741816, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491188LL);
      return 3221225480LL;
    }
    v21 = (_DWORD *)(v3 + 8);
    *(_QWORD *)v265 = v3 + 8;
    BYTE1(v243) = (*(_BYTE *)(v3 + 8) << 7) ^ BYTE1(v243) & 0x7F;
    LOBYTE(v243) = (v243 ^ (32 * *((_BYTE *)Context2 + 16))) & 0x40 ^ v243;
    LOBYTE(v243) = v243 ^ (v243 ^ (2 * *((_BYTE *)Context2 + 16))) & 2;
    v275 = FileObject;
    BYTE1(v243) ^= (BYTE1(v243) ^ (8 * *((_BYTE *)FileObject + 80))) & 0x10;
    if ( v3 == *(_QWORD *)v8 && (TopLevelIrp = IoGetTopLevelIrp(), v11 = *(_QWORD *)v244, *(_BYTE *)TopLevelIrp) )
      v23 = 8;
    else
      v23 = 0;
    v24 = v23 | v243 & 0xF7;
    LOBYTE(v243) = v24;
    if ( (v24 & 2) != 0
      && (*(_DWORD *)(v11 + 184) & 0x1000000) != 0
      && (*(_BYTE *)(*(_QWORD *)v8 + 24LL) != 13
       || (v25 = *(_QWORD *)(*(_QWORD *)v8 + 72LL)) == 0
       || *(_DWORD *)(*(_QWORD *)(v25 + 184) + 24LL) != 590047) )
    {
      v26 = *(_QWORD *)v246;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221227536LL, 2491236LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v26, (_IRP *)Context2, -1073739760, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491237LL);
      return 3221227536LL;
    }
    if ( v259 && (*(_DWORD *)(v259 + 4) & 0x2000) != 0 && (v24 & 0x40) == 0 )
    {
      v16 = -1073741811;
      v27 = *(_QWORD *)v246;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225485LL, 2491248LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v27, (_IRP *)Context2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491249LL);
        return 3221225485LL;
      }
      return v16;
    }
    if ( *(_DWORD *)(v11 + 500) == 3 && *(_DWORD *)(v11 + 240) == 128 )
    {
      v28 = *(_QWORD *)v246;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221226659LL, 2491261LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v28, (_IRP *)Context2, -1073740637, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 2491262LL);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v11 + 496) & 0x20) == 0 )
    {
      v29 = *(_WORD *)(v11 + 444);
      if ( ((v29 & 0x80FF) != 0 || (v29 & 0x4000) != 0 || (*(_DWORD *)(v11 + 184) & 8) != 0)
        && *(_DWORD *)(v11 + 240) == 128
        && !*(_DWORD *)(v11 + 432) )
      {
        v30 = *(_QWORD *)v246;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221226650LL, 2491292LL);
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v30, (_IRP *)Context2, -1073740646, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v31 = 2491293LL;
LABEL_252:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, v31);
        return 3221226650LL;
      }
    }
    if ( (*(_DWORD *)(v11 + 184) & 0x20000) != 0 )
    {
      if ( (v24 & 0x40) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_c0fa99e8e6d63696fe7e9f2c3ef7cf0e_Traceguids);
        }
        v32 = *(_QWORD *)v246;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221226650LL, 2491323LL);
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v32, (_IRP *)Context2, -1073740646, v11, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v31 = 2491324LL;
        goto LABEL_252;
      }
      if ( (v24 & 2) != 0 )
        LOBYTE(v243) = v24 & 0xFD;
    }
    if ( *(_DWORD *)(v11 + 528) )
    {
      v33 = *(_QWORD *)v246;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221226637LL, 2491350LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v33, (_IRP *)Context2, -1073740659, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491351LL);
      return 3221226637LL;
    }
    NtfsUpdateFileTimestampsFromNonpagedFcb(v255, 0LL);
    if ( (v243 & 0x8000) != 0 || (v243 & 0x40) == 0 )
      goto LABEL_124;
    if ( *(_QWORD *)v8 == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v244 + 444LL) >= 0 )
        goto LABEL_124;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v244 + 444LL) >= 0 )
    {
      v3 = *(_QWORD *)v246;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_124;
    }
    BYTE1(v243) |= 0x80u;
    *v21 |= 1u;
LABEL_124:
    v35 = *(LARGE_INTEGER **)v268;
    if ( (*v21 & 0x20000) != 0
      && *(_QWORD *)(*(_QWORD *)v244 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v268 + 24LL)
                                                              + *(unsigned int *)(*(_QWORD *)v268 + 8LL)) )
    {
      *v21 &= ~0x20000u;
      v35[3].QuadPart = -1LL;
    }
    v36 = v35[3];
    FileOffset = v36;
    LowPart = v35[1].LowPart;
    BytesToWrite = LowPart;
    v38 = (unsigned int)LowPart;
    v273 = LowPart;
    if ( 0x7FFFFFFFFFFFFFFFLL - v36.QuadPart < LowPart && v36.QuadPart >= 0 )
    {
      v16 = -1073741811;
      v39 = *(_QWORD *)v246;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225485LL, 2491431LL);
      LOBYTE(v34) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v39, (_IRP *)Context2, -1073741811, v34, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491432LL);
        return 3221225485LL;
      }
      return v16;
    }
    *(_QWORD *)v257 = v36.QuadPart + LowPart;
    if ( !BytesToWrite )
    {
      *((_QWORD *)Context2 + 7) = 0LL;
LABEL_135:
      LOBYTE(v34) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v246, (_IRP *)Context2, 0, v34, 1);
      return 0LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v244 + 512LL) )
      goto LABEL_211;
    v40 = 0;
    Exception = 0;
    if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x200040) != 0 )
    {
      if ( (v243 & 0x40) == 0 )
      {
        if ( v259 )
        {
          v41 = *(_QWORD *)(v259 + 80);
          if ( v41 )
          {
            if ( (*(_DWORD *)(v41 + 4) & 2) == 0 )
            {
              v42 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
              if ( v42 >= 0 )
                v42 = 0;
              Exception = v42;
            }
          }
        }
      }
      v43 = *(_QWORD *)(v3 + 168);
      if ( v43 && (*v21 & 0x80000010) != 0 )
        *(_QWORD *)(v43 + 80) = 3LL;
      NtfsPreWriteReturn(v3, *(_QWORD *)v244, 0LL, &v243);
      v45 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2491560LL);
      v241 = v45 >= 0;
      goto LABEL_152;
    }
    if ( *(_DWORD *)(*(_QWORD *)v244 + 240LL) != 128 )
    {
LABEL_211:
      if ( *(_BYTE *)(*(_QWORD *)v244 + 444LL) || (v243 & 0x2000) != 0 )
      {
        BYTE1(v243) |= 0x80u;
        *v21 |= 1u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x10000000) != 0 )
      {
        *v21 |= 0x10000000u;
        NtfsLockUserBuffer(v3, (__int64)Context2, IoReadAccess, BytesToWrite);
      }
      if ( (v243 & 0x2000) != 0 && (*(_DWORD *)(v3 + 4) & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL)
                                                                                + 320LL)
                                                                    + 24LL)
                                                        + 312LL));
        v3 = *(_QWORD *)v246;
      }
      if ( (v243 & 2) == 0
        && (*v21 & 8) == 0
        && !CcCanIWrite(FileObject, BytesToWrite, (*v21 & 0x41) == 1, (*(_DWORD *)(v3 + 4) & 8) != 0) )
      {
        v58 = *(_DWORD *)(v3 + 4) & 8;
        NtfsPrePostIrpInternal(v3, (__int64)Context2, 1, 0, 1);
        *(_DWORD *)(v3 + 4) |= 8u;
        if ( !v58 && *(_QWORD *)(v264 + 8368) )
          *(LARGE_INTEGER *)(v3 + 448) = KeQueryPerformanceCounter(0LL);
        if ( (v243 & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL)
                                                                                  + 320LL)
                                                                      + 24LL)
                                                          + 312LL));
          v3 = *(_QWORD *)v246;
        }
        CcDeferWrite(FileObject, NtfsAddToWorkque, (PVOID)v3, Context2, BytesToWrite, v58 != 0);
        NtfsPreWriteReturn(v3, *(_QWORD *)v244, *(_QWORD *)v269, &v243);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2492002LL);
        return 259LL;
      }
      NtfsInitializeIoContext(v3, v285, (v243 & 0x40) != 0);
      v60 = v3 + 168;
      v61 = *(LARGE_INTEGER **)(v3 + 168);
      v274 = v61;
      v278 = v61;
      v62 = v264;
      if ( *(_QWORD *)(v264 + 8368) )
      {
        if ( (*(_DWORD *)(v3 + 4) & 8) == 0
          || (PerformanceCounter = *(LARGE_INTEGER *)(v3 + 448), PerformanceCounter.QuadPart <= 19) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v61 = *(LARGE_INTEGER **)(v272 + 168);
        }
        v61[10] = PerformanceCounter;
        *(_DWORD *)&v270[4] = 0;
        v64 = 0;
        v44 = 4LL;
        if ( (v243 & 0x42) == 0 )
          v64 = 4;
        v65 = *(_DWORD **)v265;
        v270[7] = (**(_DWORD **)v265 >> 2) & 2 | v64 | ((unsigned __int8)((BYTE1(v243) >> 4) | v243 & 0x40) >> 3);
        **(_DWORD **)v60 |= *(_DWORD *)&v270[4];
        v62 = v264;
      }
      else
      {
        v65 = *(_DWORD **)v265;
      }
      v66 = v260;
      if ( v260 == 4 )
      {
        if ( (*(_DWORD *)(v62 + 4) & 2) == 0 && (*(_DWORD *)(v62 + 24) & 0x40000) != 0 )
        {
          v67 = *(_QWORD *)v246;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221226650LL, 2492093LL);
          LOBYTE(v44) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(v67, (_IRP *)Context2, -1073740646, v44, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v31 = 2492094LL;
          goto LABEL_252;
        }
        if ( (*(_DWORD *)(v62 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v268 + 2LL) & 0x10) != 0 )
        {
          v69 = *(_QWORD *)v244;
          QuadPart = FileOffset.QuadPart;
        }
        else
        {
          QuadPart = FileOffset.QuadPart;
          v69 = *(_QWORD *)v244;
          if ( FileOffset.QuadPart >= 0
            && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v244 + 32LL)
            && *(__int64 *)v257 > (unsigned int)(16 * *(_DWORD *)(v62 + 356)) )
          {
            NtfsPreWriteReturn(v3, *(_QWORD *)v244, *(_QWORD *)v269, &v243);
            v71 = *(_QWORD *)v246;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225506LL, 2492113LL);
            LOBYTE(v70) = a2 != 0LL;
            NtfsExtendedCompleteRequestInternal(v71, (_IRP *)Context2, -1073741790, v70, 0);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492114LL);
            return 3221225506LL;
          }
        }
        v72 = v259;
        if ( (*(_DWORD *)(v259 + 4) & 0x100) == 0 )
        {
          if ( QuadPart < 0 || (v73 = *(_QWORD *)(v69 + 32), v73 <= QuadPart) )
          {
            if ( *(_QWORD *)v60 && (*v65 & 0x80000010) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)v60 + 80LL) = 3LL;
              v69 = *(_QWORD *)v244;
            }
            NtfsPreWriteReturn(v3, v69, *(_QWORD *)v269, &v243);
            goto LABEL_135;
          }
          if ( v73 < *(__int64 *)v257 )
            BytesToWrite = v73 - QuadPart;
        }
        if ( (v243 & 0x8000) == 0 )
        {
          NtfsSetIoContextAsync(v3, v69, BytesToWrite, v259, 0LL, 0);
          v72 = v259;
          LODWORD(v69) = v244[0];
          QuadPart = FileOffset.QuadPart;
        }
        v12 = NtfsVolumeDasdIo(v3, (_DWORD)Context2, v69, v72, QuadPart, BytesToWrite);
        Exception = v12;
        if ( v12 >= 0 )
          NtfsUpdateFileTimestampsForModification(FileObject, v255, v259);
        if ( (v243 & 0x1000) != 0 && (v243 & 0x40) == 0 && v12 >= 0 )
          *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
        NtfsPreWriteReturn(v3, *(_QWORD *)v244, *(_QWORD *)v269, &v243);
        if ( (v243 & 0x8000) == 0 )
          return (unsigned int)v12;
        v45 = Exception;
        if ( NtfsStatusDebugFlags )
        {
          v74 = Exception < 0;
          if ( !Exception )
          {
LABEL_287:
            LOBYTE(v4) = !v74;
            v241 = v4;
LABEL_152:
            v46 = a2 == 0LL;
            v47 = (_IRP *)Context2;
LABEL_153:
            LOBYTE(v44) = !v46;
            NtfsExtendedCompleteRequestInternal(*(__int64 *)v246, v47, v45, v44, v241);
            return (unsigned int)v45;
          }
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2492230LL);
        }
        v74 = v45 < 0;
        goto LABEL_287;
      }
      if ( (v243 & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 1) != 0 )
        {
          FileOffset.QuadPart += *(_QWORD *)(v62 + 1936);
          *(_QWORD *)v257 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v268 + 8LL);
        }
        v75 = *(_QWORD *)(v264 + 792) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        if ( (*(_DWORD *)(v255 + 4) & 0x100) == 0 )
        {
          v3 = *(_QWORD *)v246;
          if ( *(_DWORD *)(*(_QWORD *)v244 + 240LL) == 128 )
          {
            ++*(_QWORD *)(v75 + 32);
            *(_QWORD *)(v75 + 40) += v38;
          }
          else
          {
            ++*(_QWORD *)(v75 + 400);
            *(_QWORD *)(v75 + 408) += v38;
          }
          goto LABEL_327;
        }
        if ( *(_QWORD *)v244 == *(_QWORD *)(v264 + 64) )
        {
          ++*(_QWORD *)(v75 + 432);
          *(_QWORD *)(v75 + 440) += v38;
        }
        else
        {
          ++*(_QWORD *)(v75 + 80);
          *(_QWORD *)(v75 + 88) += v38;
        }
        if ( *(_QWORD *)v244 == *(_QWORD *)(v264 + 48) )
        {
          ++*(_QWORD *)(v75 + 128);
          *(_QWORD *)(v75 + 136) += v38;
          v76 = *(__int64 **)v258;
          v3 = *(_QWORD *)v246;
          if ( *(_QWORD *)v246 == **(_QWORD **)v258 )
          {
            ++*(_DWORD *)(v75 + 164);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v258 + 160LL) )
          {
            ++*(_DWORD *)(v75 + 160);
          }
          else
          {
            ++*(_DWORD *)(v75 + 168);
            v77 = *(_BYTE *)(*v76 + 24);
            if ( v77 )
            {
              switch ( v77 )
              {
                case 4:
                  ++*(_DWORD *)(v75 + 144);
                  break;
                case 6:
                  ++*(_DWORD *)(v75 + 152);
                  break;
                case 9:
                  ++*(_DWORD *)(v75 + 156);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v75 + 148);
            }
          }
          goto LABEL_327;
        }
        if ( *(_QWORD *)v244 == *(_QWORD *)(v264 + 56) )
        {
          ++*(_QWORD *)(v75 + 176);
          *(_QWORD *)(v75 + 184) += v38;
          v78 = *(_QWORD *)v258;
          v3 = *(_QWORD *)v246;
          if ( *(_QWORD *)v246 == **(_QWORD **)v258 )
          {
            ++*(_DWORD *)(v75 + 212);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v258 + 160LL) )
          {
            ++*(_DWORD *)(v75 + 208);
          }
          else
          {
            ++*(_DWORD *)(v75 + 216);
            v79 = *(_BYTE *)(*(_QWORD *)v78 + 24LL);
            if ( v79 )
            {
              switch ( v79 )
              {
                case 4:
                  ++*(_DWORD *)(v75 + 192);
                  break;
                case 6:
                  ++*(_DWORD *)(v75 + 200);
                  break;
                case 9:
                  ++*(_DWORD *)(v75 + 204);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v75 + 196);
            }
          }
          goto LABEL_327;
        }
        if ( *(_QWORD *)v244 == *(_QWORD *)(v264 + 32) )
        {
          ++*(_QWORD *)(v75 + 240);
          *(_QWORD *)(v75 + 248) += v38;
LABEL_326:
          v3 = *(_QWORD *)v246;
          goto LABEL_327;
        }
        if ( *(_QWORD *)v244 == *(_QWORD *)(v264 + 72) )
        {
          ++*(_QWORD *)(v75 + 272);
          *(_QWORD *)(v75 + 280) += v38;
          v83 = *(_QWORD *)v258;
          v3 = *(_QWORD *)v246;
          if ( *(_QWORD *)v246 == **(_QWORD **)v258 )
          {
            ++*(_DWORD *)(v75 + 292);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v258 + 160LL) )
          {
            ++*(_DWORD *)(v75 + 288);
          }
          else
          {
            ++*(_DWORD *)(v75 + 296);
            v84 = *(_BYTE *)(*(_QWORD *)v83 + 24LL);
            if ( v84 )
            {
              switch ( v84 )
              {
                case 4:
                  ++*(_DWORD *)(v75 + 300);
                  break;
                case 6:
                  ++*(_DWORD *)(v75 + 308);
                  break;
                case 9:
                  ++*(_DWORD *)(v75 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v75 + 304);
            }
          }
        }
        else
        {
          if ( *(_QWORD *)v244 != *(_QWORD *)(v264 + 200) )
            goto LABEL_326;
          ++*(_QWORD *)(v75 + 336);
          *(_QWORD *)(v75 + 344) += v38;
          v85 = *(_QWORD *)v258;
          v3 = *(_QWORD *)v246;
          if ( *(_QWORD *)v246 == **(_QWORD **)v258 )
          {
            ++*(_DWORD *)(v75 + 356);
          }
          else if ( *(_QWORD *)(**(_QWORD **)v258 + 160LL) )
          {
            ++*(_DWORD *)(v75 + 352);
          }
          else
          {
            ++*(_DWORD *)(v75 + 360);
            v86 = *(_BYTE *)(*(_QWORD *)v85 + 24LL);
            if ( v86 )
            {
              switch ( v86 )
              {
                case 4:
                  ++*(_DWORD *)(v75 + 364);
                  break;
                case 6:
                  ++*(_DWORD *)(v75 + 372);
                  break;
                case 9:
                  ++*(_DWORD *)(v75 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v75 + 368);
            }
          }
        }
      }
LABEL_327:
      if ( (v243 & 0x42) != 2 )
        *(_DWORD *)(*(_QWORD *)v244 + 208LL) = 0;
      Exception = 0;
      if ( (v243 & 0x40) == 0 )
      {
        if ( v259 )
          *(_DWORD *)(v3 + 232) = *(_DWORD *)(v259 + 100);
        if ( (v243 & 0x80u) != 0 )
        {
          v94 = v260;
LABEL_413:
          if ( *(_DWORD *)(*(_QWORD *)v244 + 240LL) == 128 && !NtfsIsCompressionFormatSupported(*(__int64 *)v244) )
          {
            v221 = *(_QWORD *)v246;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225659LL, 2492438LL);
            NtfsRaiseStatusInternal(v221, -1073741637, 0, 0, 2492438LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x4000000) != 0 )
          {
            IoAtEof = -1073741431;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_419:
              Exception = IoAtEof;
              v3 = *(_QWORD *)v246;
LABEL_420:
              v101 = *(_QWORD *)v244;
LABEL_421:
              v102 = *(_QWORD *)v256;
              goto LABEL_817;
            }
            v100 = 2492456LL;
LABEL_418:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v100);
            goto LABEL_419;
          }
          if ( (v243 & 2) != 0 && (v243 & 0x2000) == 0 )
          {
            v103 = **(_QWORD **)v258;
            if ( v3 != **(_QWORD **)v258
              && (*(_WORD *)(*(_QWORD *)v244 + 444LL) & 0x4000) != 0
              && *(_BYTE *)(v103 + 24) == 13 )
            {
              v104 = *(_QWORD *)(v103 + 72);
              if ( v104 )
              {
                v282 = *(_QWORD *)(v104 + 184);
                v105 = *(_DWORD *)v270;
                if ( *(_DWORD *)(v282 + 24) == 590047 )
                  v105 = 2;
                *(_DWORD *)v270 = v105;
              }
            }
            if ( v94 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)(*(_QWORD *)v244 + 444LL) )
            {
              if ( *(_DWORD *)(*(_QWORD *)v244 + 200LL) )
              {
                IoAtEof = -1073740747;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_419;
                v100 = 2492531LL;
                goto LABEL_418;
              }
              IoAtEof = NtfsCacheCoherencyFlush(
                          v3,
                          (_DWORD)Context2,
                          v244[0],
                          FileOffset.LowPart,
                          v38,
                          1,
                          *(_DWORD *)(*(_QWORD *)v244 + 204LL) == 0);
              Exception = IoAtEof;
              if ( IoAtEof < 0 )
                goto LABEL_420;
              if ( *((_QWORD *)FileObject + 6) )
                CcUninitializeCacheMap(FileObject, 0LL, 0LL);
            }
          }
          if ( v259 && (*(_DWORD *)(v259 + 4) & 0x8000) != 0 )
          {
            v222 = *(_QWORD *)v246;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225768LL, 2492595LL);
            NtfsRaiseStatusInternal(v222, -1073741528, 0, 0, 2492595LL);
          }
          v106 = *(_DWORD *)(*(_QWORD *)v244 + 496LL);
          if ( (v106 & 0x40) != 0 )
          {
            v223 = *(_QWORD *)v246;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225763LL, 2492604LL);
            NtfsRaiseStatusInternal(v223, -1073741533, 0, 0, 2492604LL);
          }
          if ( (v106 & 0x10000) != 0 )
            IoAtEof = -1073741202;
          else
            IoAtEof = (v106 & 0x1000000) != 0 ? 0xC0000008 : 0;
          Exception = IoAtEof;
          if ( IoAtEof < 0 )
          {
            v224 = Exception;
            v225 = *(_QWORD *)v246;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2492611LL);
            NtfsRaiseStatusInternal(v225, v224, 0, 0, 2492611LL);
          }
          if ( (*(_BYTE *)(*(_QWORD *)v244 + 444LL) || (v243 & 0x2000) != 0) && (v243 & 2) != 0 )
          {
            LOBYTE(v243) = v243 & 0xFD;
            *(_BYTE *)(*(_QWORD *)v60 + 3LL) |= 4u;
            v107 = *(_QWORD *)v244;
            if ( !*(_QWORD *)(*(_QWORD *)v244 + 264LL) )
            {
              NtfsLockFsRtlHeader(v3, *(__int64 *)v244);
              NtfsCreateInternalAttributeStream(v3, 0LL, 0LL);
              NtfsUnlockFsRtlHeader(v3, *(__int64 *)v244);
              v107 = *(_QWORD *)v244;
            }
            v108 = v272;
            if ( (v243 & 0x2000) != 0 )
            {
              *((_DWORD *)v275 + 20) &= ~0x10u;
              *(_DWORD *)(v108 + 8) &= ~8u;
              *(_BYTE *)(*(_QWORD *)(v108 + 168) + 3LL) &= ~2u;
            }
            else
            {
              FileObject = *(PFILE_OBJECT *)(v107 + 264);
              *((_DWORD *)FileObject + 20) |= 0x10u;
              *(_DWORD *)(v108 + 8) |= 8u;
              *(_BYTE *)(*(_QWORD *)(v108 + 168) + 3LL) |= 2u;
            }
          }
          if ( FileOffset.QuadPart < 0 )
          {
            FsRtlAcquireHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
            v251 = 1;
            v109 = v273;
            do
            {
              IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v244, *(_QWORD *)(*(_QWORD *)v244 + 32LL), v109, 1, &v245);
              Exception = IoAtEof;
            }
            while ( !(_BYTE)v245 );
            **(_DWORD **)v265 |= 0x20000u;
            *(_QWORD *)(*(_QWORD *)v268 + 24LL) = *(_QWORD *)(*(_QWORD *)v244 + 32LL);
            FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v244 + 32LL);
            *(_QWORD *)v257 = v109 + FileOffset.QuadPart;
            if ( v109 + FileOffset.QuadPart < FileOffset.QuadPart )
            {
              FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
              IoAtEof = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_419;
              v100 = 2492731LL;
              goto LABEL_418;
            }
          }
          if ( *(__int64 *)v257 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 7704LL) )
          {
            if ( v251 )
              FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
            IoAtEof = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_419;
            v100 = 2492747LL;
            goto LABEL_418;
          }
          while ( 1 )
          {
            v110 = v251;
            NtfsGetScbFileSizes(*(__int64 *)v244, &v287, v251);
            v111 = v288;
            v283 = v288;
            if ( (**(_DWORD **)v265 & 0x20000) != 0 || *(__int64 *)v257 <= v289 )
              break;
            if ( v110 )
            {
              IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v244, FileOffset.QuadPart, BytesToWrite, 1, &v245);
              Exception = IoAtEof;
              break;
            }
            FsRtlAcquireHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
            v251 = 1;
          }
          v112 = v266;
          if ( *(__int64 *)v257 > v111.QuadPart )
            v112 = 2;
          v266 = v112;
          if ( FileOffset.QuadPart < v111.QuadPart )
            v266 |= 1u;
          if ( v251 )
            FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
          v113 = *(_QWORD *)(v3 + 104);
          v114 = *(_DWORD *)(v113 + 4);
          if ( (v114 & 2) == 0 )
          {
            *(_DWORD *)(v113 + 4) = v114 | 2;
            BYTE1(v243) |= 8u;
          }
          goto LABEL_596;
        }
        v252 = 0;
        v80 = BYTE1(v243);
        v82 = 1;
        if ( (v243 & 0x8000) == 0 )
        {
          if ( (v243 & 0x1000) != 0
            || (v243 & 2) == 0
            || (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2),
                v80 = BYTE1(v243),
                v66 = v260,
                IoPriorityHint >= IoPriorityNormal) )
          {
            v82 = 0;
          }
        }
        v87 = v82 | BYTE2(v243) & 0xFE;
        BYTE2(v243) = v87;
        if ( (*v65 & 0x100) != 0
          || (v88 = *(_WORD *)(*(_QWORD *)v244 + 444LL), (_BYTE)v88)
          || v66 != 5 && (v243 & 2) != 0 && (v80 & 0x20) == 0 && **((_QWORD **)FileObject + 5)
          || ((v243 & 2) == 0 || (v80 & 0x20) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
          || (v243 & 2) != 0 && (v80 & 0x20) != 0 && !*(_QWORD *)(*(_QWORD *)v244 + 264LL)
          || (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x10) != 0
          && ((v89 = *(_QWORD *)(*(_QWORD *)v244 + 168LL), (v90 = *(_QWORD *)(v89 + 320)) == 0) || !*(_QWORD *)(v90 + 24))
          && (*(_DWORD *)(v89 + 4) & 0x20020100) == 0x20000000 )
        {
          v98 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v244, v87 & 1);
          v94 = v260;
        }
        else
        {
          if ( (v243 & 2) == 0
            || (v80 & 0x20) != 0
            || (v88 & 0x40FF) != 0
            || (v91 = IoGetIoPriorityHint((PIRP)Context2), v87 = BYTE2(v243), v92 = &v252, v91 < IoPriorityNormal) )
          {
            v92 = 0LL;
          }
          v93 = v243 & 0x7F | ((unsigned __int8)NtfsAcquirePagingShared(v3, *(_QWORD *)v244, v87 & 1, v92) << 7);
          LOBYTE(v243) = v93;
          v94 = v260;
          if ( !*(_BYTE *)(*(_QWORD *)v244 + 444LL)
            && (v260 == 5 || (v93 & 2) == 0 || (v243 & 0x2000) != 0 || !**((_QWORD **)FileObject + 5))
            && ((v93 & 2) != 0 && (v243 & 0x2000) == 0 || *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL))
            && ((v93 & 2) == 0 || (v243 & 0x2000) == 0 || *(_QWORD *)(*(_QWORD *)v244 + 264LL)) )
          {
            if ( v93 >= 0 )
              goto LABEL_410;
            if ( (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x10) == 0 )
              goto LABEL_410;
            v95 = *(_QWORD *)(*(_QWORD *)v244 + 168LL);
            v96 = *(_QWORD *)(v95 + 320);
            if ( v96 )
            {
              if ( *(_QWORD *)(v96 + 24) )
                goto LABEL_410;
            }
            v97 = *(_DWORD *)(v95 + 4);
            if ( (v97 & 0x20100) != 0
              || (v97 & 0x20000000) == 0 && ((v97 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
            {
              goto LABEL_410;
            }
          }
          if ( (v243 & 0x80u) != 0 )
          {
            NtfsReleasePaging(v3, v274, *(_QWORD *)v244, v252);
            v252 = 0;
            LOBYTE(v243) = v243 & 0x7F;
          }
          v98 = NtfsAcquirePagingResourceExclusive(v3, *(__int64 *)v244, BYTE2(v243) & 1);
        }
        LOBYTE(v243) = v243 & 0x7F | (v98 << 7) | 0x20;
LABEL_410:
        if ( (v243 & 0x80u) == 0 )
        {
          LOBYTE(v243) = v243 & 0xDF;
          v220 = *(_QWORD *)v246;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225688LL, 2492429LL);
          NtfsRaiseStatusInternal(v220, -1073741608, 0, 0, 2492429LL);
        }
        LOBYTE(v243) = (v243 ^ (16 * v252)) & 0x10 ^ v243;
        goto LABEL_413;
      }
      if ( v259 && (*(_DWORD *)(v259 + 8) & 0x2000) != 0 )
        *(_DWORD *)(v3 + 232) = *(_DWORD *)(v259 + 100);
      v115 = *(__int64 **)v258;
      if ( v3 == **(_QWORD **)v258 )
      {
        if ( *(_BYTE *)IoGetTopLevelIrp() )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 104LL)
                                                         + 64LL))
            || *(_QWORD *)(*(_QWORD *)v244 + 16LL)
            && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 112LL)) )
          {
            *(_BYTE *)IoGetTopLevelIrp() = 0;
          }
          goto LABEL_493;
        }
        v115 = *(__int64 **)v258;
      }
      if ( (*(_DWORD *)(*v115 + 8) & 8) != 0
        && ((*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x20) == 0 || (dword_1C0090350 & 0x200000) != 0) )
      {
        *v65 |= 8u;
        *(_BYTE *)(*(_QWORD *)v60 + 3LL) |= 2u;
      }
LABEL_493:
      if ( !*(_QWORD *)(*(_QWORD *)v244 + 16LL)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 112LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 104LL) + 64LL)) )
      {
LABEL_516:
        v123 = *(_DWORD *)(*(_QWORD *)v244 + 496LL);
        if ( (v123 & 0x40) != 0 )
        {
          v226 = *(_QWORD *)v246;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225763LL, 2492956LL);
          NtfsRaiseStatusInternal(v226, -1073741533, 0, 0, 2492956LL);
        }
        if ( (v123 & 0x10000) != 0 )
          IoAtEof = -1073741202;
        else
          IoAtEof = (v123 & 0x1000000) != 0 ? 0xC0000008 : 0;
        Exception = IoAtEof;
        if ( IoAtEof < 0 )
        {
          v227 = Exception;
          v228 = *(_QWORD *)v246;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2492963LL);
          NtfsRaiseStatusInternal(v228, v227, 0, 0, 2492963LL);
        }
        if ( *(_DWORD *)(*(_QWORD *)v244 + 240LL) == 128 && !NtfsIsCompressionFormatSupported(*(__int64 *)v244) )
        {
          v229 = *(_QWORD *)v246;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225659LL, 2492969LL);
          NtfsRaiseStatusInternal(v229, -1073741637, 0, 0, 2492969LL);
        }
        if ( (v243 & 0x8000) == 0 && *(_DWORD *)(*(_QWORD *)v244 + 436LL) && *(_BYTE *)(*(_QWORD *)v244 + 444LL) )
        {
          BYTE1(v243) |= 0x80u;
          **(_DWORD **)v265 |= 1u;
          *(_BYTE *)(*(_QWORD *)v60 + 3LL) |= 1u;
        }
        if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
        {
          v124 = *(_DWORD **)v265;
          **(_DWORD **)v265 |= 0x800u;
          *v124 &= ~8u;
          *(_BYTE *)(*(_QWORD *)v60 + 3LL) &= ~2u;
          v125 = *((_DWORD *)v275 + 20);
          if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x100) != 0 )
            *((_DWORD *)v275 + 20) = v125 | 0x8000;
          else
            *((_DWORD *)v275 + 20) = v125 & 0xFFFF7FFF;
        }
        else
        {
          v126 = *(__int64 **)v258;
          v127 = *(_DWORD *)(**(_QWORD **)v258 + 4LL);
          if ( (v127 & 2) != 0 )
          {
            BYTE1(v243) |= 2u;
          }
          else
          {
            *(_DWORD *)(**(_QWORD **)v258 + 4LL) = v127 | 2;
            BYTE1(v243) |= 8u;
          }
          if ( (*(_DWORD *)(*v126 + 4) & 0x1000000) != 0 )
            LOBYTE(v243) = v243 | 4;
        }
        FsRtlAcquireHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
        v128 = BYTE1(v243);
        v129 = *(_QWORD *)v244;
        v130 = FileOffset;
        if ( (v243 & 0x200) == 0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x20) == 0
            && v38 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v244 + 40LL) )
          {
            v131 = (v243 & 8) != 0 || (v243 & 4) == 0 && v3 != **(_QWORD **)v258;
            IoAtEof = NtfsGetIoAtEof(v3, *(__int64 *)v244, FileOffset.QuadPart, v38, v131, &v245);
            Exception = IoAtEof;
            if ( IoAtEof < 0 )
            {
              FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
              if ( (v243 & 4) == 0 )
                goto LABEL_420;
              IoAtEof = -1073741245;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_419;
              v100 = 2493148LL;
              goto LABEL_418;
            }
            v128 = BYTE1(v243);
            v129 = *(_QWORD *)v244;
            v130 = FileOffset;
          }
          if ( (**(_DWORD **)v265 & 0x800) != 0 )
          {
            v132 = *(_QWORD *)(v129 + 40);
            v133 = -*(_DWORD *)(v264 + 368) & (unsigned __int64)(v132 + *(_DWORD *)(v264 + 368) - 1);
            if ( (*(_BYTE *)(v129 + 4) & 0x20) != 0 && (*(_DWORD *)(v129 + 184) & 0x40000) != 0 )
            {
              if ( *(__int64 *)v257 > v132
                && v130.QuadPart < *(_QWORD *)(v129 + 32)
                && *(__int64 *)v257 > (__int64)((v132 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
              {
                FsRtlReleaseHeaderMutex(v129 + 104, v129 + 144);
                IoAtEof = -1073741740;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_419;
                v100 = 2493209LL;
                goto LABEL_418;
              }
            }
            else
            {
              if ( v130.QuadPart >= v132 )
              {
                *(_QWORD *)(*(_QWORD *)v60 + 80LL) = 2LL;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    12LL,
                    &WPP_c0fa99e8e6d63696fe7e9f2c3ef7cf0e_Traceguids,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    *(_QWORD *)(*(_QWORD *)v244 + 40LL),
                    *(_QWORD *)v244);
                }
                LOBYTE(v245) = 0;
                *((_QWORD *)Context2 + 7) = 0LL;
                goto LABEL_564;
              }
              if ( *(__int64 *)v257 > v133 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
                {
                  WPP_SF_iiP(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    13LL,
                    &WPP_c0fa99e8e6d63696fe7e9f2c3ef7cf0e_Traceguids,
                    *(_QWORD *)v257,
                    v133,
                    v129);
                  v128 = BYTE1(v243);
                  v129 = *(_QWORD *)v244;
                  v130 = FileOffset;
                }
                *(_QWORD *)v257 = v133;
                BytesToWrite = v133 - v130.LowPart;
              }
            }
          }
        }
        v271 = v129 + 24;
        v134 = *(_QWORD *)(v129 + 24);
        if ( *(__int64 *)v257 > v134 )
        {
          if ( v130.QuadPart >= v134 )
          {
            *((_QWORD *)Context2 + 7) = 0LL;
            *(_QWORD *)(*(_QWORD *)v60 + 80LL) = 2LL;
            *(_QWORD *)v257 = *(_QWORD *)(v129 + 24);
            LOBYTE(v245) = 0;
LABEL_564:
            FsRtlReleaseHeaderMutex(*(_QWORD *)v244 + 104LL, *(_QWORD *)v244 + 144LL);
            IoAtEof = 0;
            Exception = 0;
            v3 = *(_QWORD *)v246;
            v101 = *(_QWORD *)v244;
            v102 = *(_QWORD *)v256;
            goto LABEL_817;
          }
          BytesToWrite = v134 - v130.LowPart;
          *(_QWORD *)v257 = v134;
        }
        v135 = (LARGE_INTEGER *)(v129 + 32);
        v271 = v129 + 32;
        v136 = *(__int64 **)v258;
        if ( (v128 & 2) != 0 )
        {
          v137 = **(_QWORD **)v258;
          if ( (*(_DWORD *)(**(_QWORD **)v258 + 4LL) & 2) != 0 )
          {
            if ( *(_QWORD *)(v137 + 184) )
              v135 = *(LARGE_INTEGER **)(v137 + 184);
            v271 = (__int64)v135;
          }
        }
        v138 = *v135;
        if ( *(__int64 *)v257 > v135->QuadPart )
        {
          if ( v138.QuadPart > v130.QuadPart )
            v267 = v138.LowPart - v130.LowPart;
          BYTE1(v243) = v128 | 1;
        }
        FsRtlReleaseHeaderMutex(v129 + 104, v129 + 144);
        v101 = *(_QWORD *)v244;
        if ( (*(_BYTE *)(*(_QWORD *)v244 + 4LL) & 0x20) == 0
          || (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x40000) == 0
          || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 4LL) & 0x20100) != 0
          || (!*(_QWORD *)(*(_QWORD *)v244 + 512LL) || (v5 & 2) != 0)
          && (v139 = *(_QWORD *)(v255 + 320)) != 0
          && *(_QWORD *)(v139 + 24)
          || (*(_DWORD *)(*v136 + 4) & 4) != 0
          && *((_QWORD *)Context2 + 1)
          && (v140 = MmMdlPagesAreZero(), v101 = *(_QWORD *)v244, v140) )
        {
LABEL_597:
          if ( (*(_DWORD *)(v101 + 184) & 0x20) == 0 && *(_DWORD *)(v101 + 240) != 160 )
          {
            NtfsAcquireResourceShared(v3, v101, 1u);
            BYTE1(v243) |= 4u;
            NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v244, 0LL);
            if ( **(_WORD **)v244 == 1794 )
              v141 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 104LL) + 64LL);
            else
              v141 = *(struct _ERESOURCE **)(*(_QWORD *)v244 + 8LL);
            ExReleaseResourceLite(v141);
            BYTE1(v243) &= ~4u;
            v101 = *(_QWORD *)v244;
          }
          if ( !(_BYTE)v245 )
          {
LABEL_615:
            if ( (v243 & 0x40) != 0 || v260 != 2 )
              goto LABEL_659;
            v143 = 0;
            v261 = 0;
            v144 = 0;
            v263 = 0;
            if ( IoGetIoPriorityHint((PIRP)Context2) >= IoPriorityNormal )
              v145 = (_DWORD *)(v264 + 5184);
            else
              v145 = (_DWORD *)(v264 + 5232);
            if ( *v145 >= (unsigned int)dword_1C0090758 || IoIsOperationSynchronous((PIRP)Context2) )
            {
              v146 = *(__int64 **)v258;
              if ( (**(_DWORD **)v265 & 0x40) != 0 || v3 != **(_QWORD **)v258 )
              {
LABEL_627:
                if ( (v243 & 0x800) != 0 )
                {
                  v147 = *v146;
                  if ( v147 != v3 )
                  {
                    *(_DWORD *)(v147 + 4) &= ~2u;
                    BYTE1(v243) &= ~8u;
                    v144 = 1;
                    v263 = 1;
                  }
                }
                v148 = FsRtlCheckOplock(
                         (POPLOCK)(*(_QWORD *)v244 + 88LL),
                         (PIRP)Context2,
                         (PVOID)v3,
                         NtfsOplockComplete,
                         NtfsWriteOplockPrePostIrp);
                IoAtEof = v148;
                Exception = v148;
                if ( v148 )
                {
                  if ( v148 == 259 && v143 )
                  {
                    IoAtEof = 871;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493615LL);
                    Exception = 871;
                  }
                  BYTE1(v243) &= ~4u;
                  Context2 = 0LL;
                  v3 = 0LL;
                  *(_QWORD *)v246 = 0LL;
                  LOBYTE(v245) = 0;
                  v101 = *(_QWORD *)v244;
                  v102 = *(_QWORD *)v256;
                  goto LABEL_817;
                }
                if ( v144 )
                {
                  *(_DWORD *)(**(_QWORD **)v258 + 4LL) |= 2u;
                  BYTE1(v243) |= 8u;
                }
                v101 = *(_QWORD *)v244;
                if ( !*(_BYTE *)(*(_QWORD *)v244 + 5LL) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 4LL) & 0x4000005) == 1
                    && **(_WORD **)v244 == 1797
                    && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v244 + 88LL)),
                        v101 = *(_QWORD *)v244,
                        IsFastIoPossible) )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)v244 + 436LL)
                      || (v150 = *(_QWORD *)(*(_QWORD *)v244 + 552LL)) != 0 && *(_BYTE *)(v150 + 16)
                      || (v151 = *(_QWORD *)(*(_QWORD *)v244 + 176LL), (*(_DWORD *)(v151 + 4) & 0x2000000) != 0)
                      || (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 0x4000000) != 0
                      || *(_QWORD *)(*(_QWORD *)v244 + 512LL)
                      || *(_QWORD *)(v151 + 40) )
                    {
                      v152 = 2;
                    }
                    else
                    {
                      v152 = 1;
                    }
                  }
                  else
                  {
                    v152 = 0;
                  }
                  *(_BYTE *)(v101 + 5) = v152;
                  v101 = *(_QWORD *)v244;
                }
                v153 = *(FILE_LOCK **)(v101 + 552);
                if ( v153 )
                {
                  if ( !FsRtlCheckLockForWriteAccess(v153, (PIRP)Context2) )
                  {
                    IoAtEof = -1073741740;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_419;
                    v100 = 2493657LL;
                    goto LABEL_418;
                  }
                  v101 = *(_QWORD *)v244;
                }
LABEL_659:
                if ( v266 )
                {
                  NtfsPostUsnChangeWithOverrideOption(v3, FileOffset.QuadPart, BytesToWrite, 0LL);
                  NtfsReleaseExclusiveFcbList(v3);
                  v101 = *(_QWORD *)v244;
                }
                v154 = *(_DWORD **)v265;
                if ( !(_BYTE)v245 || (**(_DWORD **)v265 & 0x800) != 0 )
                  goto LABEL_683;
                if ( *(__int64 *)v257 > *(_QWORD *)(v101 + 24)
                  || (*(_DWORD *)(v101 + 184) & 8) != 0 && *(__int64 *)v257 > *(_QWORD *)(v101 + 32) )
                {
                  v156 = 1;
                  if ( (v243 & 0x8000) == 0 )
                  {
                    if ( (v243 & 0x1000) != 0
                      || (v243 & 2) == 0
                      || (v155 = IoGetIoPriorityHint((PIRP)Context2), v101 = *(_QWORD *)v244, v155 >= IoPriorityNormal) )
                    {
                      v156 = 0;
                    }
                  }
                  BYTE2(v243) = v156 | BYTE2(v243) & 0xFE;
                  NtfsAcquireExclusiveScbEx((_QWORD *)v3, v101, BYTE2(v243) & 1);
                  BYTE1(v243) |= 4u;
                  v101 = *(_QWORD *)v244;
                }
                if ( *(__int64 *)v257 <= *(_QWORD *)(v101 + 24)
                  && ((v243 & 0x40) != 0
                   || (*(_DWORD *)(v101 + 184) & 8) == 0
                   || *(__int64 *)v257 <= *(_QWORD *)(v101 + 32)) )
                {
LABEL_683:
                  if ( (v243 & 0x2000) == 0 || (v243 & 2) == 0 )
                    goto LABEL_702;
                  if ( (*(_BYTE *)(v101 + 4) & 0x20) != 0 )
                  {
                    v157 = *(_QWORD *)(v101 + 512);
                    if ( v157 )
                    {
                      if ( (*(_DWORD *)(v157 + 24) & 0x800) != 0 && (v5 & 4) == 0 )
                      {
                        v262 = 0;
                        v158.QuadPart = 0LL;
                        v276.QuadPart = 0LL;
                        v159 = BytesToWrite;
                        v280 = BytesToWrite;
                        if ( (v243 & 0x200) != 0 && *(_BYTE *)(**(_QWORD **)v258 + 24LL) == 4 )
                        {
                          v160 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v258 + 72LL) + 184LL);
                          v158.QuadPart = *(_QWORD *)(v160 + 24) + *(unsigned int *)(v160 + 8);
                          v276 = v158;
                        }
                        if ( v158.QuadPart < *(_QWORD *)(v101 + 32) )
                          v158 = *(LARGE_INTEGER *)(v101 + 32);
                        v276 = v158;
                        if ( BytesToWrite + FileOffset.QuadPart > v158.QuadPart )
                        {
                          if ( FileOffset.QuadPart >= v158.QuadPart )
                          {
                            v262 = 1;
                            goto LABEL_699;
                          }
                          v159 = v158.QuadPart - FileOffset.QuadPart;
                          v280 = v158.QuadPart - FileOffset.QuadPart;
                        }
                        IoAtEof = TxfLogPriorToWrite(
                                    v3,
                                    (_DWORD)FileObject,
                                    v269[0],
                                    FileOffset.LowPart,
                                    v159,
                                    (__int64)Context2,
                                    1,
                                    0);
                        Exception = IoAtEof;
                        v101 = *(_QWORD *)v244;
                      }
                    }
                  }
LABEL_699:
                  if ( IoAtEof < 0 )
                    goto LABEL_421;
                  if ( (v5 & 8) == 0 )
                  {
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
                      v3,
                      FileObject,
                      (LARGE_INTEGER)FileOffset.QuadPart,
                      BytesToWrite);
                    v101 = *(_QWORD *)v244;
                  }
LABEL_702:
                  if ( (*(_DWORD *)(v101 + 184) & 8) != 0 || (*(_DWORD *)(v101 + 496) & 0x4000) != 0 )
                  {
                    if ( (v243 & 2) == 0 )
                      goto LABEL_774;
                    v162 = 1;
                    if ( (v243 & 0x8000) == 0 )
                    {
                      if ( (v243 & 0x1000) != 0
                        || (v161 = IoGetIoPriorityHint((PIRP)Context2), v101 = *(_QWORD *)v244, v161 >= IoPriorityNormal) )
                      {
                        v162 = 0;
                      }
                    }
                    BYTE2(v243) = v162 | BYTE2(v243) & 0xFE;
                    NtfsAcquireExclusiveScbEx((_QWORD *)v3, v101, BYTE2(v243) & 1);
                    v163 = BYTE1(v243) | 4;
                    BYTE1(v243) |= 4u;
                    v164 = *(_QWORD *)v244;
                    if ( (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x20) == 0 )
                    {
                      NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v244, 0LL);
                      v163 = BYTE1(v243);
                      v164 = *(_QWORD *)v244;
                    }
                    if ( (*(_DWORD *)(v164 + 184) & 8) != 0 )
                    {
                      v165 = (*v154 & 8) != 0 || (v163 & 0x20) != 0;
                      IoAtEof = NtfsResidentWrite(
                                  v3,
                                  (__int64)Context2,
                                  v164,
                                  FileOffset.LowPart,
                                  BytesToWrite,
                                  &v243,
                                  v245,
                                  v165);
                      Exception = IoAtEof;
                      v101 = *(_QWORD *)v244;
                      v102 = *(_QWORD *)v256;
                      goto LABEL_817;
                    }
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(v164 + 168), 0);
                    BYTE1(v243) &= ~4u;
                    v101 = *(_QWORD *)v244;
                  }
                  if ( (v243 & 2) != 0 )
                  {
                    v166 = *(_DWORD *)(v264 + 356);
                    v167 = -v166 & (v166 + BytesToWrite - 1);
                    if ( (*v154 & 0x800) == 0
                      && (((v166 - 1) & FileOffset.LowPart) != 0
                       || v167 != BytesToWrite && *(__int64 *)v257 < *(_QWORD *)(v101 + 40)) )
                    {
                      IoAtEof = -1073741822;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_419;
                      v100 = 2494091LL;
                      goto LABEL_418;
                    }
                    if ( (*(_DWORD *)(v264 + 8124) & 2) != 0 )
                    {
                      v168 = IoGetIoPriorityHint((PIRP)Context2);
                      v101 = *(_QWORD *)v244;
                      if ( v168 > IoPriorityLow )
                      {
                        if ( (v169 = *(_DWORD *)(*(_QWORD *)v244 + 240LL), v169 == 128)
                          && !*(_WORD *)(*(_QWORD *)v244 + 248LL)
                          || v169 == 160 )
                        {
                          if ( ((*(_DWORD *)(v255 + 8) - 2) & 0xFFFFFFFB) != 0 )
                          {
                            NtfsHeatLogIo(Context2, v255);
                            v101 = *(_QWORD *)v244;
                          }
                        }
                      }
                    }
                    if ( (_BYTE)v245 && (*v154 & 0x800) == 0 )
                    {
                      v170 = (_QWORD *)(v101 + 448);
                      if ( *(_QWORD *)(v101 + 40) > *(_QWORD *)(v101 + 448) )
                        v170 = (_QWORD *)(v101 + 40);
                      v271 = (__int64)v170;
                      if ( (v243 & 0x40) == 0
                        || (v171 = *(LARGE_INTEGER *)(v101 + 32), FileOffset.QuadPart <= v171.QuadPart) )
                      {
                        v171 = FileOffset;
                      }
                      if ( v171.QuadPart > *v170 )
                      {
                        if ( !(unsigned __int8)NtfsZeroData(v3, v101, FileObject, v171.QuadPart - *v170) )
                        {
                          v230 = *(_QWORD *)v246;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225688LL, 2494201LL);
                          NtfsRaiseStatusInternal(v230, -1073741608, 0, 0, 2494201LL);
                        }
                        v101 = *(_QWORD *)v244;
                      }
                    }
                    if ( (*(_DWORD *)(v101 + 496) & 8) != 0 )
                    {
                      v240[0] = v167;
                      NtfsNonCachedUsaWrite(v3, (__int64)Context2, v101, FileOffset.QuadPart, *(_QWORD *)v240);
                    }
                    else
                    {
                      if ( (v243 & 0x8000) == 0 )
                      {
                        if ( (v243 & 0x40) != 0 )
                        {
                          if ( (v243 & 0x100) != 0 )
                          {
                            if ( (v243 & 0x80u) == 0 )
                              v172 = 0LL;
                            else
                              v172 = *(struct _KTHREAD **)(v101 + 16);
                            NtfsSetIoContextAsync(v3, v101, v267, v259, v172, (v243 & 0x10) != 0);
                          }
                          else
                          {
                            if ( (v243 & 0x80u) == 0 )
                              v173 = 0LL;
                            else
                              v173 = *(struct _KTHREAD **)(v101 + 16);
                            NtfsSetIoContextAsync(
                              v3,
                              v101,
                              *(_DWORD *)(*(_QWORD *)v268 + 8LL),
                              v259,
                              v173,
                              (v243 & 0x10) != 0);
                          }
                        }
                        else
                        {
                          NtfsSetIoContextAsync(
                            v3,
                            v101,
                            *(_DWORD *)(*(_QWORD *)v268 + 8LL),
                            v259,
                            *(struct _KTHREAD **)(v101 + 16),
                            (v243 & 0x10) != 0);
                        }
                        v101 = *(_QWORD *)v244;
                      }
                      if ( *(_QWORD *)(v255 + 224) )
                      {
                        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v255 + 104) + 8LL));
                        v174 = *(_QWORD *)(v255 + 224);
                        *(_QWORD *)(v255 + 224) = 0LL;
                        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v255 + 104) + 8LL));
                        LOBYTE(v175) = 1;
                        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v264 + 224), v174, v175, 0LL);
                        v101 = *(_QWORD *)v244;
                      }
                      v176 = NtfsNonCachedIo(v3, (__int64)Context2, v101, FileOffset.QuadPart, v167, *(int *)v270);
                      IoAtEof = v176;
                      Exception = v176;
                      if ( v176 == 259 )
                      {
                        if ( (v243 & 0x800) != 0 )
                          *(_DWORD *)(**(_QWORD **)v258 + 4LL) &= ~2u;
                        *(_QWORD *)(v3 + 168) = 0LL;
                        LOBYTE(v243) = v243 & 0x7F;
                        Context2 = 0LL;
                        goto LABEL_863;
                      }
                      if ( v176 >= 0 )
                        *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
                    }
                    BYTE1(v243) |= 0x40u;
                    IoAtEof = *((_DWORD *)Context2 + 12);
                    Exception = IoAtEof;
                    if ( IoAtEof < 0 )
                    {
                      *(_DWORD *)(v3 + 16) = IoAtEof;
                      v177 = Exception;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2494429LL);
                      v178 = FsRtlNormalizeNtstatus(v177, -1073741591);
                      ExRaiseStatus(v178);
                    }
                    v102 = *(_QWORD *)v256;
                    if ( v267 )
                      a2[7] = v267;
                    else
                      a2[7] = BytesToWrite;
                    v101 = *(_QWORD *)v244;
LABEL_817:
                    if ( !Context2 )
                      goto LABEL_864;
                    if ( (v243 & 0x1000) != 0 && (v243 & 0x40) == 0 )
                    {
                      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
                        v190 = 0LL;
                      else
                        v190 = *((_QWORD *)Context2 + 7);
                      *(_QWORD *)(v102 + 104) = FileOffset.QuadPart + v190;
                    }
                    v197 = Context2;
                    *((_DWORD *)Context2 + 12) = IoAtEof;
                    if ( IoAtEof >= 0 && (v243 & 0x100) != 0 )
                      v197[7] = v267;
                    v198 = *(_DWORD **)(v3 + 168);
                    if ( (v243 & 1) != 0 )
                      NtfsPostWriteProcessing(
                        v3,
                        v198,
                        (__int64)Context2,
                        *(__int64 *)v244,
                        *(LARGE_INTEGER *)(*(_QWORD *)v244 + 40LL),
                        *(__int64 *)v257,
                        &v243,
                        v245);
                    else
                      NtfsPostWriteProcessing(
                        v3,
                        v198,
                        (__int64)Context2,
                        *(__int64 *)v244,
                        *(LARGE_INTEGER *)v257,
                        *(__int64 *)v257,
                        &v243,
                        v245);
                    if ( IoAtEof >= 0 )
                    {
                      LOBYTE(v245) = 0;
                      if ( v259 )
                      {
                        if ( (*(_DWORD *)(v259 + 8) & 0x4000) == 0 )
                        {
                          _InterlockedOr((volatile signed __int32 *)(v259 + 8), 0x4000u);
                          v199 = *(_QWORD *)(v259 + 128);
                          if ( v199 )
                          {
                            if ( !_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)(*(_QWORD *)v244 + 520LL),
                                    v199,
                                    0LL) )
                            {
                              *(_QWORD *)(v259 + 128) = 0LL;
                              if ( qword_1C0090420 )
                              {
                                qword_1C0090420(*(_QWORD *)(*(_QWORD *)v244 + 520LL));
                                _InterlockedIncrement64((volatile signed __int64 *)(v264 + 8760));
                              }
                            }
                          }
                          v3 = *(_QWORD *)v246;
                          IoAtEof = Exception;
                        }
                      }
                    }
                    v101 = *(_QWORD *)v244;
                    if ( *(_QWORD *)v244 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 64LL) )
                      goto LABEL_864;
                    NtfsCleanupTransaction(v3, IoAtEof, 0);
LABEL_863:
                    v101 = *(_QWORD *)v244;
LABEL_864:
                    if ( *(_QWORD *)v269 )
                    {
                      TxfDereferenceTxfVscb(*(PVOID *)v269);
                      v101 = *(_QWORD *)v244;
                    }
                    if ( !(_BYTE)v245 || IoAtEof == 259 )
                      goto LABEL_925;
                    if ( (v243 & 0x80u) != 0 )
                    {
                      if ( (v243 & 0x10) != 0 )
                      {
                        ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v255 + 112), 0);
                        if ( (*(_DWORD *)(v3 + 8) & 0x80000010) != 0 )
                          v200 = *(_QWORD *)(v3 + 168);
                        else
                          v200 = 0LL;
                        NtfsReleasePagingRefCount(v200, *(_QWORD *)(v255 + 104), 0LL);
                        LOBYTE(v243) = v243 & 0xEF;
                        v101 = *(_QWORD *)v244;
                      }
                      v201 = 0;
                      v202 = (_QWORD *)(v3 + 40);
                      while ( *v202 && *v202 != v255 )
                      {
                        ++v201;
                        ++v202;
                        if ( v201 >= 2 )
                          goto LABEL_880;
                      }
                      *(_QWORD *)(v3 + 8LL * v201 + 40) = v255;
                      v101 = *(_QWORD *)v244;
LABEL_880:
                      LOBYTE(v243) = v243 & 0x7F;
                    }
                    if ( (v243 & 0x40) != 0 )
                    {
LABEL_925:
                      if ( (v243 & 0x80u) != 0 )
                      {
                        if ( v3 && *(_DWORD *)(v3 + 20) )
                        {
                          if ( (v243 & 0x10) != 0 )
                          {
                            ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v255 + 112), 0);
                            if ( (*(_DWORD *)(v3 + 8) & 0x80000010) != 0 )
                              v215 = *(_QWORD *)(v3 + 168);
                            else
                              v215 = 0LL;
                            NtfsReleasePagingRefCount(v215, *(_QWORD *)(v255 + 104), 0LL);
                            LOBYTE(v243) = v243 & 0xEF;
                            v101 = *(_QWORD *)v244;
                          }
                          v216 = 0;
                          v217 = (_QWORD *)(v3 + 40);
                          while ( *v217 && *v217 != v255 )
                          {
                            ++v216;
                            ++v217;
                            if ( v216 >= 2 )
                              goto LABEL_941;
                          }
                          *(_QWORD *)(v3 + 8LL * v216 + 40) = v255;
                        }
                        else
                        {
                          NtfsReleasePaging(v3, v274, v101, (v243 & 0x10) != 0);
                          LOBYTE(v243) = v243 & 0xEF;
                        }
                        v101 = *(_QWORD *)v244;
                      }
LABEL_941:
                      if ( (_BYTE)v249 )
                      {
                        *(_DWORD *)(v3 + 12) &= ~0x800000u;
                        v101 = *(_QWORD *)v244;
                      }
                      if ( Context2 )
                      {
                        if ( (v243 & 0x400) != 0 )
                          NtfsReleaseFcbEx(v3, *(_QWORD *)(v101 + 168), 0);
                        if ( (v243 & 0x800) != 0 )
                        {
                          *(_QWORD *)(*(_QWORD *)(v3 + 104) + 184LL) = 0LL;
                          *(_DWORD *)(*(_QWORD *)(v3 + 104) + 4LL) &= ~2u;
                        }
                      }
                      v45 = Exception;
                      if ( NtfsStatusDebugFlags )
                      {
                        v218 = Exception < 0;
                        if ( !Exception )
                        {
LABEL_952:
                          LOBYTE(v4) = !v218;
                          v47 = (_IRP *)Context2;
                          v46 = Context2 == 0LL;
                          v241 = v4;
                          goto LABEL_153;
                        }
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2495340LL);
                      }
                      v218 = v45 < 0;
                      goto LABEL_952;
                    }
                    if ( *(_QWORD *)(v101 + 448) > *(_QWORD *)(v101 + 32) )
                    {
                      if ( (v243 & 0x400) != 0 )
                      {
                        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v101 + 168) + 104LL)
                                                                           + 64LL)) )
                        {
                          NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v244 + 168LL), 0);
                          BYTE1(v243) &= ~4u;
                        }
                        v101 = *(_QWORD *)v244;
                      }
                      NtfsAcquireExclusiveFcb(v3, v255, v101, 4);
                      v203 = *(_QWORD *)v244;
                      v204 = *(_QWORD *)(*(_QWORD *)v244 + 32LL);
                      if ( *(_QWORD *)(*(_QWORD *)v244 + 448LL) > v204
                        && (*(_BYTE *)(*(_QWORD *)v244 + 444LL) || (*(_DWORD *)(*(_QWORD *)v244 + 496LL) & 1) != 0) )
                      {
                        *(_QWORD *)(*(_QWORD *)v244 + 448LL) = v204;
                        v203 = *(_QWORD *)v244;
                      }
                      NtfsReleaseFcbEx(v3, *(_QWORD *)(v203 + 168), 0);
                      v101 = *(_QWORD *)v244;
                    }
                    FsRtlAcquireHeaderMutex(v101 + 104, v101 + 144);
                    v205 = *(_DWORD *)(v3 + 8);
                    v206 = *(_QWORD *)v244;
                    if ( (v205 & 0x20000) != 0 )
                    {
                      v207 = *(LARGE_INTEGER **)v268;
                      if ( *(_QWORD *)(*(_QWORD *)v244 + 32LL) == *(_QWORD *)(*(_QWORD *)v268 + 24LL) )
                      {
                        *(_DWORD *)(v3 + 8) = v205 & 0xFFFDFFFF;
                        v207[3].QuadPart = -1LL;
                        v206 = *(_QWORD *)v244;
                      }
                    }
                    if ( *(_QWORD *)(v206 + 40) <= *(_QWORD *)(v206 + 32) )
                    {
LABEL_922:
                      v214 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
                      if ( v214 )
                      {
                        *(_QWORD *)(v214 + 8) = *(_QWORD *)(v206 + 32);
                        v206 = *(_QWORD *)v244;
                      }
                      FsRtlReleaseHeaderMutex(v206 + 104, v206 + 144);
                      v101 = *(_QWORD *)v244;
                      goto LABEL_925;
                    }
                    if ( (*(_DWORD *)(v206 + 184) & 0x200) != 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495208LL);
                      v3 = *(_QWORD *)v246;
                      v206 = *(_QWORD *)v244;
                    }
                    v208 = *(_DWORD *)(v206 + 184);
                    if ( (v208 & 0x20000) != 0 )
                    {
                      v209 = *(_QWORD *)(v206 + 448);
                      v210 = *(_QWORD *)(v206 + 32);
                      if ( v209 < v210 )
                      {
                        v211 = (*(_DWORD *)(v206 + 184) & 0x200) == 0;
                        goto LABEL_915;
                      }
                      if ( *(_QWORD *)(v206 + 40) > v210 )
                      {
                        if ( !*(_QWORD *)(*(_QWORD *)(v206 + 272) + 16LL) || v210 == 0x7FFFFFFFFFFFFFFFLL )
                        {
                          if ( (v208 & 0x200) == 0 )
                          {
LABEL_919:
                            v213 = *(_QWORD *)(v206 + 32);
LABEL_920:
                            *(_QWORD *)(v206 + 448) = v213;
                            v206 = *(_QWORD *)v244;
                            goto LABEL_921;
                          }
                          v211 = v209 == v210;
LABEL_915:
                          if ( !v211 )
                          {
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495208LL);
                            v3 = *(_QWORD *)v246;
                            v206 = *(_QWORD *)v244;
                          }
                          goto LABEL_919;
                        }
                        v212 = (v210 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v212 < v209 )
                        {
                          if ( (v208 & 0x200) != 0 && v209 != v212 )
                          {
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495208LL);
                            v3 = *(_QWORD *)v246;
                            v206 = *(_QWORD *)v244;
                          }
                          v213 = (*(_QWORD *)(v206 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                          goto LABEL_920;
                        }
                      }
                    }
LABEL_921:
                    *(_QWORD *)(v206 + 40) = *(_QWORD *)(v206 + 32);
                    v206 = *(_QWORD *)v244;
                    goto LABEL_922;
                  }
LABEL_774:
                  if ( (*(_DWORD *)(v101 + 184) & 8) == 0 )
                    BYTE1(v243) ^= (BYTE1(v243) ^ (8 * *(_BYTE *)v154)) & 0x40;
                  if ( !*((_QWORD *)FileObject + 6) )
                  {
                    if ( !(_BYTE)v245 )
                    {
                      NtfsLockFsRtlHeader(v3, v101);
                      v101 = *(_QWORD *)v244;
                    }
                    if ( *(_QWORD *)(v101 + 32) > *(_QWORD *)(v101 + 24) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 2494510, 0, v255 + 8, v255, 0);
                      NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA70026102ELL);
                      v231 = *(_QWORD *)v246;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225730LL, 2494510LL);
                      NtfsRaiseStatusInternal(v231, -1073741566, v255 + 8, v255, 2494510LL);
                    }
                    NtfsInitializeCacheMap((__int64)FileObject, v101 + 24, 0LL, v101);
                    NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
                    if ( !(_BYTE)v245 )
                      NtfsUnlockFsRtlHeader(v3, *(__int64 *)v244);
                    CcSetReadAheadGranularity(FileObject, 0x10000u);
                    CcSetParallelFlushFile(FileObject, 1u);
                    v101 = *(_QWORD *)v244;
                  }
                  if ( (v243 & 0x2000) != 0 && (v5 & 4) == 0 )
                  {
                    v179 = *(_BYTE *)(v101 + 4) & 0x20;
                    if ( !v179
                      || (v180 = *(_QWORD *)(v101 + 512)) == 0
                      || (v181 = 1, (*(_DWORD *)(v180 + 24) & 0x800) == 0) )
                    {
                      v181 = 0;
                    }
                    if ( (*(_BYTE *)(v3 + 25) & 2) != 0
                      || v179 && (v182 = *(_QWORD *)(v101 + 512)) != 0 && (*(_DWORD *)(v182 + 24) & 0x800) != 0 )
                    {
                      v183 = 0LL;
                    }
                    else
                    {
                      v183 = Context2;
                    }
                    IoAtEof = TxfLogPriorToWrite(
                                v3,
                                (_DWORD)FileObject,
                                v269[0],
                                FileOffset.LowPart,
                                BytesToWrite,
                                (__int64)v183,
                                v181,
                                0);
                    Exception = IoAtEof;
                    v101 = *(_QWORD *)v244;
                    if ( IoAtEof < 0 )
                      goto LABEL_421;
                  }
                  if ( (v243 & 0x20) != 0 && (*v154 & 0x100) == 0 && !*(_BYTE *)(v101 + 444) )
                  {
                    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v101 + 168) + 112LL));
                    LOBYTE(v243) = v243 & 0xDF;
                    v101 = *(_QWORD *)v244;
                  }
                  v102 = *(_QWORD *)v256;
                  if ( (_BYTE)v245 )
                  {
                    v286 = *(struct _CC_FILE_SIZES *)(v101 + 24);
                    if ( *(__int64 *)v257 > *(_QWORD *)(v101 + 32) )
                    {
                      v286.FileSize.QuadPart = *(_QWORD *)v257;
                      *(_DWORD *)(*(_QWORD *)v256 + 80LL) |= 0x2000u;
                      v101 = *(_QWORD *)v244;
                    }
                    NtfsSetBothCacheSizes(v3, FileObject, &v286, v101);
                    if ( (v243 & 0x800) != 0 )
                      *(_QWORD *)(**(_QWORD **)v258 + 184LL) = &v286.FileSize;
                    v101 = *(_QWORD *)v244;
                    if ( (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x20000) == 0 )
                    {
                      v184 = (_QWORD *)(*(_QWORD *)v244 + 40LL);
                      v185 = *(_QWORD *)(*(_QWORD *)v244 + 40LL);
                      v186 = *(_QWORD *)(*(_QWORD *)v244 + 448LL);
                      if ( v185 <= v186 )
                      {
                        v184 = (_QWORD *)(*(_QWORD *)v244 + 448LL);
                        v271 = *(_QWORD *)v244 + 448LL;
                      }
                      else
                      {
                        v271 = *(_QWORD *)v244 + 40LL;
                      }
                      if ( v185 <= v186 )
                        v185 = v186;
                      if ( FileOffset.QuadPart > v185 )
                      {
                        if ( FileOffset.QuadPart - v185 > 4096 && BytesToWrite <= 8 )
                        {
                          v187 = BytesToWrite;
                          v188 = NtfsMapUserBuffer((__int64)Context2, 16);
                          v189 = memcmp(v188, &NtfsLarge0, (unsigned int)v187);
                          v279 = v189 == 0;
                          if ( !v189 )
                          {
                            *(_QWORD *)(*(_QWORD *)(v3 + 168) + 80LL) = 4LL;
                            LOBYTE(v243) = v243 | 1;
                            *((_QWORD *)Context2 + 7) = v187;
                            IoAtEof = 0;
                            Exception = 0;
                            v3 = *(_QWORD *)v246;
LABEL_816:
                            v101 = *(_QWORD *)v244;
                            goto LABEL_817;
                          }
                          LODWORD(v101) = v244[0];
                        }
                        if ( !(unsigned __int8)NtfsZeroData(v3, v101, FileObject, FileOffset.QuadPart - *v184) )
                        {
                          v232 = *(_QWORD *)v246;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225688LL, 2494804LL);
                          NtfsRaiseStatusInternal(v232, -1073741608, 0, 0, 2494804LL);
                        }
                        v101 = *(_QWORD *)v244;
                      }
                    }
                  }
                  if ( *(_DWORD *)(v101 + 436) )
                  {
                    v191 = *(_DWORD *)(v101 + 496);
                    if ( (v191 & 0x40000) == 0 )
                    {
                      if ( (v191 & 0x2000) == 0 )
                      {
                        NtfsAcquireExclusiveScbEx((_QWORD *)v3, v101, 0);
                        BYTE1(v243) |= 4u;
                        Exception = NtfsEnforceReservation(v3, *(__int64 *)v244);
                        if ( Exception < 0 )
                        {
                          v233 = Exception;
                          v234 = *(_QWORD *)v246;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2494839LL);
                          NtfsRaiseStatusInternal(v234, v233, 0, 0, 2494839LL);
                        }
                        NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v244 + 168LL), 0);
                        BYTE1(v243) &= ~4u;
                        v101 = *(_QWORD *)v244;
                      }
                      if ( !NtfsReserveClusters(v3, v101, FileOffset.QuadPart, BytesToWrite, 0) )
                      {
                        v235 = *(_QWORD *)v246;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225599LL, 2494848LL);
                        NtfsRaiseStatusInternal(v235, -1073741697, 0, 0, 2494848LL);
                      }
                    }
                  }
                  if ( (*(_BYTE *)(v3 + 25) & 2) != 0 )
                  {
                    v195 = (NTSTATUS *)((char *)Context2 + 48);
                    CcPrepareMdlWrite(
                      FileObject,
                      &FileOffset,
                      BytesToWrite,
                      (PMDL *)Context2 + 1,
                      (PIO_STATUS_BLOCK)Context2 + 3);
                    IoAtEof = *v195;
                    Exception = *v195;
                  }
                  else
                  {
                    v192 = NtfsMapUserBuffer((__int64)Context2, 16);
                    v284 = v192;
                    if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
                    {
                      *(_DWORD *)(v3 + 12) |= 0x800000u;
                      LOBYTE(v249) = 1;
                    }
                    if ( !(unsigned __int8)CcCopyWriteEx(
                                             FileObject,
                                             &FileOffset,
                                             BytesToWrite,
                                             *(_BYTE *)v154 & 1,
                                             v192,
                                             *((_QWORD *)Context2 + 19)) )
                    {
                      v236 = *(_QWORD *)v246;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225688LL, 2494885LL);
                      NtfsRaiseStatusInternal(v236, -1073741608, 0, 0, 2494885LL);
                    }
                    v193 = *(unsigned int *)(v3 + 16);
                    if ( (int)v193 < 0 )
                    {
                      v237 = *(_QWORD *)v246;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, v193, 2494889LL);
                      NtfsRaiseStatusInternal(v237, *(_DWORD *)(v3 + 16), 0, 0, 2494889LL);
                    }
                    if ( (_BYTE)v249 )
                    {
                      *(_DWORD *)(v3 + 12) &= ~0x800000u;
                      LOBYTE(v249) = 0;
                    }
                    v194 = Context2;
                    *((_DWORD *)Context2 + 12) = 0;
                    v194[7] = BytesToWrite;
                    IoAtEof = 0;
                    Exception = 0;
                  }
                  v101 = *(_QWORD *)v244;
                  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 176LL) + 4LL) & 0x4000000) == 0
                    || BytesToWrite < 0x10000 )
                  {
                    goto LABEL_817;
                  }
                  CcFlushCache(
                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v244 + 272LL) + 16LL),
                    &FileOffset,
                    BytesToWrite,
                    &IoStatus);
                  v196 = *(unsigned int *)(v3 + 16);
                  if ( (int)v196 < 0 )
                  {
                    v238 = *(_QWORD *)v246;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, v196, 2494977LL);
                    NtfsRaiseStatusInternal(v238, *(_DWORD *)(v3 + 16), 0, 0, 2494977LL);
                  }
                  if ( IoStatus.Status < 0 )
                  {
                    v239 = *(_QWORD *)v246;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)IoStatus.Status, 2494981LL);
                    NtfsRaiseStatusInternal(v239, IoStatus.Status, 0, 0, 2494981LL);
                  }
                  goto LABEL_816;
                }
                if ( (*(_DWORD *)(v101 + 184) & 8) != 0 )
                {
                  *(_DWORD *)Retrying = BytesToWrite;
                  if ( !NtfsAddAllocationForResidentWrite(
                          v3,
                          (__int64)Context2,
                          (__int64)FileObject,
                          v101,
                          FileOffset.QuadPart,
                          *(SIZE_T *)Retrying,
                          (v243 & 2) != 0,
                          (v243 & 0x2000) != 0) )
                  {
LABEL_682:
                    NtfsCheckpointCurrentTransaction(v3);
                    NtfsReleaseExclusiveFcbList(v3);
                    NtfsReleaseSharedResources(v3);
                    BYTE1(v243) &= ~4u;
                    v101 = *(_QWORD *)v244;
                    goto LABEL_683;
                  }
                  v101 = *(_QWORD *)v244;
                }
                if ( *(__int64 *)v257 > *(_QWORD *)(v101 + 24) )
                  NtfsAddAllocationForNonResidentWrite(
                    v3,
                    (_DWORD)FileObject,
                    v101,
                    v259,
                    FileOffset.QuadPart,
                    *(__int64 *)v257);
                goto LABEL_682;
              }
              if ( *(_BYTE *)IoGetTopLevelIrp() )
              {
                **(_DWORD **)(v3 + 168) |= 8u;
                v143 = 1;
                v261 = 1;
              }
            }
            v146 = *(__int64 **)v258;
            goto LABEL_627;
          }
          if ( (v243 & 0x8000) == 0 && (v243 & 2) != 0 )
          {
            BYTE1(v243) |= 0x80u;
            **(_DWORD **)v265 |= 1u;
          }
          else
          {
            if ( !*(_BYTE *)(v101 + 444) )
              goto LABEL_610;
            BYTE1(v243) |= 0x80u;
            **(_DWORD **)v265 |= 1u;
          }
          *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
          v101 = *(_QWORD *)v244;
LABEL_610:
          if ( (*(_DWORD *)(v101 + 184) & 0x20) == 0 )
          {
            NtfsAcquireResourceShared(v3, v101, 1u);
            BYTE1(v243) |= 4u;
            NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v244, 0LL);
            if ( **(_WORD **)v244 == 1794 )
              v142 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 104LL) + 64LL);
            else
              v142 = *(struct _ERESOURCE **)(*(_QWORD *)v244 + 8LL);
            ExReleaseResourceLite(v142);
            BYTE1(v243) &= ~4u;
            v101 = *(_QWORD *)v244;
          }
          goto LABEL_615;
        }
        NtfsPostUsnChangeWithOverrideOption(v3, FileOffset.QuadPart, BytesToWrite, 0LL);
LABEL_596:
        v101 = *(_QWORD *)v244;
        goto LABEL_597;
      }
      v116 = *(_QWORD *)v244;
      if ( !*(_BYTE *)(*(_QWORD *)v244 + 444LL) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x10) == 0
          || (v117 = *(_QWORD *)(*(_QWORD *)v244 + 168LL), (v118 = *(_QWORD *)(v117 + 320)) != 0)
          && *(_QWORD *)(v118 + 24)
          || (*(_DWORD *)(v117 + 4) & 0x20020100) != 0x20000000 )
        {
          v119 = v243 & 0x7F | ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(
                                                   v3,
                                                   *(_QWORD *)v244,
                                                   0LL) << 7);
          LOBYTE(v243) = v119;
          if ( v119 >= 0 )
            goto LABEL_513;
          if ( !*(_BYTE *)(*(_QWORD *)v244 + 444LL) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x10) == 0
              || (v120 = *(_QWORD *)(*(_QWORD *)v244 + 168LL), (v121 = *(_QWORD *)(v120 + 320)) != 0)
              && *(_QWORD *)(v121 + 24)
              || (v122 = *(_DWORD *)(v120 + 4), (v122 & 0x20100) != 0) )
            {
LABEL_513:
              if ( v119 >= 0 )
              {
                LOBYTE(v243) = v119 & 0xDF;
                IoAtEof = -1073741740;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_419;
                v100 = 2492946LL;
                goto LABEL_418;
              }
              goto LABEL_516;
            }
            if ( (v122 & 0x20000000) == 0 )
            {
              if ( (v122 & 0x10000000) != 0 )
                goto LABEL_513;
              if ( !(unsigned __int8)NtfsGetPurgeKernelEAState() )
              {
                v119 = v243;
                goto LABEL_513;
              }
            }
          }
          NtfsReleasePagingResourcePriv(v3, *(__int64 *)v244);
          v116 = *(_QWORD *)v244;
        }
      }
      v119 = v243 & 0x7F | ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v116, 0) << 7) | 0x20;
      LOBYTE(v243) = v119;
      goto LABEL_513;
    }
    v48 = 0;
    if ( (v243 & 0x40) == 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)v3, *(__int64 *)v244, 0);
      BYTE1(v243) |= 4u;
      v5 = 2;
      if ( v259 )
      {
        if ( *(_QWORD *)(v259 + 80) )
        {
          v40 = TxfSetupTransactionContextFromCcb(v3, (_DWORD)FileObject, 1, 0, 0LL);
          Exception = v40;
          if ( v40 >= 0 )
            v5 = 0;
        }
      }
      goto LABEL_188;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v244 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v244 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_185:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v244 + 272LL) + 16LL )
      {
        v5 = TxfSetupTransactionContextFromFcb(v3, v255, *(_QWORD *)v244, v3 + 360);
      }
      else
      {
        Exception = 0;
        v48 = 1;
      }
LABEL_188:
      if ( *(_DWORD *)(v3 + 20) )
        NtfsCheckpointCurrentTransaction(v3);
      if ( (v243 & 0x40) == 0
        && !v48
        && (*(_DWORD *)(v3 + 396) & 0x80008) == 0
        && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v244, v259) )
      {
        *((_QWORD *)Context2 + 7) = 0LL;
        v40 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491728LL);
        Exception = -1072103423;
        v48 = 1;
        v3 = *(_QWORD *)v246;
      }
      if ( (v243 & 0x400) != 0 )
      {
        NtfsReleaseExclusiveFcbList(v3);
        BYTE1(v243) &= ~4u;
      }
      if ( v40 < 0 || v48 )
      {
        v59 = *(_QWORD *)(v3 + 168);
        if ( v59 && (*v21 & 0x80000010) != 0 )
          *(_QWORD *)(v59 + 80) = 3LL;
        NtfsPreWriteReturn(v3, *(_QWORD *)v244, 0LL, &v243);
        v45 = Exception;
        if ( NtfsStatusDebugFlags && Exception )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2491768LL);
        v241 = v45 >= 0;
        goto LABEL_152;
      }
      if ( v5 && ((v5 & 4) == 0 || (v5 & 8) != 0) )
      {
        if ( (v5 & 1) != 0 )
        {
          v57 = *(_QWORD *)(v3 + 168);
          if ( v57 && (*v21 & 0x80000010) != 0 )
            *(_QWORD *)(v57 + 80) = 3LL;
          LOBYTE(v34) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(*(__int64 *)v246, (_IRP *)Context2, 0, v34, 1);
          NtfsPreWriteReturn(*(_QWORD *)v246, *(_QWORD *)v244, 0LL, &v243);
          return 0LL;
        }
      }
      else
      {
        LOBYTE(LowPart) = 1;
        *(_QWORD *)v269 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v244 + 512LL), 0LL, LowPart);
        BYTE1(v243) |= 0x20u;
      }
      v38 = v273;
      goto LABEL_211;
    }
    v49 = *(_QWORD *)v244;
    if ( !*(_BYTE *)(*(_QWORD *)v244 + 444LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x10) == 0
        || (v50 = *(_QWORD *)(*(_QWORD *)v244 + 168LL), (v51 = *(_QWORD *)(v50 + 320)) != 0) && *(_QWORD *)(v51 + 24)
        || (*(_DWORD *)(v50 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v243) = v243 & 0x7F | ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(
                                                         v3,
                                                         *(_QWORD *)v244,
                                                         0LL) << 7);
        if ( (v243 & 0x80u) == 0
          || !*(_BYTE *)(*(_QWORD *)v244 + 444LL)
          && ((*(_DWORD *)(*(_QWORD *)v244 + 184LL) & 0x10) == 0
           || (v52 = *(_QWORD *)(*(_QWORD *)v244 + 168LL), (v53 = *(_QWORD *)(v52 + 320)) != 0) && *(_QWORD *)(v53 + 24)
           || (v54 = *(_DWORD *)(v52 + 4), (v54 & 0x20100) != 0)
           || (v54 & 0x20000000) == 0 && ((v54 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState())) )
        {
LABEL_179:
          if ( (v243 & 0x80u) == 0 )
          {
            LOBYTE(v243) = v243 & 0xDF;
            *((_QWORD *)Context2 + 7) = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491677LL);
            NtfsPreWriteReturn(*(_QWORD *)v246, *(_QWORD *)v244, 0LL, &v243);
            v56 = *(_QWORD *)v246;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, 3221225556LL, 2491680LL);
            LOBYTE(v55) = a2 != 0LL;
            NtfsExtendedCompleteRequestInternal(v56, (_IRP *)Context2, -1073741740, v55, 0);
            return 3221225556LL;
          }
          goto LABEL_185;
        }
        NtfsReleasePagingResourcePriv(v3, *(__int64 *)v244);
        v49 = *(_QWORD *)v244;
      }
    }
    LOBYTE(v243) = v243 & 0x5F | ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v49, 0) << 7) | 0x20;
    goto LABEL_179;
  }
  Exception = v9[4];
  if ( (v9[1] & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)v10, 2491093LL);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(*(__int64 *)v246, (_IRP *)Context2, v10, v11, v10 >= 0);
    v12 = Exception;
    if ( NtfsStatusDebugFlags )
    {
      if ( Exception )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491094LL);
    }
    return (unsigned int)v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 2491102LL);
  if ( v10 == -1073741608 || v10 == -1073741432 || v10 == -1073741400 )
    Exception = -1073741823;
  v14 = Exception;
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v246, (unsigned int)Exception, 2491111LL);
  LOBYTE(v11) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v246, (_IRP *)Context2, v14, v11, v14 >= 0);
  v12 = Exception;
  if ( !NtfsStatusDebugFlags || !Exception )
    return (unsigned int)v12;
  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491112LL);
  return (unsigned int)v12;
}
