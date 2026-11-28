/*
 * XREFs of NtfsCommonWrite @ 0x1C00045D0
 * Callers:
 *     NtfsFsdWrite @ 0x1C0004140 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0003158 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsGetIoAtEof @ 0x1C0003350 (NtfsGetIoAtEof.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0003774 (NtfsNonCachedUsaWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C0003B18 (NtfsPostWriteProcessing.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0007CD8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C000933C (NtfsLockUserBuffer.c)
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsPrePostIrpInternal @ 0x1C0011E6C (NtfsPrePostIrpInternal.c)
 *     NtfsLockFsRtlHeader @ 0x1C0015EF4 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     NtfsFreeIoContext @ 0x1C001A980 (NtfsFreeIoContext.c)
 *     NtfsInitializeCacheMap @ 0x1C001B3F4 (NtfsInitializeCacheMap.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C001B7B0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIoContextAsync @ 0x1C001BF40 (NtfsSetIoContextAsync.c)
 *     NtfsInitializeIoContext @ 0x1C001E3A0 (NtfsInitializeIoContext.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C001E560 (NtfsIsCompressionFormatSupported.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsGetScbFileSizes @ 0x1C0020D20 (NtfsGetScbFileSizes.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsEnforceReservation @ 0x1C0021B64 (NtfsEnforceReservation.c)
 *     NtfsResidentWrite @ 0x1C00222CC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00227FC (NtfsAddAllocationForResidentWrite.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0024A2C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsVolumeDasdIo @ 0x1C002A248 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002AFAC (NtfsPreWriteReturn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_q @ 0x1C0041738 (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C004B50C (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0055EC4 (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C005A688 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C005A6EC (WPP_SF_iiP.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB688 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C0121520 (NtfsUpdateBackingFileObject.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012DC50 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C014DB9C (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(LARGE_INTEGER *Context1, _IRP *a2)
{
  LARGE_INTEGER *v3; // r14
  unsigned int v4; // eax
  __int64 v5; // r9
  unsigned __int64 v6; // r13
  LARGE_INTEGER *v7; // r12
  _DWORD *QuadPart; // rcx
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdi
  PIRP TopLevelIrp; // rax
  char v13; // al
  char v14; // dl
  __int64 v15; // r9
  LARGE_INTEGER *v16; // r8
  LARGE_INTEGER v17; // rcx
  __int64 LowPart; // r8
  __int64 v19; // r12
  __int64 v20; // rbx
  __int64 v21; // r9
  __int64 v22; // rdx
  LARGE_INTEGER PerformanceCounter; // rax
  char v24; // al
  __int64 *v25; // rsi
  char v26; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v28; // al
  unsigned __int8 v29; // dl
  __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // al
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  int v37; // ecx
  NTSTATUS IoAtEof; // ebx
  char v39; // si
  __int64 v40; // rdx
  __int64 v41; // r8
  LARGE_INTEGER v42; // rdi
  LARGE_INTEGER v43; // rcx
  int v44; // eax
  __int64 v45; // r10
  char v46; // si
  _DWORD *v47; // rcx
  __int64 v48; // r13
  NTSTATUS v49; // eax
  FILE_LOCK *v50; // rcx
  __int64 v51; // rdx
  int v52; // ecx
  ULONG v53; // edi
  __int64 v54; // rax
  NTSTATUS v55; // eax
  PIRP v56; // rsi
  _DWORD *v57; // rdx
  signed __int64 v58; // rdx
  __int64 v59; // rcx
  struct _ERESOURCE *v60; // rcx
  __int64 v61; // rdx
  _QWORD *v62; // rdx
  LARGE_INTEGER v63; // rax
  __int64 v64; // r8
  _QWORD *v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 HighPart; // rdx
  PIRP v70; // rsi
  char v71; // al
  char v72; // al
  char v73; // cl
  __int64 v74; // rdx
  char v75; // al
  __int64 v76; // rbx
  __int64 v77; // r8
  LARGE_INTEGER *v78; // rbx
  int v79; // eax
  int v80; // ebx
  int v81; // ebx
  const void *v82; // rax
  BOOL v83; // eax
  __int64 v84; // rdi
  __int64 v85; // r8
  char v86; // al
  int v87; // ebx
  int v88; // ecx
  __int64 v89; // r10
  LARGE_INTEGER v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rdi
  __int64 v93; // rdx
  LARGE_INTEGER *v94; // rcx
  LARGE_INTEGER v95; // rax
  int v96; // eax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  char v100; // dl
  __int64 v101; // rcx
  __int64 v102; // rax
  int v103; // eax
  char v104; // al
  __int64 v105; // rcx
  int v106; // eax
  int v107; // ebx
  __int64 v108; // rax
  int v109; // ecx
  int v110; // ebx
  int v111; // ebx
  int v112; // edi
  int v113; // ebx
  NTSTATUS v114; // ebx
  int v115; // edi
  int v116; // ebx
  struct _ERESOURCE *v117; // rcx
  BOOLEAN IsFastIoPossible; // al
  __int64 v119; // rax
  __int64 v120; // rcx
  char v121; // al
  IO_PRIORITY_HINT v122; // eax
  __int64 v123; // rax
  LARGE_INTEGER v124; // rdx
  LONGLONG v125; // r8
  __int64 v126; // rcx
  IO_PRIORITY_HINT v127; // eax
  IO_PRIORITY_HINT v128; // eax
  int v129; // eax
  int v130; // ebx
  __int64 v131; // rax
  NTSTATUS v132; // ebx
  NTSTATUS v133; // eax
  int v134; // ebx
  char v135; // cl
  __int64 v136; // rax
  int v137; // edx
  __int64 v138; // rax
  PIRP v139; // rcx
  int v140; // ebx
  NTSTATUS *v141; // rbx
  __int64 v142; // rdx
  NTSTATUS v143; // ebx
  bool v144; // sf
  int v145; // eax
  PIRP v146; // rdx
  __int64 v148; // rdx
  unsigned int j; // eax
  LARGE_INTEGER v150; // rdx
  int v151; // r8d
  unsigned __int8 v152; // cl
  unsigned __int8 v153; // cl
  char v154; // cl
  int v155; // ecx
  __int64 v156; // rcx
  __int64 v157; // r8
  int v158; // r9d
  unsigned int v159; // ebx
  bool v160; // sf
  int v161; // eax
  NTSTATUS v162; // ebx
  char v163; // di
  unsigned __int8 v164; // cl
  unsigned __int32 v165; // edi
  NTSTATUS v166; // ebx
  NTSTATUS v167; // ebx
  __int64 v168; // rdi
  __int64 v169; // rbx
  __int64 v170; // rdi
  __int64 v171; // rdi
  __int64 v172; // rax
  __int64 v173; // rbx
  __int64 v174; // rdi
  __int64 v175; // rbx
  __int16 v176; // ax
  __int64 v177; // rbx
  __int64 v178; // rbx
  __int64 v179; // rbx
  LARGE_INTEGER *v180; // rdi
  __int64 v181; // rcx
  NTSTATUS v182; // eax
  LARGE_INTEGER v183; // rdx
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // rax
  __int64 v187; // rcx
  __int64 v188; // rax
  int v189; // eax
  __int64 v190; // r9
  LARGE_INTEGER *v191; // rdi
  LARGE_INTEGER v192; // rcx
  LARGE_INTEGER v193; // rcx
  int v194; // ebx
  LARGE_INTEGER *v195; // rbx
  __int64 v196; // r9
  LARGE_INTEGER *v197; // rbx
  __int64 v198; // rax
  LARGE_INTEGER v199; // rdx
  unsigned int i; // eax
  LARGE_INTEGER v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  LONG v204; // ecx
  __int64 v205; // r8
  LARGE_INTEGER *v206; // rdx
  int v207; // r9d
  signed __int64 v208; // rdx
  __int64 v209; // rcx
  signed __int64 v210; // rcx
  unsigned __int64 v211; // rax
  __int64 v212; // rdx
  __int64 v213; // rbx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-208h]
  BOOL PostIrpRoutinea; // [rsp+20h] [rbp-208h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-200h]
  int v217; // [rsp+40h] [rbp-1E8h] BYREF
  int v218[2]; // [rsp+48h] [rbp-1E0h] BYREF
  int v219; // [rsp+50h] [rbp-1D8h] BYREF
  int v220[2]; // [rsp+58h] [rbp-1D0h]
  NTSTATUS Exception; // [rsp+60h] [rbp-1C8h]
  PIRP Irp; // [rsp+68h] [rbp-1C0h]
  int v223; // [rsp+70h] [rbp-1B8h]
  ULONG Size; // [rsp+74h] [rbp-1B4h]
  int Size_4; // [rsp+78h] [rbp-1B0h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1A8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-1A0h]
  int v228[2]; // [rsp+90h] [rbp-198h]
  __int64 v229; // [rsp+98h] [rbp-190h] BYREF
  int v230[2]; // [rsp+A0h] [rbp-188h]
  int v231[2]; // [rsp+A8h] [rbp-180h]
  int v232; // [rsp+B0h] [rbp-178h]
  __int64 v233; // [rsp+B8h] [rbp-170h] BYREF
  int v234; // [rsp+C0h] [rbp-168h]
  __int64 v235; // [rsp+C8h] [rbp-160h] BYREF
  int v236[2]; // [rsp+D0h] [rbp-158h]
  int v237; // [rsp+D8h] [rbp-150h]
  int v238; // [rsp+DCh] [rbp-14Ch]
  int v239[2]; // [rsp+E0h] [rbp-148h]
  __int64 v240; // [rsp+E8h] [rbp-140h]
  __int64 v241; // [rsp+F0h] [rbp-138h]
  PFILE_OBJECT v242; // [rsp+F8h] [rbp-130h]
  LARGE_INTEGER v243; // [rsp+100h] [rbp-128h]
  PFILE_OBJECT v244; // [rsp+108h] [rbp-120h]
  __int64 v245; // [rsp+110h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+118h] [rbp-110h] BYREF
  BOOL v247; // [rsp+12Ch] [rbp-FCh]
  LONGLONG v248; // [rsp+130h] [rbp-F8h]
  __int64 v249; // [rsp+138h] [rbp-F0h]
  LARGE_INTEGER v250; // [rsp+140h] [rbp-E8h]
  __int64 v251; // [rsp+148h] [rbp-E0h]
  __int64 v252; // [rsp+150h] [rbp-D8h]
  _BYTE v253[96]; // [rsp+160h] [rbp-C8h] BYREF
  struct _CC_FILE_SIZES v254; // [rsp+1C0h] [rbp-68h] BYREF
  __int64 v255; // [rsp+1D8h] [rbp-50h] BYREF
  LARGE_INTEGER v256; // [rsp+1E0h] [rbp-48h]
  __int64 v257; // [rsp+1E8h] [rbp-40h]

  v3 = Context1;
  *(_QWORD *)v220 = Context1;
  Irp = a2;
  memset(v253, 0, 0x58uLL);
  v237 = 0;
  memset(&v254, 0, sizeof(v254));
  LODWORD(v240) = 0;
  v238 = 0;
  LOBYTE(v219) = 0;
  LOBYTE(Size_4) = 0;
  v255 = 0LL;
  v256.QuadPart = 0LL;
  v257 = 0LL;
  *(_QWORD *)v228 = 0LL;
  LOBYTE(v223) = 0;
  v217 = 0;
  v232 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v239 = *((_QWORD *)Irp + 23);
  v245 = *(_QWORD *)v239;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v239 + 48LL);
  v244 = FileObject;
  v4 = NtfsDecodeFileObject(
         (_DWORD)v3,
         (_DWORD)FileObject,
         (unsigned int)&v235,
         (unsigned int)&v229,
         (__int64)v218,
         (__int64)&v233,
         1);
  v6 = v4;
  if ( ((v4 - 2) & 0xFFFFFFFC) != 0 || v4 == 3 )
  {
    v213 = *(_QWORD *)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225488LL, 2491064LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v213, Irp, 3221225488LL, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491065LL);
    return 3221225488LL;
  }
  v7 = v3 + 17;
  *(_QWORD *)v231 = v3 + 17;
  QuadPart = (_DWORD *)v3[17].QuadPart;
  v9 = QuadPart[5];
  v10 = *(_QWORD *)v218;
  if ( v9 < 0
    && (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x2000) == 0
    && *(_QWORD *)v218 != *(_QWORD *)(v235 + 64)
    && (QuadPart[107] & 0x80u) == 0 )
  {
    Exception = QuadPart[5];
    if ( (QuadPart[1] & 0x1000000) != 0 )
    {
      v165 = Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2491087LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(_QWORD *)v220, Irp, v165, v10, v9 >= 0);
      v159 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491088LL);
    }
    else
    {
      v166 = Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491096LL);
      if ( v166 == -1073741608 || v166 == -1073741432 || v166 == -1073741400 )
        Exception = -1073741823;
      v167 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2491105LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(_QWORD *)v220, Irp, (unsigned int)v167, v10, v167 >= 0);
      v159 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491106LL);
        return v159;
      }
    }
    return v159;
  }
  if ( (*(_DWORD *)(v235 + 4) & 0xA000021) != 1 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v155 = *(_DWORD *)(v235 + 4);
    if ( (v155 & 0x20) != 0 )
    {
      v159 = -1073741431;
      v168 = *(_QWORD *)v220;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225865LL, 2491142LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v168, Irp, 3221225865LL, v10, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491143LL);
        return 3221225865LL;
      }
      return v159;
    }
    if ( (v155 & 0x8000000) != 0 || (v155 & 1) == 0 && v4 != 4 )
    {
      v159 = -1073741202;
      v170 = *(_QWORD *)v220;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221226094LL, 2491154LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v170, Irp, 3221226094LL, v10, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491155LL);
        return 3221226094LL;
      }
      return v159;
    }
    if ( (v155 & 0x2000000) != 0 )
    {
      v169 = *(_QWORD *)v220;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225634LL, 2491164LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v169, Irp, 3221225634LL, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491165LL);
      return 3221225634LL;
    }
    v10 = *(_QWORD *)v218;
  }
  if ( (*(_DWORD *)(v10 + 496) & 0x1000000) != 0 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v159 = -1073741816;
    v171 = *(_QWORD *)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225480LL, 2491181LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v171, Irp, 3221225480LL, v10, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491182LL);
      return 3221225480LL;
    }
    return v159;
  }
  v11 = (__int64)&v3[1].QuadPart + 4;
  *(_QWORD *)v236 = (char *)v3 + 12;
  BYTE1(v217) ^= (BYTE1(v217) ^ (BYTE4(v3[1].QuadPart) << 6)) & 0x40;
  LOBYTE(v217) = (v217 ^ (16 * *((_BYTE *)Irp + 16))) & 0x20 ^ v217;
  LOBYTE(v217) = v217 ^ (v217 ^ (2 * *((_BYTE *)Irp + 16))) & 2;
  v242 = FileObject;
  BYTE1(v217) ^= (BYTE1(v217) ^ (4 * *((_BYTE *)FileObject + 80))) & 8;
  if ( v3 == (LARGE_INTEGER *)v7->QuadPart
    && (TopLevelIrp = IoGetTopLevelIrp(), v10 = *(_QWORD *)v218, *(_BYTE *)TopLevelIrp) )
  {
    v13 = 8;
  }
  else
  {
    v13 = 0;
  }
  v14 = v13 | v217 & 0xF7;
  LOBYTE(v217) = v14;
  if ( (v14 & 2) != 0
    && (*(_DWORD *)(v10 + 184) & 0x1000000) != 0
    && (*(_BYTE *)(v7->QuadPart + 28) != 13
     || (v172 = *(_QWORD *)(v7->QuadPart + 104)) == 0
     || *(_DWORD *)(*(_QWORD *)(v172 + 184) + 24LL) != 590047) )
  {
    v173 = *(_QWORD *)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221227536LL, 2491223LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v173, Irp, 3221227536LL, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491224LL);
    return 3221227536LL;
  }
  if ( v233 && (*(_DWORD *)(v233 + 4) & 0x2000) != 0 && (v14 & 0x20) == 0 )
  {
    v159 = -1073741811;
    v174 = *(_QWORD *)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225485LL, 2491235LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v174, Irp, 3221225485LL, v10, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491236LL);
      return 3221225485LL;
    }
    return v159;
  }
  if ( *(_DWORD *)(v10 + 500) == 3 && *(_DWORD *)(v10 + 240) == 128 )
  {
    v175 = *(_QWORD *)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221226659LL, 2491248LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v175, Irp, 3221226659LL, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 2491249LL);
    return 3221226659LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(v10 + 496) & 0x20) == 0 )
  {
    v176 = *(_WORD *)(v10 + 444);
    if ( ((v176 & 0x80FF) != 0 || (v176 & 0x4000) != 0 || (*(_DWORD *)(v10 + 184) & 8) != 0)
      && *(_DWORD *)(v10 + 240) == 128
      && !*(_DWORD *)(v10 + 432) )
    {
      v177 = *(_QWORD *)v220;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221226650LL, 2491279LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v177, Irp, 3221226650LL, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491280LL);
      return 3221226650LL;
    }
  }
  if ( (*(_DWORD *)(v10 + 184) & 0x20000) != 0 )
  {
    if ( (v14 & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (v3[2].LowPart & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_76b278dcf2a239a1157260a2ed0f2983_Traceguids, v10);
      }
      v178 = *(_QWORD *)v220;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221226650LL, 2491310LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v178, Irp, 3221226650LL, v10, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491311LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (v14 & 2) != 0 )
      LOBYTE(v217) = v14 & 0xFD;
  }
  if ( *(_DWORD *)(v10 + 528) )
  {
    v179 = *(_QWORD *)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221226637LL, 2491337LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v179, Irp, 3221226637LL, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491338LL);
    return 3221226637LL;
  }
  NtfsUpdateFileTimestampsFromNonpagedFcb(v229, 0LL);
  if ( (v217 & 0x4000) == 0 && (v217 & 0x20) != 0 )
  {
    if ( (LARGE_INTEGER *)v7->QuadPart == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v218 + 444LL) >= 0 )
        goto LABEL_21;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v218 + 444LL) >= 0 )
    {
      v3 = *(LARGE_INTEGER **)v220;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_21;
    }
    BYTE1(v217) |= 0x40u;
    *(_DWORD *)v11 |= 1u;
  }
LABEL_21:
  v16 = *(LARGE_INTEGER **)v239;
  if ( (*(_DWORD *)v11 & 0x20000) != 0
    && *(_QWORD *)(*(_QWORD *)v218 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v239 + 24LL)
                                                            + *(unsigned int *)(*(_QWORD *)v239 + 8LL)) )
  {
    *(_DWORD *)v11 &= ~0x20000u;
    v16[3].QuadPart = -1LL;
  }
  v17 = v16[3];
  FileOffset = v17;
  LowPart = v16[1].LowPart;
  Size = LowPart;
  v19 = (unsigned int)LowPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - v17.QuadPart < LowPart && v17.QuadPart >= 0 )
  {
    v159 = -1073741811;
    v180 = *(LARGE_INTEGER **)v220;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225485LL, 2491418LL);
    LOBYTE(v15) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v180, Irp, 3221225485LL, v15, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491419LL);
      return 3221225485LL;
    }
    return v159;
  }
  *(_QWORD *)v230 = v17.QuadPart + LowPart;
  if ( !Size )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    LOBYTE(v15) = 1;
    goto LABEL_747;
  }
  if ( !*(_QWORD *)(*(_QWORD *)v218 + 512LL) )
    goto LABEL_25;
  v162 = 0;
  Exception = 0;
  if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x200040) != 0 )
  {
    if ( (v217 & 0x20) == 0 )
    {
      if ( v233 )
      {
        v181 = *(_QWORD *)(v233 + 80);
        if ( v181 )
        {
          if ( (*(_DWORD *)(v181 + 4) & 2) == 0 )
          {
            v182 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, 0LL);
            if ( v182 >= 0 )
              v182 = 0;
            Exception = v182;
          }
        }
      }
    }
    v183 = v3[25];
    if ( v183.QuadPart && (*(_DWORD *)v11 & 0x80000010) != 0 )
      *(_QWORD *)(v183.QuadPart + 80) = 3LL;
    NtfsPreWriteReturn(v3, *(_QWORD *)v218, 0LL, &v217);
    v143 = Exception;
    if ( NtfsStatusDebugFlags && Exception )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2491547LL);
    PostIrpRoutinea = v143 >= 0;
    goto LABEL_860;
  }
  if ( *(_DWORD *)(*(_QWORD *)v218 + 240LL) != 128 )
  {
LABEL_25:
    v20 = 0LL;
    goto LABEL_26;
  }
  v163 = 0;
  if ( (v217 & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)v218 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_716:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v218 + 272LL) + 16LL )
      {
        v232 = TxfSetupTransactionContextFromFcb(v3, v229, *(_QWORD *)v218, &v3[49]);
      }
      else
      {
        Exception = 0;
        v163 = 1;
      }
      goto LABEL_718;
    }
    v184 = *(_QWORD *)v218;
    if ( !*(_BYTE *)(*(_QWORD *)v218 + 444LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x10) == 0
        || (v185 = *(_QWORD *)(*(_QWORD *)v218 + 168LL), (v186 = *(_QWORD *)(v185 + 320)) != 0)
        && *(_QWORD *)(v186 + 24)
        || (*(_DWORD *)(v185 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v217) = (v217 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(
                                                   v3,
                                                   *(_QWORD *)v218,
                                                   0LL) << 6)) & 0x40 ^ v217;
        if ( (v217 & 0x40) == 0
          || !*(_BYTE *)(*(_QWORD *)v218 + 444LL)
          && ((*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x10) == 0
           || (v187 = *(_QWORD *)(*(_QWORD *)v218 + 168LL), (v188 = *(_QWORD *)(v187 + 320)) != 0)
           && *(_QWORD *)(v188 + 24)
           || (v189 = *(_DWORD *)(v187 + 4), (v189 & 0x20100) != 0)
           || (v189 & 0x20000000) == 0 && ((v189 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState())) )
        {
LABEL_882:
          if ( (v217 & 0x40) == 0 )
          {
            LOBYTE(v217) = v217 & 0xEF;
            *((_QWORD *)Irp + 7) = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491664LL);
            NtfsPreWriteReturn(*(_QWORD *)v220, *(_QWORD *)v218, 0LL, &v217);
            v191 = *(LARGE_INTEGER **)v220;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225556LL, 2491667LL);
            LOBYTE(v190) = a2 != 0LL;
            NtfsExtendedCompleteRequestInternal(v191, Irp, 3221225556LL, v190, 0);
            return 3221225556LL;
          }
          goto LABEL_716;
        }
        NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v218);
        v184 = *(_QWORD *)v218;
      }
    }
    LOBYTE(v217) = v217 ^ (v217 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v184, 0LL) << 6)) & 0x40 | 0x10;
    goto LABEL_882;
  }
  NtfsAcquireExclusiveScbEx(v3, *(_QWORD *)v218, 0LL);
  BYTE1(v217) |= 2u;
  v232 = 2;
  if ( v233 )
  {
    if ( *(_QWORD *)(v233 + 80) )
    {
      v162 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, 0LL);
      Exception = v162;
      if ( v162 >= 0 )
        v232 = 0;
    }
  }
LABEL_718:
  if ( v3[3].LowPart )
    NtfsCheckpointCurrentTransaction(v3, 1LL);
  if ( (v217 & 0x20) == 0
    && !v163
    && (v3[53].HighPart & 0x80008) == 0
    && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v218, v233) )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v162 = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491715LL);
    Exception = -1072103423;
    v163 = 1;
    v3 = *(LARGE_INTEGER **)v220;
  }
  if ( (v217 & 0x200) != 0 )
  {
    NtfsReleaseExclusiveFcbList(v3, 1LL);
    BYTE1(v217) &= ~2u;
  }
  if ( v162 < 0 || v163 )
  {
    v193 = v3[25];
    if ( v193.QuadPart && (**(_DWORD **)v236 & 0x80000010) != 0 )
      *(_QWORD *)(v193.QuadPart + 80) = 3LL;
    NtfsPreWriteReturn(v3, *(_QWORD *)v218, 0LL, &v217);
    v143 = Exception;
    if ( NtfsStatusDebugFlags && Exception )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2491755LL);
    PostIrpRoutinea = v143 >= 0;
LABEL_860:
    LOBYTE(v21) = a2 != 0LL;
LABEL_710:
    v146 = Irp;
    goto LABEL_627;
  }
  if ( v232 && ((v232 & 4) == 0 || (v232 & 8) != 0) )
  {
    if ( (v232 & 1) != 0 )
    {
      v192 = v3[25];
      if ( v192.QuadPart && (**(_DWORD **)v236 & 0x80000010) != 0 )
        *(_QWORD *)(v192.QuadPart + 80) = 3LL;
      LOBYTE(v15) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(_QWORD *)v220, Irp, 0LL, v15, 1);
      NtfsPreWriteReturn(*(_QWORD *)v220, *(_QWORD *)v218, 0LL, &v217);
      return 0LL;
    }
    v20 = 0LL;
  }
  else
  {
    LOBYTE(LowPart) = 1;
    v20 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v218 + 512LL), 0LL, LowPart);
    *(_QWORD *)v228 = v20;
    BYTE1(v217) |= 0x10u;
  }
  v11 = *(_QWORD *)v236;
LABEL_26:
  if ( *(_BYTE *)(*(_QWORD *)v218 + 444LL) || (v217 & 0x1000) != 0 )
  {
    BYTE1(v217) |= 0x40u;
    *(_DWORD *)v11 |= 1u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x10000000) != 0 )
  {
    *(_DWORD *)v11 |= 0x10000000u;
    NtfsLockUserBuffer(v3, Irp, 0LL, Size);
  }
  if ( (v217 & 0x1000) != 0 && (v3->HighPart & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL)
                                                                            + 320LL)
                                                                + 24LL)
                                                    + 312LL));
    v3 = *(LARGE_INTEGER **)v220;
  }
  if ( (((*(_DWORD *)v11 & 8) == 0) & (unsigned __int8)~((unsigned __int8)v217 >> 1)) != 0
    && !CcCanIWrite(FileObject, Size, (*(_DWORD *)v11 & 0x41) == 1, (v3->HighPart & 8) != 0) )
  {
    v194 = v3->HighPart & 8;
    LOBYTE(v151) = 1;
    NtfsPrePostIrpInternal((_DWORD)v3, (_DWORD)Irp, v151, 0, 1);
    v3->HighPart |= 8u;
    if ( !v194 && *(_QWORD *)(v235 + 8376) )
      v3[60] = KeQueryPerformanceCounter(0LL);
    if ( (v217 & 0x1000) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL)
                                                                              + 320LL)
                                                                  + 24LL)
                                                      + 312LL));
      v3 = *(LARGE_INTEGER **)v220;
    }
    CcDeferWrite(FileObject, NtfsAddToWorkque, v3, Irp, Size, v194 != 0);
    NtfsPreWriteReturn(v3, *(_QWORD *)v218, *(_QWORD *)v228, &v217);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491989LL);
    return 259LL;
  }
  NtfsInitializeIoContext(v3, v253, (v217 & 0x20) != 0);
  v22 = v235;
  if ( *(_QWORD *)(v235 + 8376) )
  {
    if ( (v3->HighPart & 8) == 0 || (PerformanceCounter = v3[60], PerformanceCounter.QuadPart <= 19) )
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)(v3[25].QuadPart + 80) = PerformanceCounter;
    HIDWORD(v240) = 0;
    v24 = 0;
    if ( (v217 & 0x22) == 0 )
      v24 = 4;
    HIBYTE(v240) = v24 | (*(_DWORD *)v11 >> 2) & 2 | ((unsigned __int8)(v217 & 0x20 | (BYTE1(v217) >> 4) & 4) >> 2);
    *(_DWORD *)v3[25].QuadPart |= HIDWORD(v240);
    v22 = v235;
  }
  if ( (_DWORD)v6 == 4 )
  {
    if ( (*(_DWORD *)(v22 + 4) & 2) == 0 && (*(_DWORD *)(v22 + 24) & 0x40000) != 0 )
    {
      v195 = *(LARGE_INTEGER **)v220;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221226650LL, 2492075LL);
      LOBYTE(v21) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v195, Irp, 3221226650LL, v21, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2492076LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (*(_DWORD *)(v22 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v239 + 2LL) & 0x10) != 0 )
    {
      v156 = *(_QWORD *)v218;
      v157 = FileOffset.QuadPart;
    }
    else
    {
      v157 = FileOffset.QuadPart;
      v156 = *(_QWORD *)v218;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v218 + 32LL)
        && *(__int64 *)v230 > (unsigned int)(16 * *(_DWORD *)(v22 + 364)) )
      {
        NtfsPreWriteReturn(v3, *(_QWORD *)v218, v20, &v217);
        v197 = *(LARGE_INTEGER **)v220;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225506LL, 2492095LL);
        LOBYTE(v196) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v197, Irp, 3221225506LL, v196, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492096LL);
        return 3221225506LL;
      }
    }
    v158 = v233;
    if ( (*(_DWORD *)(v233 + 4) & 0x100) != 0 )
    {
LABEL_696:
      if ( (v217 & 0x4000) == 0 )
      {
        NtfsSetIoContextAsync((_DWORD)v3, v156, Size, v233, 0LL);
        v158 = v233;
        LODWORD(v156) = v218[0];
        v157 = FileOffset.QuadPart;
      }
      v159 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)Irp, v156, v158, v157, Size);
      Exception = v159;
      if ( (v159 & 0x80000000) == 0 )
        NtfsUpdateFileTimestampsForModification(FileObject, v229, v233);
      if ( (v217 & 0x800) != 0 && (v217 & 0x20) == 0 && (v159 & 0x80000000) == 0 )
        *((_QWORD *)FileObject + 13) = *((_QWORD *)Irp + 7) + FileOffset.QuadPart;
      NtfsPreWriteReturn(v3, *(_QWORD *)v218, *(_QWORD *)v228, &v217);
      if ( (v217 & 0x4000) == 0 )
        return v159;
      v143 = Exception;
      if ( NtfsStatusDebugFlags )
      {
        v160 = Exception < 0;
        if ( !Exception )
          goto LABEL_707;
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2492211LL);
      }
      v160 = v143 < 0;
LABEL_707:
      v161 = !v160;
      PostIrpRoutinea = v161;
      LOBYTE(v21) = 1;
      goto LABEL_710;
    }
    if ( v157 >= 0 )
    {
      v198 = *(_QWORD *)(v156 + 32);
      if ( v198 > v157 )
      {
        if ( v198 < *(__int64 *)v230 )
          Size = v198 - v157;
        goto LABEL_696;
      }
    }
    v199 = v3[25];
    if ( v199.QuadPart && (*(_DWORD *)v11 & 0x80000010) != 0 )
    {
      *(_QWORD *)(v199.QuadPart + 80) = 3LL;
      v156 = *(_QWORD *)v218;
    }
    NtfsPreWriteReturn(v3, v156, v20, &v217);
    LOBYTE(v15) = a2 != 0LL;
LABEL_747:
    NtfsExtendedCompleteRequestInternal(*(_QWORD *)v220, Irp, 0LL, v15, 1);
    return 0LL;
  }
  if ( (v217 & 0x20) == 0 )
  {
LABEL_40:
    v25 = *(__int64 **)v231;
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(v22 + 1944);
    *(_QWORD *)v230 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v239 + 8LL);
  }
  v148 = *(_QWORD *)(v235 + 800) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  if ( (*(_DWORD *)(v229 + 4) & 0x100) != 0 )
  {
    if ( *(_QWORD *)v218 == *(_QWORD *)(v235 + 64) )
    {
      ++*(_QWORD *)(v148 + 432);
      *(_QWORD *)(v148 + 440) += v19;
    }
    else
    {
      ++*(_QWORD *)(v148 + 80);
      *(_QWORD *)(v148 + 88) += v19;
    }
    v3 = *(LARGE_INTEGER **)v220;
    if ( *(_QWORD *)v218 == *(_QWORD *)(v235 + 48) )
    {
      ++*(_QWORD *)(v148 + 128);
      *(_QWORD *)(v148 + 136) += v19;
      v25 = *(__int64 **)v231;
      if ( v3 == **(LARGE_INTEGER ***)v231 )
      {
        ++*(_DWORD *)(v148 + 164);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v231 + 192LL) )
      {
        ++*(_DWORD *)(v148 + 160);
      }
      else
      {
        ++*(_DWORD *)(v148 + 168);
        v152 = *(_BYTE *)(*v25 + 28);
        if ( v152 <= 9u )
        {
          if ( v152 )
          {
            switch ( v152 )
            {
              case 4u:
                ++*(_DWORD *)(v148 + 144);
                break;
              case 6u:
                ++*(_DWORD *)(v148 + 152);
                break;
              case 9u:
                ++*(_DWORD *)(v148 + 156);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v148 + 148);
          }
        }
      }
    }
    else if ( *(_QWORD *)v218 == *(_QWORD *)(v235 + 56) )
    {
      ++*(_QWORD *)(v148 + 176);
      *(_QWORD *)(v148 + 184) += v19;
      v25 = *(__int64 **)v231;
      if ( v3 == **(LARGE_INTEGER ***)v231 )
      {
        ++*(_DWORD *)(v148 + 212);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v231 + 192LL) )
      {
        ++*(_DWORD *)(v148 + 208);
      }
      else
      {
        ++*(_DWORD *)(v148 + 216);
        v154 = *(_BYTE *)(*v25 + 28);
        if ( v154 == 4 )
        {
          ++*(_DWORD *)(v148 + 192);
        }
        else if ( v154 )
        {
          if ( v154 == 6 )
          {
            ++*(_DWORD *)(v148 + 200);
          }
          else if ( v154 == 9 )
          {
            ++*(_DWORD *)(v148 + 204);
          }
        }
        else
        {
          ++*(_DWORD *)(v148 + 196);
        }
      }
    }
    else
    {
      if ( *(_QWORD *)v218 == *(_QWORD *)(v235 + 32) )
      {
        ++*(_QWORD *)(v148 + 240);
        *(_QWORD *)(v148 + 248) += v19;
        goto LABEL_40;
      }
      v25 = *(__int64 **)v231;
      if ( *(_QWORD *)v218 == *(_QWORD *)(v235 + 72) )
      {
        ++*(_QWORD *)(v148 + 272);
        *(_QWORD *)(v148 + 280) += v19;
        if ( v3 == (LARGE_INTEGER *)*v25 )
        {
          ++*(_DWORD *)(v148 + 292);
        }
        else if ( *(_QWORD *)(*v25 + 192) )
        {
          ++*(_DWORD *)(v148 + 288);
        }
        else
        {
          ++*(_DWORD *)(v148 + 296);
          v153 = *(_BYTE *)(*v25 + 28);
          if ( v153 <= 9u )
          {
            if ( v153 )
            {
              switch ( v153 )
              {
                case 4u:
                  ++*(_DWORD *)(v148 + 300);
                  break;
                case 6u:
                  ++*(_DWORD *)(v148 + 308);
                  break;
                case 9u:
                  ++*(_DWORD *)(v148 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v148 + 304);
            }
          }
        }
      }
      else if ( *(_QWORD *)v218 == *(_QWORD *)(v235 + 208) )
      {
        ++*(_QWORD *)(v148 + 336);
        *(_QWORD *)(v148 + 344) += v19;
        if ( v3 == (LARGE_INTEGER *)*v25 )
        {
          ++*(_DWORD *)(v148 + 356);
        }
        else if ( *(_QWORD *)(*v25 + 192) )
        {
          ++*(_DWORD *)(v148 + 352);
        }
        else
        {
          ++*(_DWORD *)(v148 + 360);
          v164 = *(_BYTE *)(*v25 + 28);
          if ( v164 <= 9u )
          {
            if ( v164 )
            {
              switch ( v164 )
              {
                case 4u:
                  ++*(_DWORD *)(v148 + 364);
                  break;
                case 6u:
                  ++*(_DWORD *)(v148 + 372);
                  break;
                case 9u:
                  ++*(_DWORD *)(v148 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v148 + 368);
            }
          }
        }
      }
    }
  }
  else
  {
    v3 = *(LARGE_INTEGER **)v220;
    v25 = *(__int64 **)v231;
    if ( *(_DWORD *)(*(_QWORD *)v218 + 240LL) == 128 )
    {
      ++*(_QWORD *)(v148 + 32);
      *(_QWORD *)(v148 + 40) += v19;
    }
    else
    {
      ++*(_QWORD *)(v148 + 400);
      *(_QWORD *)(v148 + 408) += v19;
    }
  }
LABEL_41:
  if ( (v217 & 0x22) != 2 )
    *(_DWORD *)(*(_QWORD *)v218 + 208LL) = 0;
  Exception = 0;
  if ( (v217 & 0x20) != 0 )
  {
    if ( v233 && (*(_DWORD *)(v233 + 8) & 0x2000) != 0 )
      v3[33].LowPart = *(_DWORD *)(v233 + 100);
    if ( v3 == (LARGE_INTEGER *)*v25 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 104LL) + 64LL))
        || *(_QWORD *)(*(_QWORD *)v218 + 16LL)
        && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 112LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
      }
    }
    else if ( (*(_DWORD *)(*v25 + 12) & 8) != 0
           && ((*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x20) == 0 || (dword_1C008F250 & 0x200000) != 0) )
    {
      *(_DWORD *)v11 |= 8u;
      *(_BYTE *)(v3[25].QuadPart + 3) |= 2u;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v218 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 104LL) + 64LL)) )
    {
      goto LABEL_339;
    }
    v97 = *(_QWORD *)v218;
    if ( !*(_BYTE *)(*(_QWORD *)v218 + 444LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x10) == 0
        || (v98 = *(_QWORD *)(*(_QWORD *)v218 + 168LL), (v99 = *(_QWORD *)(v98 + 320)) != 0) && *(_QWORD *)(v99 + 24)
        || (*(_DWORD *)(v98 + 4) & 0x20020100) != 0x20000000 )
      {
        v100 = (v217 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v218, 0LL) << 6)) & 0x40 ^ v217;
        LOBYTE(v217) = v100;
        if ( (v100 & 0x40) == 0 )
        {
LABEL_475:
          LOBYTE(v217) = v100 & 0xEF;
          IoAtEof = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_327;
          v85 = 2492889LL;
          goto LABEL_444;
        }
        if ( !*(_BYTE *)(*(_QWORD *)v218 + 444LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x10) == 0
            || (v101 = *(_QWORD *)(*(_QWORD *)v218 + 168LL), (v102 = *(_QWORD *)(v101 + 320)) != 0)
            && *(_QWORD *)(v102 + 24)
            || (v103 = *(_DWORD *)(v101 + 4), (v103 & 0x20100) != 0) )
          {
LABEL_474:
            if ( (v100 & 0x40) == 0 )
              goto LABEL_475;
LABEL_339:
            v88 = *(_DWORD *)(*(_QWORD *)v218 + 496LL);
            if ( (v88 & 0x40) != 0 )
            {
              v113 = v220[0];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225763LL, 2492899LL);
              NtfsRaiseStatusInternal(v113, -1073741533, 0, 0, 2492899LL);
            }
            else if ( (v88 & 0x10000) == 0 )
            {
              if ( (v88 & 0x1000000) != 0 )
                IoAtEof = -1073741816;
              else
                IoAtEof = 0;
LABEL_343:
              Exception = IoAtEof;
              if ( IoAtEof < 0 )
              {
                v114 = Exception;
                v115 = v220[0];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2492906LL);
                NtfsRaiseStatusInternal(v115, v114, 0, 0, 2492906LL);
              }
              else if ( *(_DWORD *)(*(_QWORD *)v218 + 240LL) != 128
                     || (unsigned __int8)NtfsIsCompressionFormatSupported(*(_QWORD *)v218) )
              {
                if ( (v217 & 0x4000) == 0 && *(_DWORD *)(*(_QWORD *)v218 + 436LL) && *(_BYTE *)(*(_QWORD *)v218 + 444LL) )
                {
                  BYTE1(v217) |= 0x40u;
                  *(_DWORD *)v11 |= 1u;
                  *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
                }
                if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                {
                  *(_DWORD *)v11 |= 0x800u;
                  *(_DWORD *)v11 &= ~8u;
                  *(_BYTE *)(v3[25].QuadPart + 3) &= ~2u;
                  if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x100) != 0 )
                    *((_DWORD *)v242 + 20) |= 0x8000u;
                  else
                    *((_DWORD *)v242 + 20) &= ~0x8000u;
                }
                else
                {
                  v96 = *(_DWORD *)(*v25 + 4);
                  if ( (v96 & 2) != 0 )
                  {
                    BYTE1(v217) |= 1u;
                  }
                  else
                  {
                    *(_DWORD *)(*v25 + 4) = v96 | 2;
                    BYTE1(v217) |= 4u;
                  }
                  if ( (*(_DWORD *)(*v25 + 4) & 0x1000000) != 0 )
                    LOBYTE(v217) = v217 | 4;
                }
                FsRtlAcquireHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
                v89 = *(_QWORD *)v218;
                v90 = FileOffset;
                if ( (v217 & 0x100) != 0 )
                  goto LABEL_356;
                if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x20) == 0
                  && v19 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v218 + 40LL) )
                {
                  v104 = (v217 & 8) != 0 || (v217 & 4) == 0 && v3 != (LARGE_INTEGER *)*v25;
                  IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v218, FileOffset.QuadPart, v19, v104, &v219);
                  Exception = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    FsRtlReleaseHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
                    if ( (v217 & 4) == 0 )
                      goto LABEL_328;
                    IoAtEof = -1073741245;
                    if ( NtfsStatusDebugFlags )
                    {
                      v85 = 2493091LL;
                      goto LABEL_444;
                    }
                    goto LABEL_327;
                  }
                  v89 = *(_QWORD *)v218;
                  v90 = FileOffset;
                }
                if ( (*(_DWORD *)v11 & 0x800) == 0 )
                  goto LABEL_356;
                v91 = *(_QWORD *)(v89 + 40);
                v92 = -*(_DWORD *)(v235 + 376) & (unsigned __int64)(v91 + *(_DWORD *)(v235 + 376) - 1);
                if ( (*(_BYTE *)(v89 + 4) & 0x20) != 0 && (*(_DWORD *)(v89 + 184) & 0x40000) != 0 )
                {
                  if ( *(__int64 *)v230 > v91
                    && v90.QuadPart < *(_QWORD *)(v89 + 32)
                    && *(__int64 *)v230 > (__int64)((v91 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                  {
                    FsRtlReleaseHeaderMutex(v89 + 104, v89 + 144);
                    IoAtEof = -1073741740;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_327;
                    v85 = 2493152LL;
                    goto LABEL_444;
                  }
                  goto LABEL_356;
                }
                if ( v90.QuadPart < v91 )
                {
                  if ( *(__int64 *)v230 > v92 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (v3[2].LowPart & 0x100000) == 0 )
                    {
                      WPP_SF_iiP(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        13LL,
                        &WPP_76b278dcf2a239a1157260a2ed0f2983_Traceguids,
                        *(_QWORD *)v230,
                        v92,
                        v89);
                      v89 = *(_QWORD *)v218;
                      v90 = FileOffset;
                    }
                    *(_QWORD *)v230 = v92;
                    Size = v92 - v90.LowPart;
                  }
LABEL_356:
                  v241 = v89 + 24;
                  v93 = *(_QWORD *)(v89 + 24);
                  if ( *(__int64 *)v230 <= v93 )
                    goto LABEL_357;
                  if ( v90.QuadPart < v93 )
                  {
                    Size = v93 - v90.LowPart;
                    *(_QWORD *)v230 = v93;
LABEL_357:
                    v94 = (LARGE_INTEGER *)(v89 + 32);
                    v241 = v89 + 32;
                    if ( (v217 & 0x100) != 0 && (*(_DWORD *)(*v25 + 4) & 2) != 0 )
                    {
                      if ( *(_QWORD *)(*v25 + 216) )
                        v94 = *(LARGE_INTEGER **)(*v25 + 216);
                      v241 = (__int64)v94;
                    }
                    v95 = *v94;
                    if ( *(__int64 *)v230 > v94->QuadPart )
                    {
                      if ( v95.QuadPart > v90.QuadPart )
                        v237 = v95.LowPart - v90.LowPart;
                      LOBYTE(v217) = v217 | 0x80;
                    }
                    FsRtlReleaseHeaderMutex(v89 + 104, v89 + 144);
                    v45 = *(_QWORD *)v218;
                    if ( (*(_BYTE *)(*(_QWORD *)v218 + 4LL) & 0x20) != 0
                      && (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x40000) != 0
                      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 168LL) + 4LL) & 0x20100) == 0
                      && (*(_QWORD *)(*(_QWORD *)v218 + 512LL) && (v232 & 2) == 0
                       || (v105 = *(_QWORD *)(v229 + 320)) == 0
                       || !*(_QWORD *)(v105 + 24)) )
                    {
                      if ( (*(_DWORD *)(*v25 + 4) & 4) == 0
                        || !*((_QWORD *)Irp + 1)
                        || (v106 = MmMdlPagesAreZero(), v45 = *(_QWORD *)v218, !v106) )
                      {
                        NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v45, 1, 0, FileOffset.QuadPart, Size, 0LL);
                        v45 = *(_QWORD *)v218;
                      }
                    }
                    v19 = *(_QWORD *)v236;
                    goto LABEL_112;
                  }
                  *((_QWORD *)Irp + 7) = 0LL;
                  *(_QWORD *)(v3[25].QuadPart + 80) = 2LL;
                  *(_QWORD *)v230 = *(_QWORD *)(v89 + 24);
                  LOBYTE(v219) = 0;
LABEL_495:
                  FsRtlReleaseHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
                  IoAtEof = 0;
                  goto LABEL_327;
                }
LABEL_488:
                *(_QWORD *)(v3[25].QuadPart + 80) = 2LL;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (v3[2].LowPart & 0x100000) == 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    12LL,
                    &WPP_76b278dcf2a239a1157260a2ed0f2983_Traceguids,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    *(_QWORD *)(*(_QWORD *)v218 + 40LL),
                    *(_QWORD *)v218);
                }
                LOBYTE(v219) = 0;
                *((_QWORD *)Irp + 7) = 0LL;
                goto LABEL_495;
              }
              v116 = v220[0];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225659LL, 2492912LL);
              NtfsRaiseStatusInternal(v116, -1073741637, 0, 0, 2492912LL);
              goto LABEL_488;
            }
            IoAtEof = -1073741202;
            goto LABEL_343;
          }
          if ( (v103 & 0x20000000) == 0 )
          {
            if ( (v103 & 0x10000000) != 0 )
              goto LABEL_474;
            if ( !(unsigned __int8)NtfsGetPurgeKernelEAState() )
            {
              v100 = v217;
              goto LABEL_474;
            }
          }
        }
        NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v218);
        v97 = *(_QWORD *)v218;
      }
    }
    v100 = (v217 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v97, 0LL) << 6)) & 0x40 ^ v217 | 0x10;
    LOBYTE(v217) = v100;
    goto LABEL_474;
  }
  if ( v233 )
    v3[33].LowPart = *(_DWORD *)(v233 + 100);
  if ( (v217 & 0x40) != 0 )
    goto LABEL_81;
  v26 = BYTE1(v217);
  if ( (v217 & 0x4000) != 0
    || (v217 & 0x800) == 0
    && (v217 & 2) != 0
    && (IoPriorityHint = IoGetIoPriorityHint(Irp), v26 = BYTE1(v217), IoPriorityHint < IoPriorityNormal) )
  {
    v28 = 0x80;
  }
  else
  {
    v28 = 0;
  }
  v29 = v28 | v26 & 0x7F;
  BYTE1(v217) = v29;
  if ( (*(_DWORD *)v11 & 0x100) != 0
    || *(_BYTE *)(*(_QWORD *)v218 + 444LL)
    || (_DWORD)v6 != 5 && (v217 & 2) != 0 && (v29 & 0x10) == 0 && **((_QWORD **)FileObject + 5)
    || ((v217 & 2) == 0 || (v29 & 0x10) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
    || (v217 & 2) != 0 && (v29 & 0x10) != 0 && !*(_QWORD *)(*(_QWORD *)v218 + 264LL)
    || (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x10) != 0
    && ((v30 = *(_QWORD *)(*(_QWORD *)v218 + 168LL), (v31 = *(_QWORD *)(v30 + 320)) == 0) || !*(_QWORD *)(v31 + 24))
    && (*(_DWORD *)(v30 + 4) & 0x20020100) == 0x20000000 )
  {
    v64 = v29 >> 7;
LABEL_214:
    LOBYTE(v217) = (v217 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v218, v64) << 6)) & 0x40 ^ v217 | 0x10;
    goto LABEL_80;
  }
  v32 = v217 ^ (v217 ^ ((unsigned __int8)NtfsAcquirePagingResourceShared(v3, *(_QWORD *)v218, v29 >> 7) << 6)) & 0x40;
  LOBYTE(v217) = v32;
  if ( *(_BYTE *)(*(_QWORD *)v218 + 444LL)
    || (_DWORD)v6 != 5 && (v32 & 2) != 0 && (v217 & 0x1000) == 0 && **((_QWORD **)FileObject + 5)
    || ((v32 & 2) == 0 || (v217 & 0x1000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
    || (v32 & 2) != 0 && (v217 & 0x1000) != 0 && !*(_QWORD *)(*(_QWORD *)v218 + 264LL)
    || (v32 & 0x40) != 0
    && (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x10) != 0
    && ((v33 = *(_QWORD *)(*(_QWORD *)v218 + 168LL), (v34 = *(_QWORD *)(v33 + 320)) == 0) || !*(_QWORD *)(v34 + 24))
    && (v35 = *(_DWORD *)(v33 + 4), (v35 & 0x20100) == 0)
    && ((v35 & 0x20000000) != 0 || (v35 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
  {
    if ( (v217 & 0x40) != 0 )
    {
      NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v218);
      LOBYTE(v217) = v217 & 0xBF;
    }
    v64 = BYTE1(v217);
    LOBYTE(v64) = BYTE1(v217) >> 7;
    goto LABEL_214;
  }
LABEL_80:
  if ( (v217 & 0x40) == 0 )
    goto LABEL_290;
LABEL_81:
  if ( *(_DWORD *)(*(_QWORD *)v218 + 240LL) == 128
    && !(unsigned __int8)NtfsIsCompressionFormatSupported(*(_QWORD *)v218) )
  {
    v107 = v220[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225659LL, 2492381LL);
    NtfsRaiseStatusInternal(v107, -1073741637, 0, 0, 2492381LL);
    goto LABEL_442;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x4000000) != 0 )
  {
LABEL_442:
    IoAtEof = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_327;
    v85 = 2492399LL;
    goto LABEL_444;
  }
  if ( (v217 & 2) == 0 || (v217 & 0x1000) != 0 )
    goto LABEL_89;
  v36 = *v25;
  if ( v3 != (LARGE_INTEGER *)*v25 && (*(_WORD *)(*(_QWORD *)v218 + 444LL) & 0x4000) != 0 && *(_BYTE *)(v36 + 28) == 13 )
  {
    v108 = *(_QWORD *)(v36 + 104);
    if ( v108 )
    {
      v249 = *(_QWORD *)(v108 + 184);
      v109 = v240;
      if ( *(_DWORD *)(v249 + 24) == 590047 )
        v109 = 2;
      LODWORD(v240) = v109;
    }
  }
  if ( (_DWORD)v6 == 5 || !**((_QWORD **)FileObject + 5) )
    goto LABEL_89;
LABEL_324:
  if ( !*(_BYTE *)(*(_QWORD *)v218 + 444LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)v218 + 200LL) )
    {
      IoAtEof = -1073740747;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_327;
      v85 = 2492474LL;
LABEL_444:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v85);
      goto LABEL_327;
    }
    IoAtEof = NtfsCacheCoherencyFlush(
                (_DWORD)v3,
                (_DWORD)Irp,
                v218[0],
                FileOffset.LowPart,
                v19,
                1,
                *(_DWORD *)(*(_QWORD *)v218 + 204LL) == 0);
    Exception = IoAtEof;
    if ( IoAtEof < 0 )
      goto LABEL_328;
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v11 = *(_QWORD *)v236;
  }
LABEL_89:
  if ( v233 && (*(_DWORD *)(v233 + 4) & 0x8000) != 0 )
  {
    v110 = v220[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225768LL, 2492538LL);
    NtfsRaiseStatusInternal(v110, -1073741528, 0, 0, 2492538LL);
    goto LABEL_455;
  }
  v37 = *(_DWORD *)(*(_QWORD *)v218 + 496LL);
  if ( (v37 & 0x40) != 0 )
  {
LABEL_455:
    v111 = v220[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225763LL, 2492547LL);
    NtfsRaiseStatusInternal(v111, -1073741533, 0, 0, 2492547LL);
    goto LABEL_458;
  }
  if ( (v37 & 0x10000) != 0 )
  {
LABEL_458:
    IoAtEof = -1073741202;
    goto LABEL_95;
  }
  if ( (v37 & 0x1000000) != 0 )
    IoAtEof = -1073741816;
  else
    IoAtEof = 0;
LABEL_95:
  Exception = IoAtEof;
  if ( IoAtEof < 0 )
  {
    IoAtEof = Exception;
    v112 = v220[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2492554LL);
    NtfsRaiseStatusInternal(v112, IoAtEof, 0, 0, 2492554LL);
    goto LABEL_463;
  }
  if ( (*(_BYTE *)(*(_QWORD *)v218 + 444LL) || (v217 & 0x1000) != 0) && (v217 & 2) != 0 )
  {
    LOBYTE(v217) = v217 & 0xFD;
    *(_BYTE *)(v3[25].QuadPart + 3) |= 4u;
    v84 = *(_QWORD *)v218;
    if ( !*(_QWORD *)(*(_QWORD *)v218 + 264LL) )
    {
      NtfsLockFsRtlHeader(v3, *(_QWORD *)v218);
      NtfsCreateInternalAttributeStream((int)v3, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v218);
      v84 = *(_QWORD *)v218;
    }
    if ( (v217 & 0x1000) == 0 )
    {
      FileObject = *(PFILE_OBJECT *)(v84 + 264);
      *((_DWORD *)FileObject + 20) |= 0x10u;
      v11 = *(_QWORD *)v236;
      **(_DWORD **)v236 |= 8u;
      *(_BYTE *)(v3[25].QuadPart + 3) |= 2u;
      goto LABEL_98;
    }
LABEL_463:
    *((_DWORD *)v242 + 20) &= ~0x10u;
    v11 = *(_QWORD *)v236;
    **(_DWORD **)v236 &= ~8u;
    *(_BYTE *)(v3[25].QuadPart + 3) &= ~2u;
  }
LABEL_98:
  if ( FileOffset.QuadPart < 0 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
    LOBYTE(Size_4) = 1;
    do
    {
      IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v218, *(_QWORD *)(*(_QWORD *)v218 + 32LL), v19, 1, &v219);
      Exception = IoAtEof;
    }
    while ( !(_BYTE)v219 );
    *(_DWORD *)v11 |= 0x20000u;
    *(_QWORD *)(*(_QWORD *)v239 + 24LL) = *(_QWORD *)(*(_QWORD *)v218 + 32LL);
    FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v218 + 32LL);
    *(_QWORD *)v230 = v19 + FileOffset.QuadPart;
    if ( v19 + FileOffset.QuadPart < FileOffset.QuadPart )
    {
      FsRtlReleaseHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
      IoAtEof = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v85 = 2492674LL;
        goto LABEL_444;
      }
LABEL_327:
      Exception = IoAtEof;
      v3 = *(LARGE_INTEGER **)v220;
      goto LABEL_328;
    }
  }
  if ( *(__int64 *)v230 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 176LL) + 7704LL) )
  {
    if ( (_BYTE)Size_4 )
      FsRtlReleaseHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_327;
    v85 = 2492690LL;
    goto LABEL_444;
  }
  v19 = *(_QWORD *)v236;
  while ( 1 )
  {
    v39 = Size_4;
    NtfsGetScbFileSizes(*(_QWORD *)v218, &v255, (unsigned __int8)Size_4);
    v42 = v256;
    v250 = v256;
    if ( (*(_DWORD *)v19 & 0x20000) != 0 || *(__int64 *)v230 <= v257 )
      break;
    if ( v39 )
    {
      IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v218, FileOffset.QuadPart, Size, 1, &v219);
      Exception = IoAtEof;
      break;
    }
    FsRtlAcquireHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
    LOBYTE(Size_4) = 1;
  }
  if ( *(__int64 *)v230 > v42.QuadPart )
    v238 = 2;
  if ( FileOffset.QuadPart < v42.QuadPart )
    v238 |= 1u;
  if ( (_BYTE)Size_4 )
    FsRtlReleaseHeaderMutex(*(_QWORD *)v218 + 104LL, *(_QWORD *)v218 + 144LL);
  v43 = v3[17];
  v44 = *(_DWORD *)(v43.QuadPart + 4);
  if ( (v44 & 2) == 0 )
  {
    *(_DWORD *)(v43.QuadPart + 4) = v44 | 2;
    BYTE1(v217) |= 4u;
  }
  v45 = *(_QWORD *)v218;
LABEL_112:
  if ( (*(_DWORD *)(v45 + 184) & 0x20) != 0 || *(_DWORD *)(v45 + 240) == 160 )
  {
    v11 = 1794LL;
  }
  else
  {
    LOBYTE(v41) = 1;
    NtfsAcquireResourceShared(v3, v45, v41);
    BYTE1(v217) |= 2u;
    NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v218, 0LL);
    v11 = 1794LL;
    if ( **(_WORD **)v218 == 1794 )
      v117 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v218 + 104LL) + 64LL);
    else
      v117 = *(struct _ERESOURCE **)(*(_QWORD *)v218 + 8LL);
    ExReleaseResourceLite(v117);
    BYTE1(v217) &= ~2u;
    v45 = *(_QWORD *)v218;
  }
  if ( (_BYTE)v219 )
  {
    if ( (v217 & 0x4000) == 0 && (v217 & 2) != 0 || *(_BYTE *)(v45 + 444) )
    {
      BYTE1(v217) |= 0x40u;
      *(_DWORD *)v19 |= 1u;
      *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
      v45 = *(_QWORD *)v218;
    }
    if ( (*(_DWORD *)(v45 + 184) & 0x20) == 0 )
    {
      LOBYTE(v41) = 1;
      NtfsAcquireResourceShared(v3, v45, v41);
      BYTE1(v217) |= 2u;
      NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v218, 0LL);
      if ( **(_WORD **)v218 == 1794 )
        v60 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v218 + 104LL) + 64LL);
      else
        v60 = *(struct _ERESOURCE **)(*(_QWORD *)v218 + 8LL);
      ExReleaseResourceLite(v60);
      BYTE1(v217) &= ~2u;
      v45 = *(_QWORD *)v218;
    }
  }
  if ( (v217 & 0x20) != 0 || (_DWORD)v6 != 2 )
  {
LABEL_130:
    if ( v238 )
    {
      NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v45, v238, 0, FileOffset.QuadPart, Size, 0LL);
      NtfsReleaseExclusiveFcbList(v3, v51);
      v45 = *(_QWORD *)v218;
    }
    if ( !(_BYTE)v219 || (*(_DWORD *)v19 & 0x800) != 0 )
      goto LABEL_133;
    if ( *(__int64 *)v230 > *(_QWORD *)(v45 + 24)
      || (*(_DWORD *)(v45 + 184) & 8) != 0 && *(__int64 *)v230 > *(_QWORD *)(v45 + 32) )
    {
      if ( (v217 & 0x4000) != 0
        || (v217 & 0x800) == 0
        && (v217 & 2) != 0
        && (v122 = IoGetIoPriorityHint(Irp), v45 = *(_QWORD *)v218, v122 < IoPriorityNormal) )
      {
        v71 = 0x80;
      }
      else
      {
        v71 = 0;
      }
      BYTE1(v217) = v71 | BYTE1(v217) & 0x7F;
      NtfsAcquireExclusiveScbEx(v3, v45, BYTE1(v217) >> 7);
      BYTE1(v217) |= 2u;
      v45 = *(_QWORD *)v218;
    }
    if ( *(__int64 *)v230 <= *(_QWORD *)(v45 + 24)
      && ((v217 & 0x20) != 0 || (*(_DWORD *)(v45 + 184) & 8) == 0 || *(__int64 *)v230 <= *(_QWORD *)(v45 + 32)) )
    {
LABEL_133:
      if ( (v217 & 0x1000) == 0 || (v217 & 2) == 0 )
      {
        v6 = *(_QWORD *)v228;
        v25 = *(__int64 **)v231;
        goto LABEL_135;
      }
      if ( (*(_BYTE *)(v45 + 4) & 0x20) == 0
        || (v123 = *(_QWORD *)(v45 + 512)) == 0
        || (*(_DWORD *)(v123 + 24) & 0x800) == 0 )
      {
        v25 = *(__int64 **)v231;
        goto LABEL_550;
      }
      v25 = *(__int64 **)v231;
      if ( (v232 & 4) == 0 )
      {
        BYTE2(v234) = 0;
        v124.QuadPart = 0LL;
        v243.QuadPart = 0LL;
        v125 = Size;
        v248 = Size;
        if ( (v217 & 0x100) != 0 && *(_BYTE *)(**(_QWORD **)v231 + 28LL) == 4 )
        {
          v126 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v231 + 104LL) + 184LL);
          v124.QuadPart = *(_QWORD *)(v126 + 24) + *(unsigned int *)(v126 + 8);
          v243 = v124;
        }
        if ( v124.QuadPart < *(_QWORD *)(v45 + 32) )
          v124 = *(LARGE_INTEGER *)(v45 + 32);
        v243 = v124;
        if ( Size + FileOffset.QuadPart > v124.QuadPart )
        {
          if ( FileOffset.QuadPart >= v124.QuadPart )
          {
            BYTE2(v234) = 1;
            goto LABEL_550;
          }
          v125 = v124.QuadPart - FileOffset.QuadPart;
          v248 = v124.QuadPart - FileOffset.QuadPart;
        }
        v6 = *(_QWORD *)v228;
        IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                    v3,
                    FileObject,
                    *(_QWORD *)v228,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    v125,
                    Irp,
                    1,
                    0);
        Exception = IoAtEof;
        v45 = *(_QWORD *)v218;
LABEL_551:
        if ( IoAtEof < 0 )
          goto LABEL_240;
        if ( (v232 & 8) == 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
            v3,
            FileObject,
            (LARGE_INTEGER)FileOffset.QuadPart,
            Size);
          v45 = *(_QWORD *)v218;
        }
LABEL_135:
        if ( (*(_DWORD *)(v45 + 184) & 8) != 0 || (*(_DWORD *)(v45 + 496) & 0x4000) != 0 )
        {
          if ( (v217 & 2) == 0 )
            goto LABEL_215;
          if ( (v217 & 0x4000) != 0
            || (v217 & 0x800) == 0 && (v127 = IoGetIoPriorityHint(Irp), v45 = *(_QWORD *)v218, v127 < IoPriorityNormal) )
          {
            v72 = 0x80;
          }
          else
          {
            v72 = 0;
          }
          BYTE1(v217) = v72 | BYTE1(v217) & 0x7F;
          NtfsAcquireExclusiveScbEx(v3, v45, BYTE1(v217) >> 7);
          v73 = BYTE1(v217) | 2;
          BYTE1(v217) |= 2u;
          v74 = *(_QWORD *)v218;
          if ( (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v218, 0LL);
            v73 = BYTE1(v217);
            v74 = *(_QWORD *)v218;
          }
          if ( (*(_DWORD *)(v74 + 184) & 8) != 0 )
          {
            v75 = (*(_DWORD *)v19 & 8) != 0 || (v73 & 0x10) != 0;
            IoAtEof = NtfsResidentWrite(
                        (_DWORD)v3,
                        (_DWORD)Irp,
                        v74,
                        FileOffset.LowPart,
                        Size,
                        (__int64)&v217,
                        v219,
                        v75);
            Exception = IoAtEof;
LABEL_269:
            v45 = *(_QWORD *)v218;
            goto LABEL_240;
          }
          NtfsReleaseFcbEx(v3, *(_QWORD *)(v74 + 168), 0LL);
          BYTE1(v217) &= ~2u;
          v45 = *(_QWORD *)v218;
        }
        if ( (v217 & 2) != 0 )
        {
          v52 = *(_DWORD *)(v235 + 364);
          v53 = -v52 & (v52 + Size - 1);
          if ( (*(_DWORD *)v19 & 0x800) == 0
            && (((v52 - 1) & FileOffset.LowPart) != 0 || v53 != Size && *(__int64 *)v230 < *(_QWORD *)(v45 + 40)) )
          {
            IoAtEof = -1073741822;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2494030LL);
LABEL_313:
            Exception = IoAtEof;
            v3 = *(LARGE_INTEGER **)v220;
            goto LABEL_269;
          }
          if ( (*(_DWORD *)(v235 + 8124) & 2) != 0 )
          {
            v128 = IoGetIoPriorityHint(Irp);
            v45 = *(_QWORD *)v218;
            if ( v128 > IoPriorityLow )
            {
              if ( (v129 = *(_DWORD *)(*(_QWORD *)v218 + 240LL), v129 == 128) && !*(_WORD *)(*(_QWORD *)v218 + 248LL)
                || v129 == 160 )
              {
                if ( ((*(_DWORD *)(v229 + 8) - 2) & 0xFFFFFFFB) != 0 )
                {
                  NtfsHeatLogIo(Irp, v229);
                  v45 = *(_QWORD *)v218;
                }
              }
            }
          }
          if ( (_BYTE)v219 && (*(_DWORD *)v19 & 0x800) == 0 )
          {
            v62 = (_QWORD *)(v45 + 448);
            if ( *(_QWORD *)(v45 + 40) > *(_QWORD *)(v45 + 448) )
              v62 = (_QWORD *)(v45 + 40);
            v241 = (__int64)v62;
            if ( (v217 & 0x20) == 0 || (v63 = *(LARGE_INTEGER *)(v45 + 32), FileOffset.QuadPart <= v63.QuadPart) )
              v63 = FileOffset;
            if ( v63.QuadPart > *v62 )
            {
              if ( !(unsigned __int8)NtfsZeroData((int)v3, v63.QuadPart - *v62, 0LL, 0) )
              {
                v130 = v220[0];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225688LL, 2494142LL);
                v86 = NtfsRaiseStatusInternal(v130, -1073741608, 0, 0, 2494142LL);
                goto LABEL_569;
              }
              v45 = *(_QWORD *)v218;
            }
          }
          if ( (*(_DWORD *)(v45 + 496) & 8) != 0 )
          {
            LODWORD(PostIrpRoutine) = v53;
            NtfsNonCachedUsaWrite((__int64)v3, (__int64)Irp, v45, FileOffset.QuadPart, PostIrpRoutine);
            goto LABEL_156;
          }
          if ( (v217 & 0x4000) != 0 )
          {
LABEL_148:
            if ( *(_QWORD *)(v229 + 216) )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v229 + 104) + 8LL));
              v251 = *(_QWORD *)(v229 + 216);
              v76 = v251;
              *(_QWORD *)(v229 + 216) = 0LL;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v229 + 104) + 8LL));
              LOBYTE(v77) = 1;
              LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v235 + 232), v76, v77, 0LL);
            }
            v55 = NtfsNonCachedIo((int)v3, v53, v240);
            IoAtEof = v55;
            Exception = v55;
            if ( v55 == 259 )
            {
              if ( (v217 & 0x400) != 0 )
                *(_DWORD *)(*v25 + 4) &= ~2u;
              v3[25].QuadPart = 0LL;
              LOBYTE(v217) = v217 & 0xBF;
              Irp = 0LL;
              v19 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_154:
              v45 = *(_QWORD *)v218;
              goto LABEL_615;
            }
            if ( v55 >= 0 )
              *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
LABEL_156:
            BYTE1(v217) |= 0x20u;
            IoAtEof = *((_DWORD *)Irp + 12);
            Exception = IoAtEof;
            if ( IoAtEof < 0 )
            {
              v3[2].HighPart = IoAtEof;
              v132 = Exception;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2494366LL);
              v133 = FsRtlNormalizeNtstatus(v132, -1073741591);
              ExRaiseStatus(v133);
            }
            LODWORD(v11) = 0x4000;
            v19 = 0x7FFFFFFFFFFFFFFFLL;
            if ( v237 )
              *((_QWORD *)Irp + 7) = (unsigned int)v237;
            else
              *((_QWORD *)Irp + 7) = Size;
            v45 = *(_QWORD *)v218;
            goto LABEL_160;
          }
          if ( (v217 & 0x20) == 0 )
          {
            v54 = *(_QWORD *)(v45 + 16);
LABEL_147:
            NtfsSetIoContextAsync((_DWORD)v3, v45, *(_DWORD *)(*(_QWORD *)v239 + 8LL), v233, v54);
            goto LABEL_148;
          }
          v86 = v217;
          if ( (v217 & 0x80u) == 0 )
          {
            if ( (v217 & 0x40) != 0 )
              v54 = *(_QWORD *)(v45 + 16);
            else
              v54 = 0LL;
            goto LABEL_147;
          }
LABEL_569:
          if ( (v86 & 0x40) != 0 )
            v131 = *(_QWORD *)(v45 + 16);
          else
            v131 = 0LL;
          NtfsSetIoContextAsync((_DWORD)v3, v45, v237, v233, v131);
          goto LABEL_148;
        }
LABEL_215:
        if ( (*(_DWORD *)(v45 + 184) & 8) == 0 )
          BYTE1(v217) ^= (BYTE1(v217) ^ (4 * *(_BYTE *)v19)) & 0x20;
        if ( !*((_QWORD *)FileObject + 6) )
        {
          if ( (_BYTE)v219 )
            goto LABEL_255;
          goto LABEL_293;
        }
        while ( 1 )
        {
          if ( (v217 & 0x1000) != 0 )
          {
LABEL_580:
            if ( (v232 & 4) == 0 )
            {
              v135 = *(_BYTE *)(v45 + 4) & 0x20;
              if ( !v135 || (v136 = *(_QWORD *)(v45 + 512)) == 0 || (v137 = 1, (*(_DWORD *)(v136 + 24) & 0x800) == 0) )
                v137 = 0;
              if ( (v3[3].QuadPart & 0x20000000000LL) != 0
                || v135 && (v138 = *(_QWORD *)(v45 + 512)) != 0 && (*(_DWORD *)(v138 + 24) & 0x800) != 0 )
              {
                v139 = 0LL;
              }
              else
              {
                v139 = Irp;
              }
              IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                          v3,
                          FileObject,
                          v6,
                          (LARGE_INTEGER)FileOffset.QuadPart,
                          Size,
                          v139,
                          v137,
                          0);
              Exception = IoAtEof;
              v45 = *(_QWORD *)v218;
              if ( IoAtEof < 0 )
                goto LABEL_240;
            }
          }
          if ( (((unsigned __int8)v217 >> 4) & ((*(_DWORD *)v19 & 0x100) == 0)) != 0 && !*(_BYTE *)(v45 + 444) )
          {
            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v45 + 168) + 112LL));
            LOBYTE(v217) = v217 & 0xEF;
            v45 = *(_QWORD *)v218;
          }
          if ( (_BYTE)v219 )
          {
            v254 = *(struct _CC_FILE_SIZES *)(v45 + 24);
            if ( *(__int64 *)v230 > *(_QWORD *)(v45 + 32) )
            {
              v254.FileSize.QuadPart = *(_QWORD *)v230;
              *((_DWORD *)v244 + 20) |= 0x2000u;
              v45 = *(_QWORD *)v218;
            }
            NtfsSetBothCacheSizes((__int64)v3, FileObject, &v254, v45);
            if ( (v217 & 0x400) != 0 )
              *(_QWORD *)(*v25 + 216) = &v254.FileSize;
            v45 = *(_QWORD *)v218;
            if ( (*(_DWORD *)(*(_QWORD *)v218 + 184LL) & 0x20000) == 0 )
            {
              v65 = (_QWORD *)(*(_QWORD *)v218 + 40LL);
              v66 = *(_QWORD *)(*(_QWORD *)v218 + 40LL);
              v67 = *(_QWORD *)(*(_QWORD *)v218 + 448LL);
              if ( v66 <= v67 )
              {
                v65 = (_QWORD *)(*(_QWORD *)v218 + 448LL);
                v241 = *(_QWORD *)v218 + 448LL;
              }
              else
              {
                v241 = *(_QWORD *)v218 + 40LL;
              }
              if ( v66 <= v67 )
                v66 = v67;
              if ( FileOffset.QuadPart > v66 )
              {
                if ( FileOffset.QuadPart - v66 > 4096 && Size <= 8 )
                {
                  v11 = Size;
                  v82 = (const void *)NtfsMapUserBuffer(Irp, 16LL);
                  v83 = memcmp(v82, &NtfsLarge0, (unsigned int)v11) == 0;
                  v247 = v83;
                  if ( v83 )
                  {
                    *(_QWORD *)(v3[25].QuadPart + 80) = 4LL;
                    LOBYTE(v217) = v217 | 1;
                    *((_QWORD *)Irp + 7) = v11;
                    IoAtEof = 0;
                    goto LABEL_313;
                  }
                }
                if ( !(unsigned __int8)NtfsZeroData((int)v3, FileOffset.QuadPart - *v65, 0LL, 0) )
                {
                  v87 = v220[0];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225688LL, 2494735LL);
                  NtfsRaiseStatusInternal(v87, -1073741608, 0, 0, 2494735LL);
                  goto LABEL_324;
                }
                v45 = *(_QWORD *)v218;
              }
            }
          }
          if ( !*(_DWORD *)(v45 + 436) )
            break;
          v79 = *(_DWORD *)(v45 + 496);
          if ( (v79 & 0x40000) != 0 )
            break;
          if ( (v79 & 0x2000) == 0 )
          {
            NtfsAcquireExclusiveScbEx(v3, v45, 0LL);
            BYTE1(v217) |= 2u;
            Exception = NtfsEnforceReservation(v3, *(_QWORD *)v218);
            if ( Exception < 0 )
            {
              v78 = (LARGE_INTEGER *)(unsigned int)Exception;
              LODWORD(v11) = v220[0];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2494770LL);
              NtfsRaiseStatusInternal(v11, (_DWORD)v78, 0, 0, 2494770LL);
LABEL_597:
              NtfsStatusTraceAndDebugInternal(v78, 3221225688LL, 2494816LL);
LABEL_277:
              NtfsRaiseStatusInternal((_DWORD)v78, -1073741608, 0, 0, 2494816LL);
LABEL_278:
              v3[2].LowPart &= ~0x800000u;
              LOBYTE(v223) = 0;
LABEL_238:
              v70 = Irp;
              *((_DWORD *)Irp + 12) = 0;
              *((_QWORD *)v70 + 7) = Size;
              IoAtEof = 0;
              goto LABEL_239;
            }
            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v218 + 168LL), 0LL);
            BYTE1(v217) &= ~2u;
            LODWORD(v45) = v218[0];
          }
          if ( (unsigned __int8)NtfsReserveClusters((_DWORD)v3, v45, FileOffset.LowPart, Size, 0) )
            break;
          v80 = v220[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225599LL, 2494779LL);
          NtfsRaiseStatusInternal(v80, -1073741697, 0, 0, 2494779LL);
LABEL_290:
          LOBYTE(v217) = v217 & 0xEF;
          v81 = v220[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225688LL, 2492374LL);
          NtfsRaiseStatusInternal(v81, -1073741608, 0, 0, 2492374LL);
LABEL_293:
          NtfsLockFsRtlHeader(v3, v45);
          v45 = *(_QWORD *)v218;
LABEL_255:
          if ( *(_QWORD *)(v45 + 32) > *(_QWORD *)(v45 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 2494439, 0, v229 + 8, v229, 0);
            NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700260FE7LL);
            v134 = v220[0];
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, 3221225730LL, 2494439LL);
            NtfsRaiseStatusInternal(v134, -1073741566, v229 + 8, v229, 2494439LL);
            goto LABEL_580;
          }
          NtfsInitializeCacheMap(FileObject, v45 + 24, 0LL, v45);
          NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
          if ( !(_BYTE)v219 )
            NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v218);
          CcSetReadAheadGranularity(FileObject, 0x10000u);
          CcSetParallelFlushFile(FileObject, 1u);
          v45 = *(_QWORD *)v218;
        }
        if ( (v3[3].QuadPart & 0x20000000000LL) == 0 )
        {
          v68 = NtfsMapUserBuffer(Irp, 16LL);
          v252 = v68;
          if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
          {
            v3[2].LowPart |= 0x800000u;
            LOBYTE(v223) = 1;
          }
          if ( !(unsigned __int8)CcCopyWriteEx(
                                   FileObject,
                                   &FileOffset,
                                   Size,
                                   *(_BYTE *)v19 & 1,
                                   v68,
                                   *((_QWORD *)Irp + 19)) )
          {
            v78 = *(LARGE_INTEGER **)v220;
            if ( NtfsStatusDebugFlags )
              goto LABEL_597;
            goto LABEL_277;
          }
          HighPart = (unsigned int)v3[2].HighPart;
          if ( (int)HighPart >= 0 )
          {
            if ( (_BYTE)v223 )
              goto LABEL_278;
            goto LABEL_238;
          }
          v140 = v220[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, HighPart, 2494820LL);
          NtfsRaiseStatusInternal(v140, v3[2].HighPart, 0, 0, 2494820LL);
        }
        v141 = (NTSTATUS *)((char *)Irp + 48);
        CcPrepareMdlWrite(FileObject, &FileOffset, Size, (PMDL *)Irp + 1, (PIO_STATUS_BLOCK)Irp + 3);
        IoAtEof = *v141;
LABEL_239:
        Exception = IoAtEof;
        v45 = *(_QWORD *)v218;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 176LL) + 4LL) & 0x4000000) == 0 || Size < 0x10000 )
          goto LABEL_240;
        IoStatus.Pointer = 0LL;
        IoStatus.Information = 0LL;
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v218 + 272LL) + 16LL),
          &FileOffset,
          Size,
          &IoStatus);
        v142 = (unsigned int)v3[2].HighPart;
        if ( (int)v142 < 0 )
        {
          IoAtEof = v220[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, v142, 2494908LL);
          NtfsRaiseStatusInternal(IoAtEof, v3[2].HighPart, 0, 0, 2494908LL);
        }
        if ( IoStatus.Status < 0 )
        {
          IoAtEof = v220[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)IoStatus.Status, 2494912LL);
          NtfsRaiseStatusInternal(IoAtEof, IoStatus.Status, 0, 0, 2494912LL);
          goto LABEL_611;
        }
        goto LABEL_269;
      }
LABEL_550:
      v6 = *(_QWORD *)v228;
      goto LABEL_551;
    }
    if ( (*(_DWORD *)(v45 + 184) & 8) != 0 )
    {
      *(_DWORD *)Retrying = Size;
      if ( !(unsigned __int8)NtfsAddAllocationForResidentWrite(
                               (int)v3,
                               (int)Irp,
                               (int)FileObject,
                               v45,
                               FileOffset.QuadPart,
                               *(SIZE_T *)Retrying,
                               (v217 & 2) != 0,
                               (v217 & 0x1000) != 0,
                               v217,
                               *(PVOID *)v218,
                               v219,
                               v220[0],
                               Exception,
                               (int)Irp,
                               v223,
                               Size_4,
                               FileOffset.LowPart,
                               (int)FileObject,
                               v228[0],
                               v229,
                               v230[0],
                               v231[0],
                               v232,
                               v233,
                               v234,
                               v235,
                               v236[0],
                               v237,
                               v239[0],
                               v240) )
      {
LABEL_197:
        NtfsCheckpointCurrentTransaction(v3, v40);
        NtfsReleaseExclusiveFcbList(v3, v61);
        NtfsReleaseSharedResources(v3);
        BYTE1(v217) &= ~2u;
        v45 = *(_QWORD *)v218;
        goto LABEL_133;
      }
      v45 = *(_QWORD *)v218;
    }
    if ( *(__int64 *)v230 > *(_QWORD *)(v45 + 24) )
      NtfsAddAllocationForNonResidentWrite(
        (int)v3,
        (__int64)FileObject,
        v45,
        v233,
        FileOffset.QuadPart,
        *(unsigned __int64 *)v230);
    goto LABEL_197;
  }
  v46 = 0;
  LOWORD(v234) = 0;
  LOBYTE(v11) = 0;
  if ( IoGetIoPriorityHint(Irp) < IoPriorityNormal )
    v47 = (_DWORD *)(v235 + 5248);
  else
    v47 = (_DWORD *)(v235 + 5200);
  if ( *v47 >= (unsigned int)dword_1C008F650 || IoIsOperationSynchronous(Irp) )
  {
    v48 = *(_QWORD *)v231;
    if ( (*(_DWORD *)v19 & 0x40) == 0 && v3 == **(LARGE_INTEGER ***)v231 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      *(_DWORD *)v3[25].QuadPart |= 8u;
      v46 = 1;
      LOBYTE(v234) = 1;
    }
  }
  else
  {
    v48 = *(_QWORD *)v231;
  }
  if ( (v217 & 0x400) != 0 && *(LARGE_INTEGER **)v48 != v3 )
  {
    *(_DWORD *)(*(_QWORD *)v48 + 4LL) &= ~2u;
    BYTE1(v217) &= ~4u;
    LOBYTE(v11) = 1;
    BYTE1(v234) = 1;
  }
  v49 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v218 + 88LL), Irp, v3, NtfsOplockComplete, NtfsWriteOplockPrePostIrp);
  IoAtEof = v49;
  Exception = v49;
  if ( !v49 )
  {
    if ( (_BYTE)v11 )
    {
      *(_DWORD *)(*(_QWORD *)v48 + 4LL) |= 2u;
      BYTE1(v217) |= 4u;
    }
    v45 = *(_QWORD *)v218;
    if ( !*(_BYTE *)(*(_QWORD *)v218 + 5LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 176LL) + 4LL) & 0x4000005) == 1
        && **(_WORD **)v218 == 1797
        && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v218 + 88LL)),
            v45 = *(_QWORD *)v218,
            IsFastIoPossible) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v218 + 436LL)
          || (v119 = *(_QWORD *)(*(_QWORD *)v218 + 552LL)) != 0 && *(_BYTE *)(v119 + 16)
          || (v120 = *(_QWORD *)(*(_QWORD *)v218 + 176LL), (*(_DWORD *)(v120 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 0x4000000) != 0
          || *(_QWORD *)(*(_QWORD *)v218 + 512LL)
          || *(_QWORD *)(v120 + 40) )
        {
          v121 = 2;
        }
        else
        {
          v121 = 1;
        }
      }
      else
      {
        v121 = 0;
      }
      *(_BYTE *)(v45 + 5) = v121;
      v45 = *(_QWORD *)v218;
    }
    v50 = *(FILE_LOCK **)(v45 + 552);
    if ( v50 )
    {
      if ( !FsRtlCheckLockForWriteAccess(v50, Irp) )
      {
        IoAtEof = -1073741740;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v85 = 2493600LL;
        goto LABEL_444;
      }
      v45 = *(_QWORD *)v218;
    }
    goto LABEL_130;
  }
  if ( v49 == 259 && v46 )
  {
    IoAtEof = 871;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493558LL);
    Exception = 871;
  }
  BYTE1(v217) &= ~2u;
  Irp = 0LL;
  v3 = 0LL;
  *(_QWORD *)v220 = 0LL;
  LOBYTE(v219) = 0;
LABEL_328:
  v6 = *(_QWORD *)v228;
  v45 = *(_QWORD *)v218;
LABEL_240:
  v19 = 0x7FFFFFFFFFFFFFFFLL;
  LODWORD(v11) = 0x4000;
LABEL_160:
  if ( Irp )
  {
    if ( (v217 & 0x800) != 0 && (v217 & 0x20) == 0 )
    {
      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
LABEL_611:
        v59 = 0LL;
      else
        v59 = *((_QWORD *)Irp + 7);
      *((_QWORD *)v244 + 13) = FileOffset.QuadPart + v59;
    }
    v56 = Irp;
    *((_DWORD *)Irp + 12) = IoAtEof;
    if ( IoAtEof >= 0 && (v217 & 0x80u) != 0 )
      *((_QWORD *)v56 + 7) = (unsigned int)v237;
    v57 = (_DWORD *)v3[25].QuadPart;
    if ( (v217 & 1) != 0 )
      NtfsPostWriteProcessing(
        (__int64)v3,
        v57,
        (__int64)Irp,
        *(__int64 *)v218,
        *(LARGE_INTEGER *)(*(_QWORD *)v218 + 40LL),
        *(__int64 *)v230,
        &v217,
        v219);
    else
      NtfsPostWriteProcessing(
        (__int64)v3,
        v57,
        (__int64)Irp,
        *(__int64 *)v218,
        *(LARGE_INTEGER *)v230,
        *(__int64 *)v230,
        &v217,
        v219);
    if ( IoAtEof >= 0 )
    {
      LOBYTE(v219) = 0;
      if ( v233 )
      {
        if ( ((unsigned int)v11 & *(_DWORD *)(v233 + 8)) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v233 + 8), v11);
          v58 = *(_QWORD *)(v233 + 128);
          if ( v58 )
          {
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v218 + 520LL), v58, 0LL) )
            {
              *(_QWORD *)(v233 + 128) = 0LL;
              if ( qword_1C008F318 )
              {
                qword_1C008F318(*(_QWORD *)(*(_QWORD *)v218 + 520LL));
                _InterlockedIncrement64((volatile signed __int64 *)(v235 + 8768));
              }
            }
          }
          v3 = *(LARGE_INTEGER **)v220;
          IoAtEof = Exception;
        }
      }
    }
    v45 = *(_QWORD *)v218;
    if ( *(_QWORD *)v218 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v218 + 176LL) + 64LL) )
    {
      NtfsCleanupTransaction(v3, (unsigned int)IoAtEof, 0LL);
      goto LABEL_154;
    }
  }
LABEL_615:
  if ( v6 )
  {
    TxfDereferenceTxfVscb((PVOID)v6);
    v45 = *(_QWORD *)v218;
  }
  if ( (_BYTE)v219 && IoAtEof != 259 )
  {
    if ( (v217 & 0x40) != 0 )
    {
      for ( i = 0; i < 2; ++i )
      {
        v201 = v3[i + 5];
        if ( !v201.QuadPart || v201.QuadPart == v229 )
        {
          v3[i + 5].QuadPart = v229;
          v45 = *(_QWORD *)v218;
          break;
        }
      }
      LOBYTE(v217) = v217 & 0xBF;
    }
    if ( (v217 & 0x20) == 0 )
    {
      if ( *(_QWORD *)(v45 + 448) > *(_QWORD *)(v45 + 32) )
      {
        if ( (v217 & 0x200) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v45 + 168) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v218 + 168LL), 0LL);
            BYTE1(v217) &= ~2u;
          }
          v45 = *(_QWORD *)v218;
        }
        NtfsAcquireExclusiveFcb(v3, v229, v45, 4LL);
        v202 = *(_QWORD *)v218;
        v203 = *(_QWORD *)(*(_QWORD *)v218 + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)v218 + 448LL) > v203
          && (*(_BYTE *)(*(_QWORD *)v218 + 444LL) || (*(_DWORD *)(*(_QWORD *)v218 + 496LL) & 1) != 0) )
        {
          *(_QWORD *)(*(_QWORD *)v218 + 448LL) = v203;
          v202 = *(_QWORD *)v218;
        }
        NtfsReleaseFcbEx(v3, *(_QWORD *)(v202 + 168), 0LL);
        v45 = *(_QWORD *)v218;
      }
      FsRtlAcquireHeaderMutex(v45 + 104, v45 + 144);
      v204 = v3[1].HighPart;
      v205 = *(_QWORD *)v218;
      if ( (v204 & 0x20000) != 0 )
      {
        v206 = *(LARGE_INTEGER **)v239;
        if ( *(_QWORD *)(*(_QWORD *)v218 + 32LL) == *(_QWORD *)(*(_QWORD *)v239 + 24LL) )
        {
          v3[1].HighPart = v204 & 0xFFFDFFFF;
          v206[3].QuadPart = -1LL;
          v205 = *(_QWORD *)v218;
        }
      }
      if ( *(_QWORD *)(v205 + 40) > *(_QWORD *)(v205 + 32) )
      {
        if ( (*(_DWORD *)(v205 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495115LL);
          v3 = *(LARGE_INTEGER **)v220;
          v205 = *(_QWORD *)v218;
        }
        v207 = *(_DWORD *)(v205 + 184);
        if ( (v207 & 0x20000) != 0 )
        {
          v208 = *(_QWORD *)(v205 + 448);
          v209 = *(_QWORD *)(v205 + 32);
          if ( v208 < v209 )
          {
            if ( (v207 & 0x200) != 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_1012;
LABEL_1011:
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495115LL);
              goto LABEL_1012;
            }
            goto LABEL_1013;
          }
          if ( *(_QWORD *)(v205 + 40) > v209 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v205 + 272) + 16LL) )
            {
              if ( (v207 & 0x200) != 0 && v208 != v209 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_1012;
                goto LABEL_1011;
              }
              goto LABEL_1013;
            }
            if ( v209 >= v19 )
            {
              if ( (v207 & 0x200) != 0 && v208 != v209 )
              {
                if ( NtfsStatusDebugFlags )
                  goto LABEL_1011;
LABEL_1012:
                v3 = *(LARGE_INTEGER **)v220;
                v205 = *(_QWORD *)v218;
              }
LABEL_1013:
              v211 = *(_QWORD *)(v205 + 32);
LABEL_1014:
              *(_QWORD *)(v205 + 448) = v211;
              v205 = *(_QWORD *)v218;
            }
            else
            {
              v210 = (v209 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v210 < v208 )
              {
                if ( (v207 & 0x200) != 0 && v208 != v210 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495115LL);
                  v3 = *(LARGE_INTEGER **)v220;
                  v205 = *(_QWORD *)v218;
                }
                v211 = (*(_QWORD *)(v205 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_1014;
              }
            }
          }
        }
        *(_QWORD *)(v205 + 40) = *(_QWORD *)(v205 + 32);
        v205 = *(_QWORD *)v218;
      }
      v212 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v212 )
      {
        *(_QWORD *)(v212 + 8) = *(_QWORD *)(v205 + 32);
        v205 = *(_QWORD *)v218;
      }
      FsRtlReleaseHeaderMutex(v205 + 104, v205 + 144);
      v45 = *(_QWORD *)v218;
    }
  }
  if ( (v217 & 0x40) != 0 )
  {
    if ( v3 && v3[3].LowPart )
    {
      for ( j = 0; j < 2; ++j )
      {
        v150 = v3[j + 5];
        if ( !v150.QuadPart || v150.QuadPart == v229 )
        {
          v3[j + 5].QuadPart = v229;
          goto LABEL_647;
        }
      }
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v45 + 16));
LABEL_647:
      v45 = *(_QWORD *)v218;
    }
  }
  if ( (_BYTE)v223 )
  {
    v3[2].LowPart &= ~0x800000u;
    v45 = *(_QWORD *)v218;
  }
  if ( Irp )
  {
    if ( (v217 & 0x200) != 0 )
      NtfsReleaseFcbEx(v3, *(_QWORD *)(v45 + 168), 0LL);
    if ( (v217 & 0x400) != 0 )
    {
      *(_QWORD *)(v3[17].QuadPart + 216) = 0LL;
      *(_DWORD *)(v3[17].QuadPart + 4) &= ~2u;
    }
  }
  v143 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v144 = Exception < 0;
    if ( Exception )
    {
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v220, (unsigned int)Exception, 2495228LL);
      goto LABEL_623;
    }
  }
  else
  {
LABEL_623:
    v144 = v143 < 0;
  }
  v145 = !v144;
  v146 = Irp;
  LOBYTE(v21) = Irp != 0LL;
  PostIrpRoutinea = v145;
LABEL_627:
  NtfsExtendedCompleteRequestInternal(*(_QWORD *)v220, v146, (unsigned int)v143, v21, PostIrpRoutinea);
  return (unsigned int)v143;
}
