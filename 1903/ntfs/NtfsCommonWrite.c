/*
 * XREFs of NtfsCommonWrite @ 0x1C000C760
 * Callers:
 *     NtfsFsdWrite @ 0x1C000C2D0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C0002124 (NtfsInitializeCacheMap.c)
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     NtfsGetIoAtEof @ 0x1C000B4E0 (NtfsGetIoAtEof.c)
 *     NtfsNonCachedUsaWrite @ 0x1C000B904 (NtfsNonCachedUsaWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C000BCA8 (NtfsPostWriteProcessing.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FE68 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C00114CC (NtfsLockUserBuffer.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0015A30 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIoContextAsync @ 0x1C00161C0 (NtfsSetIoContextAsync.c)
 *     NtfsInitializeIoContext @ 0x1C0018620 (NtfsInitializeIoContext.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C00187E0 (NtfsIsCompressionFormatSupported.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsGetScbFileSizes @ 0x1C001AF80 (NtfsGetScbFileSizes.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001B89C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsEnforceReservation @ 0x1C001C0E8 (NtfsEnforceReservation.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsPrePostIrpInternal @ 0x1C0021364 (NtfsPrePostIrpInternal.c)
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0023A6C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C00254D8 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C002A6D8 (NtfsVolumeDasdIo.c)
 *     NtfsPreWriteReturn @ 0x1C002B43C (NtfsPreWriteReturn.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     NtfsHeatLogIo @ 0x1C004BACC (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C005AC48 (TxfIsFileObjectWritable.c)
 *     WPP_SF_iiP @ 0x1C005ACAC (WPP_SF_iiP.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00B40E0 (NtfsUpdateBackingFileObject.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C00DA0D0 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00E8D04 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C011B430 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012B168 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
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
  __int64 v40; // r8
  LARGE_INTEGER v41; // rdi
  LARGE_INTEGER v42; // rcx
  int v43; // eax
  __int64 v44; // r10
  char v45; // si
  _DWORD *v46; // rcx
  __int64 v47; // r13
  NTSTATUS v48; // eax
  FILE_LOCK *v49; // rcx
  __int64 v50; // rdx
  int v51; // ecx
  ULONG v52; // edi
  __int64 v53; // rax
  NTSTATUS v54; // eax
  PIRP v55; // rsi
  _DWORD *v56; // rdx
  signed __int64 v57; // rdx
  __int64 v58; // rcx
  struct _ERESOURCE *v59; // rcx
  __int64 v60; // rdx
  _QWORD *v61; // rdx
  LARGE_INTEGER v62; // rax
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdx
  PIRP v68; // rsi
  char v69; // al
  char v70; // al
  char v71; // cl
  __int64 v72; // rdx
  char v73; // al
  __int64 v74; // rbx
  __int64 v75; // r8
  LARGE_INTEGER *v76; // rbx
  int v77; // eax
  int v78; // ebx
  int v79; // ebx
  const void *v80; // rax
  BOOL v81; // eax
  __int64 v82; // rdi
  __int64 v83; // r8
  char v84; // al
  int v85; // ebx
  int v86; // ecx
  __int64 v87; // r10
  LARGE_INTEGER v88; // r8
  __int64 v89; // rdx
  __int64 v90; // rdi
  __int64 v91; // rdx
  LARGE_INTEGER *v92; // rcx
  LARGE_INTEGER v93; // rax
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  char v98; // dl
  __int64 v99; // rcx
  __int64 v100; // rax
  int v101; // eax
  char v102; // al
  __int64 v103; // rcx
  int v104; // eax
  int v105; // ebx
  __int64 v106; // rax
  int v107; // ecx
  int v108; // ebx
  int v109; // ebx
  int v110; // edi
  int v111; // ebx
  NTSTATUS v112; // ebx
  int v113; // edi
  int v114; // ebx
  struct _ERESOURCE *v115; // rcx
  BOOLEAN IsFastIoPossible; // al
  __int64 v117; // rax
  __int64 v118; // rcx
  char v119; // al
  IO_PRIORITY_HINT v120; // eax
  __int64 v121; // rax
  LARGE_INTEGER v122; // rdx
  LONGLONG v123; // r8
  __int64 v124; // rcx
  IO_PRIORITY_HINT v125; // eax
  IO_PRIORITY_HINT v126; // eax
  int v127; // eax
  int v128; // ebx
  __int64 v129; // rax
  NTSTATUS v130; // ebx
  NTSTATUS v131; // eax
  int v132; // ebx
  char v133; // cl
  __int64 v134; // rax
  int v135; // edx
  __int64 v136; // rax
  PIRP v137; // rcx
  int v138; // ebx
  NTSTATUS *v139; // rbx
  __int64 v140; // rdx
  NTSTATUS v141; // ebx
  bool v142; // sf
  int v143; // eax
  PIRP v144; // rdx
  __int64 v146; // rdx
  unsigned int j; // eax
  LARGE_INTEGER v148; // rdx
  int v149; // r8d
  unsigned __int8 v150; // cl
  unsigned __int8 v151; // cl
  char v152; // cl
  int v153; // ecx
  __int64 v154; // rcx
  __int64 v155; // r8
  int v156; // r9d
  unsigned int v157; // ebx
  bool v158; // sf
  int v159; // eax
  NTSTATUS v160; // ebx
  char v161; // di
  unsigned __int8 v162; // cl
  unsigned __int32 v163; // edi
  NTSTATUS v164; // ebx
  NTSTATUS v165; // ebx
  __int64 v166; // rdi
  __int64 v167; // rbx
  __int64 v168; // rdi
  __int64 v169; // rdi
  __int64 v170; // rax
  __int64 v171; // rbx
  __int64 v172; // rdi
  __int64 v173; // rbx
  __int16 v174; // ax
  __int64 v175; // rbx
  __int64 v176; // rbx
  __int64 v177; // rbx
  LARGE_INTEGER *v178; // rdi
  __int64 v179; // rcx
  NTSTATUS v180; // eax
  LARGE_INTEGER v181; // rdx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // rax
  __int64 v185; // rcx
  __int64 v186; // rax
  int v187; // eax
  __int64 v188; // r9
  LARGE_INTEGER *v189; // rdi
  LARGE_INTEGER v190; // rcx
  LARGE_INTEGER v191; // rcx
  int v192; // ebx
  LARGE_INTEGER *v193; // rbx
  __int64 v194; // r9
  LARGE_INTEGER *v195; // rbx
  __int64 v196; // rax
  LARGE_INTEGER v197; // rdx
  unsigned int i; // eax
  LARGE_INTEGER v199; // rcx
  __int64 v200; // rdx
  __int64 v201; // rcx
  DWORD v202; // ecx
  __int64 v203; // r8
  LARGE_INTEGER *v204; // rdx
  int v205; // r9d
  signed __int64 v206; // rdx
  __int64 v207; // rcx
  signed __int64 v208; // rcx
  unsigned __int64 v209; // rax
  __int64 v210; // rdx
  __int64 v211; // rbx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-208h]
  BOOL PostIrpRoutinea; // [rsp+20h] [rbp-208h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-200h]
  char v215[8]; // [rsp+30h] [rbp-1F8h]
  int v216; // [rsp+40h] [rbp-1E8h] BYREF
  int v217[2]; // [rsp+48h] [rbp-1E0h] BYREF
  int v218; // [rsp+50h] [rbp-1D8h] BYREF
  int v219[2]; // [rsp+58h] [rbp-1D0h]
  NTSTATUS Exception; // [rsp+60h] [rbp-1C8h]
  PIRP Irp; // [rsp+68h] [rbp-1C0h]
  int v222; // [rsp+70h] [rbp-1B8h]
  ULONG Size; // [rsp+74h] [rbp-1B4h]
  int Size_4; // [rsp+78h] [rbp-1B0h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-1A8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-1A0h]
  int v227[2]; // [rsp+90h] [rbp-198h]
  __int64 v228; // [rsp+98h] [rbp-190h] BYREF
  int v229[2]; // [rsp+A0h] [rbp-188h]
  int v230[2]; // [rsp+A8h] [rbp-180h]
  int v231; // [rsp+B0h] [rbp-178h]
  __int64 v232; // [rsp+B8h] [rbp-170h] BYREF
  int v233; // [rsp+C0h] [rbp-168h]
  __int64 v234; // [rsp+C8h] [rbp-160h] BYREF
  int v235[2]; // [rsp+D0h] [rbp-158h]
  int v236; // [rsp+D8h] [rbp-150h]
  int v237; // [rsp+DCh] [rbp-14Ch]
  int v238[2]; // [rsp+E0h] [rbp-148h]
  __int64 v239; // [rsp+E8h] [rbp-140h]
  __int64 v240; // [rsp+F0h] [rbp-138h]
  PFILE_OBJECT v241; // [rsp+F8h] [rbp-130h]
  LARGE_INTEGER v242; // [rsp+100h] [rbp-128h]
  PFILE_OBJECT v243; // [rsp+108h] [rbp-120h]
  __int64 v244; // [rsp+110h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+118h] [rbp-110h] BYREF
  BOOL v246; // [rsp+12Ch] [rbp-FCh]
  LONGLONG v247; // [rsp+130h] [rbp-F8h]
  __int64 v248; // [rsp+138h] [rbp-F0h]
  LARGE_INTEGER v249; // [rsp+140h] [rbp-E8h]
  __int64 v250; // [rsp+148h] [rbp-E0h]
  __int64 v251; // [rsp+150h] [rbp-D8h]
  _BYTE v252[96]; // [rsp+160h] [rbp-C8h] BYREF
  struct _CC_FILE_SIZES v253; // [rsp+1C0h] [rbp-68h] BYREF
  __int64 v254; // [rsp+1D8h] [rbp-50h] BYREF
  LARGE_INTEGER v255; // [rsp+1E0h] [rbp-48h]
  __int64 v256; // [rsp+1E8h] [rbp-40h]

  v3 = Context1;
  *(_QWORD *)v219 = Context1;
  Irp = a2;
  memset(v252, 0, 0x58uLL);
  v236 = 0;
  memset(&v253, 0, sizeof(v253));
  LODWORD(v239) = 0;
  v237 = 0;
  LOBYTE(v218) = 0;
  LOBYTE(Size_4) = 0;
  v254 = 0LL;
  v255.QuadPart = 0LL;
  v256 = 0LL;
  *(_QWORD *)v227 = 0LL;
  LOBYTE(v222) = 0;
  v216 = 0;
  v231 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  *(_QWORD *)v238 = *((_QWORD *)Irp + 23);
  v244 = *(_QWORD *)v238;
  FileObject = *(PFILE_OBJECT *)(*(_QWORD *)v238 + 48LL);
  v243 = FileObject;
  v4 = NtfsDecodeFileObject(
         (_DWORD)v3,
         (_DWORD)FileObject,
         (unsigned int)&v234,
         (unsigned int)&v228,
         (__int64)v217,
         (__int64)&v232,
         1);
  v6 = v4;
  if ( ((v4 - 2) & 0xFFFFFFFC) != 0 || v4 == 3 )
  {
    v211 = *(_QWORD *)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225488LL, 2491064LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v211, Irp, 3221225488LL, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491065LL);
    return 3221225488LL;
  }
  v7 = v3 + 17;
  *(_QWORD *)v230 = v3 + 17;
  QuadPart = (_DWORD *)v3[17].QuadPart;
  v9 = QuadPart[4];
  v10 = *(_QWORD *)v217;
  if ( v9 < 0
    && (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x2000) == 0
    && *(_QWORD *)v217 != *(_QWORD *)(v234 + 64)
    && (QuadPart[107] & 0x80u) == 0 )
  {
    Exception = QuadPart[4];
    if ( (QuadPart[1] & 0x1000000) != 0 )
    {
      v163 = Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2491087LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(_QWORD *)v219, Irp, v163, v10, v9 >= 0);
      v157 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491088LL);
    }
    else
    {
      v164 = Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491096LL);
      if ( v164 == -1073741608 || v164 == -1073741432 || v164 == -1073741400 )
        Exception = -1073741823;
      v165 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2491105LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(_QWORD *)v219, Irp, (unsigned int)v165, v10, v165 >= 0);
      v157 = Exception;
      if ( NtfsStatusDebugFlags && Exception )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491106LL);
        return v157;
      }
    }
    return v157;
  }
  if ( (*(_DWORD *)(v234 + 4) & 0xA000021) != 1 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v153 = *(_DWORD *)(v234 + 4);
    if ( (v153 & 0x20) != 0 )
    {
      v157 = -1073741431;
      v166 = *(_QWORD *)v219;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225865LL, 2491142LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v166, Irp, 3221225865LL, v10, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491143LL);
        return 3221225865LL;
      }
      return v157;
    }
    if ( (v153 & 0x8000000) != 0 || (v153 & 1) == 0 && v4 != 4 )
    {
      v157 = -1073741202;
      v168 = *(_QWORD *)v219;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221226094LL, 2491154LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v168, Irp, 3221226094LL, v10, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491155LL);
        return 3221226094LL;
      }
      return v157;
    }
    if ( (v153 & 0x2000000) != 0 )
    {
      v167 = *(_QWORD *)v219;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225634LL, 2491164LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v167, Irp, 3221225634LL, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491165LL);
      return 3221225634LL;
    }
    v10 = *(_QWORD *)v217;
  }
  if ( (*(_DWORD *)(v10 + 496) & 0x1000000) != 0 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v157 = -1073741816;
    v169 = *(_QWORD *)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225480LL, 2491181LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v169, Irp, 3221225480LL, v10, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491182LL);
      return 3221225480LL;
    }
    return v157;
  }
  v11 = (__int64)&v3[1];
  *(_QWORD *)v235 = v3 + 1;
  BYTE1(v216) ^= (BYTE1(v216) ^ (LOBYTE(v3[1].LowPart) << 6)) & 0x40;
  LOBYTE(v216) = (v216 ^ (16 * *((_BYTE *)Irp + 16))) & 0x20 ^ v216;
  LOBYTE(v216) = v216 ^ (v216 ^ (2 * *((_BYTE *)Irp + 16))) & 2;
  v241 = FileObject;
  BYTE1(v216) ^= (BYTE1(v216) ^ (4 * *((_BYTE *)FileObject + 80))) & 8;
  if ( v3 == (LARGE_INTEGER *)v7->QuadPart
    && (TopLevelIrp = IoGetTopLevelIrp(), v10 = *(_QWORD *)v217, *(_BYTE *)TopLevelIrp) )
  {
    v13 = 8;
  }
  else
  {
    v13 = 0;
  }
  v14 = v13 | v216 & 0xF7;
  LOBYTE(v216) = v14;
  if ( (v14 & 2) != 0
    && (*(_DWORD *)(v10 + 184) & 0x1000000) != 0
    && (*(_BYTE *)(v7->QuadPart + 24) != 13
     || (v170 = *(_QWORD *)(v7->QuadPart + 104)) == 0
     || *(_DWORD *)(*(_QWORD *)(v170 + 184) + 24LL) != 590047) )
  {
    v171 = *(_QWORD *)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221227536LL, 2491223LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v171, Irp, 3221227536LL, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491224LL);
    return 3221227536LL;
  }
  if ( v232 && (*(_DWORD *)(v232 + 4) & 0x2000) != 0 && (v14 & 0x20) == 0 )
  {
    v157 = -1073741811;
    v172 = *(_QWORD *)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225485LL, 2491235LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v172, Irp, 3221225485LL, v10, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491236LL);
      return 3221225485LL;
    }
    return v157;
  }
  if ( *(_DWORD *)(v10 + 500) == 3 && *(_DWORD *)(v10 + 240) == 128 )
  {
    v173 = *(_QWORD *)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221226659LL, 2491248LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v173, Irp, 3221226659LL, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 2491249LL);
    return 3221226659LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(v10 + 496) & 0x20) == 0 )
  {
    v174 = *(_WORD *)(v10 + 444);
    if ( ((v174 & 0x80FF) != 0 || (v174 & 0x4000) != 0 || (*(_DWORD *)(v10 + 184) & 8) != 0)
      && *(_DWORD *)(v10 + 240) == 128
      && !*(_DWORD *)(v10 + 432) )
    {
      v175 = *(_QWORD *)v219;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221226650LL, 2491279LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v175, Irp, 3221226650LL, v10, 0);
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
        && (v3[1].HighPart & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_76b278dcf2a239a1157260a2ed0f2983_Traceguids, v10);
      }
      v176 = *(_QWORD *)v219;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221226650LL, 2491310LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v176, Irp, 3221226650LL, v10, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491311LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (v14 & 2) != 0 )
      LOBYTE(v216) = v14 & 0xFD;
  }
  if ( *(_DWORD *)(v10 + 528) )
  {
    v177 = *(_QWORD *)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221226637LL, 2491337LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v177, Irp, 3221226637LL, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491338LL);
    return 3221226637LL;
  }
  NtfsUpdateFileTimestampsFromNonpagedFcb(v228, 0LL);
  if ( (v216 & 0x4000) == 0 && (v216 & 0x20) != 0 )
  {
    if ( (LARGE_INTEGER *)v7->QuadPart == v3 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
    {
      if ( *(__int16 *)(*(_QWORD *)v217 + 444LL) >= 0 )
        goto LABEL_21;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 8) == 0 && *(__int16 *)(*(_QWORD *)v217 + 444LL) >= 0 )
    {
      v3 = *(LARGE_INTEGER **)v219;
      if ( !NtfsDebugForceSynchronous )
        goto LABEL_21;
    }
    BYTE1(v216) |= 0x40u;
    *(_DWORD *)v11 |= 1u;
  }
LABEL_21:
  v16 = *(LARGE_INTEGER **)v238;
  if ( (*(_DWORD *)v11 & 0x20000) != 0
    && *(_QWORD *)(*(_QWORD *)v217 + 32LL) < (signed __int64)(*(_QWORD *)(*(_QWORD *)v238 + 24LL)
                                                            + *(unsigned int *)(*(_QWORD *)v238 + 8LL)) )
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
    v157 = -1073741811;
    v178 = *(LARGE_INTEGER **)v219;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225485LL, 2491418LL);
    LOBYTE(v15) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(v178, Irp, 3221225485LL, v15, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491419LL);
      return 3221225485LL;
    }
    return v157;
  }
  *(_QWORD *)v229 = v17.QuadPart + LowPart;
  if ( !Size )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    LOBYTE(v15) = 1;
    goto LABEL_747;
  }
  if ( !*(_QWORD *)(*(_QWORD *)v217 + 512LL) )
    goto LABEL_25;
  v160 = 0;
  Exception = 0;
  if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x200040) != 0 )
  {
    if ( (v216 & 0x20) == 0 )
    {
      if ( v232 )
      {
        v179 = *(_QWORD *)(v232 + 80);
        if ( v179 )
        {
          if ( (*(_DWORD *)(v179 + 4) & 2) == 0 )
          {
            v180 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, 0LL);
            if ( v180 >= 0 )
              v180 = 0;
            Exception = v180;
          }
        }
      }
    }
    v181 = v3[25];
    if ( v181.QuadPart && (*(_DWORD *)v11 & 0x80000010) != 0 )
      *(_QWORD *)(v181.QuadPart + 80) = 3LL;
    NtfsPreWriteReturn(v3, *(_QWORD *)v217, 0LL, &v216);
    v141 = Exception;
    if ( NtfsStatusDebugFlags && Exception )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2491547LL);
    PostIrpRoutinea = v141 >= 0;
    goto LABEL_860;
  }
  if ( *(_DWORD *)(*(_QWORD *)v217 + 240LL) != 128 )
  {
LABEL_25:
    v20 = 0LL;
    goto LABEL_26;
  }
  v161 = 0;
  if ( (v216 & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)v217 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 104LL) + 64LL)) )
    {
LABEL_716:
      if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(*(_QWORD *)v217 + 272LL) + 16LL )
      {
        v231 = TxfSetupTransactionContextFromFcb(v3, v228, *(_QWORD *)v217, &v3[49]);
      }
      else
      {
        Exception = 0;
        v161 = 1;
      }
      goto LABEL_718;
    }
    v182 = *(_QWORD *)v217;
    if ( !*(_BYTE *)(*(_QWORD *)v217 + 444LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x10) == 0
        || (v183 = *(_QWORD *)(*(_QWORD *)v217 + 168LL), (v184 = *(_QWORD *)(v183 + 320)) != 0)
        && *(_QWORD *)(v184 + 24)
        || (*(_DWORD *)(v183 + 4) & 0x20020100) != 0x20000000 )
      {
        LOBYTE(v216) = (v216 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(
                                                   v3,
                                                   *(_QWORD *)v217,
                                                   0LL) << 6)) & 0x40 ^ v216;
        if ( (v216 & 0x40) == 0
          || !*(_BYTE *)(*(_QWORD *)v217 + 444LL)
          && ((*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x10) == 0
           || (v185 = *(_QWORD *)(*(_QWORD *)v217 + 168LL), (v186 = *(_QWORD *)(v185 + 320)) != 0)
           && *(_QWORD *)(v186 + 24)
           || (v187 = *(_DWORD *)(v185 + 4), (v187 & 0x20100) != 0)
           || (v187 & 0x20000000) == 0 && ((v187 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState())) )
        {
LABEL_882:
          if ( (v216 & 0x40) == 0 )
          {
            LOBYTE(v216) = v216 & 0xEF;
            *((_QWORD *)Irp + 7) = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491664LL);
            NtfsPreWriteReturn(*(_QWORD *)v219, *(_QWORD *)v217, 0LL, &v216);
            v189 = *(LARGE_INTEGER **)v219;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225556LL, 2491667LL);
            LOBYTE(v188) = a2 != 0LL;
            NtfsExtendedCompleteRequestInternal(v189, Irp, 3221225556LL, v188, 0);
            return 3221225556LL;
          }
          goto LABEL_716;
        }
        NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v217);
        v182 = *(_QWORD *)v217;
      }
    }
    LOBYTE(v216) = v216 ^ (v216 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v182, 0LL) << 6)) & 0x40 | 0x10;
    goto LABEL_882;
  }
  NtfsAcquireExclusiveScbEx((__int64)v3, *(__int64 *)v217, 0);
  BYTE1(v216) |= 2u;
  v231 = 2;
  if ( v232 )
  {
    if ( *(_QWORD *)(v232 + 80) )
    {
      v160 = TxfSetupTransactionContextFromCcb((_DWORD)v3, (_DWORD)FileObject, 1, 0, 0LL);
      Exception = v160;
      if ( v160 >= 0 )
        v231 = 0;
    }
  }
LABEL_718:
  if ( v3[2].HighPart )
    NtfsCheckpointCurrentTransaction(v3);
  if ( (v216 & 0x20) == 0
    && !v161
    && (v3[53].HighPart & 0x80008) == 0
    && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, *(_QWORD *)v217, v232) )
  {
    *((_QWORD *)Irp + 7) = 0LL;
    v160 = -1072103423;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491715LL);
    Exception = -1072103423;
    v161 = 1;
    v3 = *(LARGE_INTEGER **)v219;
  }
  if ( (v216 & 0x200) != 0 )
  {
    NtfsReleaseExclusiveFcbList(v3, 1LL);
    BYTE1(v216) &= ~2u;
  }
  if ( v160 < 0 || v161 )
  {
    v191 = v3[25];
    if ( v191.QuadPart && (**(_DWORD **)v235 & 0x80000010) != 0 )
      *(_QWORD *)(v191.QuadPart + 80) = 3LL;
    NtfsPreWriteReturn(v3, *(_QWORD *)v217, 0LL, &v216);
    v141 = Exception;
    if ( NtfsStatusDebugFlags && Exception )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2491755LL);
    PostIrpRoutinea = v141 >= 0;
LABEL_860:
    LOBYTE(v21) = a2 != 0LL;
LABEL_710:
    v144 = Irp;
    goto LABEL_627;
  }
  if ( v231 && ((v231 & 4) == 0 || (v231 & 8) != 0) )
  {
    if ( (v231 & 1) != 0 )
    {
      v190 = v3[25];
      if ( v190.QuadPart && (**(_DWORD **)v235 & 0x80000010) != 0 )
        *(_QWORD *)(v190.QuadPart + 80) = 3LL;
      LOBYTE(v15) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(_QWORD *)v219, Irp, 0LL, v15, 1);
      NtfsPreWriteReturn(*(_QWORD *)v219, *(_QWORD *)v217, 0LL, &v216);
      return 0LL;
    }
    v20 = 0LL;
  }
  else
  {
    v20 = TxfCurrentWritableVersion(*(_QWORD *)(*(_QWORD *)v217 + 512LL), 0, 1);
    *(_QWORD *)v227 = v20;
    BYTE1(v216) |= 0x10u;
  }
  v11 = *(_QWORD *)v235;
LABEL_26:
  if ( *(_BYTE *)(*(_QWORD *)v217 + 444LL) || (v216 & 0x1000) != 0 )
  {
    BYTE1(v216) |= 0x40u;
    *(_DWORD *)v11 |= 1u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x10000000) != 0 )
  {
    *(_DWORD *)v11 |= 0x10000000u;
    NtfsLockUserBuffer(v3, Irp, 0LL, Size);
  }
  if ( (v216 & 0x1000) != 0 && (v3->HighPart & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL)
                                                                            + 320LL)
                                                                + 24LL)
                                                    + 312LL));
    v3 = *(LARGE_INTEGER **)v219;
  }
  if ( (((*(_DWORD *)v11 & 8) == 0) & (unsigned __int8)~((unsigned __int8)v216 >> 1)) != 0
    && !CcCanIWrite(FileObject, Size, (*(_DWORD *)v11 & 0x41) == 1, (v3->HighPart & 8) != 0) )
  {
    v192 = v3->HighPart & 8;
    LOBYTE(v149) = 1;
    NtfsPrePostIrpInternal((_DWORD)v3, (_DWORD)Irp, v149, 0, 1);
    v3->HighPart |= 8u;
    if ( !v192 && *(_QWORD *)(v234 + 8376) )
      v3[60] = KeQueryPerformanceCounter(0LL);
    if ( (v216 & 0x1000) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL)
                                                                              + 320LL)
                                                                  + 24LL)
                                                      + 312LL));
      v3 = *(LARGE_INTEGER **)v219;
    }
    CcDeferWrite(FileObject, NtfsAddToWorkque, v3, Irp, Size, v192 != 0);
    NtfsPreWriteReturn(v3, *(_QWORD *)v217, *(_QWORD *)v227, &v216);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491989LL);
    return 259LL;
  }
  NtfsInitializeIoContext(v3, v252, (v216 & 0x20) != 0);
  v22 = v234;
  if ( *(_QWORD *)(v234 + 8376) )
  {
    if ( (v3->HighPart & 8) == 0 || (PerformanceCounter = v3[60], PerformanceCounter.QuadPart <= 19) )
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)(v3[25].QuadPart + 80) = PerformanceCounter;
    HIDWORD(v239) = 0;
    v24 = 0;
    if ( (v216 & 0x22) == 0 )
      v24 = 4;
    HIBYTE(v239) = v24 | (*(_DWORD *)v11 >> 2) & 2 | ((unsigned __int8)(v216 & 0x20 | (BYTE1(v216) >> 4) & 4) >> 2);
    *(_DWORD *)v3[25].QuadPart |= HIDWORD(v239);
    v22 = v234;
  }
  if ( (_DWORD)v6 == 4 )
  {
    if ( (*(_DWORD *)(v22 + 4) & 2) == 0 && (*(_DWORD *)(v22 + 24) & 0x40000) != 0 )
    {
      v193 = *(LARGE_INTEGER **)v219;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221226650LL, 2492075LL);
      LOBYTE(v21) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(v193, Irp, 3221226650LL, v21, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2492076LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (*(_DWORD *)(v22 + 4) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v238 + 2LL) & 0x10) != 0 )
    {
      v154 = *(_QWORD *)v217;
      v155 = FileOffset.QuadPart;
    }
    else
    {
      v155 = FileOffset.QuadPart;
      v154 = *(_QWORD *)v217;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *(_QWORD *)(*(_QWORD *)v217 + 32LL)
        && *(__int64 *)v229 > (unsigned int)(16 * *(_DWORD *)(v22 + 364)) )
      {
        NtfsPreWriteReturn(v3, *(_QWORD *)v217, v20, &v216);
        v195 = *(LARGE_INTEGER **)v219;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225506LL, 2492095LL);
        LOBYTE(v194) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(v195, Irp, 3221225506LL, v194, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492096LL);
        return 3221225506LL;
      }
    }
    v156 = v232;
    if ( (*(_DWORD *)(v232 + 4) & 0x100) != 0 )
    {
LABEL_696:
      if ( (v216 & 0x4000) == 0 )
      {
        NtfsSetIoContextAsync((_DWORD)v3, v154, Size, v232, 0LL);
        v156 = v232;
        LODWORD(v154) = v217[0];
        v155 = FileOffset.QuadPart;
      }
      v157 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)Irp, v154, v156, v155, Size);
      Exception = v157;
      if ( (v157 & 0x80000000) == 0 )
        NtfsUpdateFileTimestampsForModification(FileObject, v228, v232);
      if ( (v216 & 0x800) != 0 && (v216 & 0x20) == 0 && (v157 & 0x80000000) == 0 )
        *((_QWORD *)FileObject + 13) = *((_QWORD *)Irp + 7) + FileOffset.QuadPart;
      NtfsPreWriteReturn(v3, *(_QWORD *)v217, *(_QWORD *)v227, &v216);
      if ( (v216 & 0x4000) == 0 )
        return v157;
      v141 = Exception;
      if ( NtfsStatusDebugFlags )
      {
        v158 = Exception < 0;
        if ( !Exception )
          goto LABEL_707;
        NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2492211LL);
      }
      v158 = v141 < 0;
LABEL_707:
      v159 = !v158;
      PostIrpRoutinea = v159;
      LOBYTE(v21) = 1;
      goto LABEL_710;
    }
    if ( v155 >= 0 )
    {
      v196 = *(_QWORD *)(v154 + 32);
      if ( v196 > v155 )
      {
        if ( v196 < *(__int64 *)v229 )
          Size = v196 - v155;
        goto LABEL_696;
      }
    }
    v197 = v3[25];
    if ( v197.QuadPart && (*(_DWORD *)v11 & 0x80000010) != 0 )
    {
      *(_QWORD *)(v197.QuadPart + 80) = 3LL;
      v154 = *(_QWORD *)v217;
    }
    NtfsPreWriteReturn(v3, v154, v20, &v216);
    LOBYTE(v15) = a2 != 0LL;
LABEL_747:
    NtfsExtendedCompleteRequestInternal(*(_QWORD *)v219, Irp, 0LL, v15, 1);
    return 0LL;
  }
  if ( (v216 & 0x20) == 0 )
  {
LABEL_40:
    v25 = *(__int64 **)v230;
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 1) != 0 )
  {
    FileOffset.QuadPart += *(_QWORD *)(v22 + 1944);
    *(_QWORD *)v229 = FileOffset.QuadPart + *(unsigned int *)(*(_QWORD *)v238 + 8LL);
  }
  v146 = *(_QWORD *)(v234 + 800) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  if ( (*(_DWORD *)(v228 + 4) & 0x100) != 0 )
  {
    if ( *(_QWORD *)v217 == *(_QWORD *)(v234 + 64) )
    {
      ++*(_QWORD *)(v146 + 432);
      *(_QWORD *)(v146 + 440) += v19;
    }
    else
    {
      ++*(_QWORD *)(v146 + 80);
      *(_QWORD *)(v146 + 88) += v19;
    }
    v3 = *(LARGE_INTEGER **)v219;
    if ( *(_QWORD *)v217 == *(_QWORD *)(v234 + 48) )
    {
      ++*(_QWORD *)(v146 + 128);
      *(_QWORD *)(v146 + 136) += v19;
      v25 = *(__int64 **)v230;
      if ( v3 == **(LARGE_INTEGER ***)v230 )
      {
        ++*(_DWORD *)(v146 + 164);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v230 + 192LL) )
      {
        ++*(_DWORD *)(v146 + 160);
      }
      else
      {
        ++*(_DWORD *)(v146 + 168);
        v150 = *(_BYTE *)(*v25 + 24);
        if ( v150 <= 9u )
        {
          if ( v150 )
          {
            switch ( v150 )
            {
              case 4u:
                ++*(_DWORD *)(v146 + 144);
                break;
              case 6u:
                ++*(_DWORD *)(v146 + 152);
                break;
              case 9u:
                ++*(_DWORD *)(v146 + 156);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v146 + 148);
          }
        }
      }
    }
    else if ( *(_QWORD *)v217 == *(_QWORD *)(v234 + 56) )
    {
      ++*(_QWORD *)(v146 + 176);
      *(_QWORD *)(v146 + 184) += v19;
      v25 = *(__int64 **)v230;
      if ( v3 == **(LARGE_INTEGER ***)v230 )
      {
        ++*(_DWORD *)(v146 + 212);
      }
      else if ( *(_QWORD *)(**(_QWORD **)v230 + 192LL) )
      {
        ++*(_DWORD *)(v146 + 208);
      }
      else
      {
        ++*(_DWORD *)(v146 + 216);
        v152 = *(_BYTE *)(*v25 + 24);
        if ( v152 == 4 )
        {
          ++*(_DWORD *)(v146 + 192);
        }
        else if ( v152 )
        {
          if ( v152 == 6 )
          {
            ++*(_DWORD *)(v146 + 200);
          }
          else if ( v152 == 9 )
          {
            ++*(_DWORD *)(v146 + 204);
          }
        }
        else
        {
          ++*(_DWORD *)(v146 + 196);
        }
      }
    }
    else
    {
      if ( *(_QWORD *)v217 == *(_QWORD *)(v234 + 32) )
      {
        ++*(_QWORD *)(v146 + 240);
        *(_QWORD *)(v146 + 248) += v19;
        goto LABEL_40;
      }
      v25 = *(__int64 **)v230;
      if ( *(_QWORD *)v217 == *(_QWORD *)(v234 + 72) )
      {
        ++*(_QWORD *)(v146 + 272);
        *(_QWORD *)(v146 + 280) += v19;
        if ( v3 == (LARGE_INTEGER *)*v25 )
        {
          ++*(_DWORD *)(v146 + 292);
        }
        else if ( *(_QWORD *)(*v25 + 192) )
        {
          ++*(_DWORD *)(v146 + 288);
        }
        else
        {
          ++*(_DWORD *)(v146 + 296);
          v151 = *(_BYTE *)(*v25 + 24);
          if ( v151 <= 9u )
          {
            if ( v151 )
            {
              switch ( v151 )
              {
                case 4u:
                  ++*(_DWORD *)(v146 + 300);
                  break;
                case 6u:
                  ++*(_DWORD *)(v146 + 308);
                  break;
                case 9u:
                  ++*(_DWORD *)(v146 + 312);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v146 + 304);
            }
          }
        }
      }
      else if ( *(_QWORD *)v217 == *(_QWORD *)(v234 + 208) )
      {
        ++*(_QWORD *)(v146 + 336);
        *(_QWORD *)(v146 + 344) += v19;
        if ( v3 == (LARGE_INTEGER *)*v25 )
        {
          ++*(_DWORD *)(v146 + 356);
        }
        else if ( *(_QWORD *)(*v25 + 192) )
        {
          ++*(_DWORD *)(v146 + 352);
        }
        else
        {
          ++*(_DWORD *)(v146 + 360);
          v162 = *(_BYTE *)(*v25 + 24);
          if ( v162 <= 9u )
          {
            if ( v162 )
            {
              switch ( v162 )
              {
                case 4u:
                  ++*(_DWORD *)(v146 + 364);
                  break;
                case 6u:
                  ++*(_DWORD *)(v146 + 372);
                  break;
                case 9u:
                  ++*(_DWORD *)(v146 + 376);
                  break;
              }
            }
            else
            {
              ++*(_DWORD *)(v146 + 368);
            }
          }
        }
      }
    }
  }
  else
  {
    v3 = *(LARGE_INTEGER **)v219;
    v25 = *(__int64 **)v230;
    if ( *(_DWORD *)(*(_QWORD *)v217 + 240LL) == 128 )
    {
      ++*(_QWORD *)(v146 + 32);
      *(_QWORD *)(v146 + 40) += v19;
    }
    else
    {
      ++*(_QWORD *)(v146 + 400);
      *(_QWORD *)(v146 + 408) += v19;
    }
  }
LABEL_41:
  if ( (v216 & 0x22) != 2 )
    *(_DWORD *)(*(_QWORD *)v217 + 208LL) = 0;
  Exception = 0;
  if ( (v216 & 0x20) != 0 )
  {
    if ( v232 && (*(_DWORD *)(v232 + 8) & 0x2000) != 0 )
      v3[33].LowPart = *(_DWORD *)(v232 + 100);
    if ( v3 == (LARGE_INTEGER *)*v25 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 104LL) + 64LL))
        || *(_QWORD *)(*(_QWORD *)v217 + 16LL)
        && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 112LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
      }
    }
    else if ( (*(_DWORD *)(*v25 + 8) & 8) != 0
           && ((*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x20) == 0 || (dword_1C008F250 & 0x200000) != 0) )
    {
      *(_DWORD *)v11 |= 8u;
      *(_BYTE *)(v3[25].QuadPart + 3) |= 2u;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v217 + 16LL)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 112LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 104LL) + 64LL)) )
    {
      goto LABEL_339;
    }
    v95 = *(_QWORD *)v217;
    if ( !*(_BYTE *)(*(_QWORD *)v217 + 444LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x10) == 0
        || (v96 = *(_QWORD *)(*(_QWORD *)v217 + 168LL), (v97 = *(_QWORD *)(v96 + 320)) != 0) && *(_QWORD *)(v97 + 24)
        || (*(_DWORD *)(v96 + 4) & 0x20020100) != 0x20000000 )
      {
        v98 = (v216 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v3, *(_QWORD *)v217, 0LL) << 6)) & 0x40 ^ v216;
        LOBYTE(v216) = v98;
        if ( (v98 & 0x40) == 0 )
        {
LABEL_475:
          LOBYTE(v216) = v98 & 0xEF;
          IoAtEof = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_327;
          v83 = 2492889LL;
          goto LABEL_444;
        }
        if ( !*(_BYTE *)(*(_QWORD *)v217 + 444LL) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x10) == 0
            || (v99 = *(_QWORD *)(*(_QWORD *)v217 + 168LL), (v100 = *(_QWORD *)(v99 + 320)) != 0)
            && *(_QWORD *)(v100 + 24)
            || (v101 = *(_DWORD *)(v99 + 4), (v101 & 0x20100) != 0) )
          {
LABEL_474:
            if ( (v98 & 0x40) == 0 )
              goto LABEL_475;
LABEL_339:
            v86 = *(_DWORD *)(*(_QWORD *)v217 + 496LL);
            if ( (v86 & 0x40) != 0 )
            {
              v111 = v219[0];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225763LL, 2492899LL);
              NtfsRaiseStatusInternal(v111, -1073741533, 0, 0, 2492899LL);
            }
            else if ( (v86 & 0x10000) == 0 )
            {
              if ( (v86 & 0x1000000) != 0 )
                IoAtEof = -1073741816;
              else
                IoAtEof = 0;
LABEL_343:
              Exception = IoAtEof;
              if ( IoAtEof < 0 )
              {
                v112 = Exception;
                v113 = v219[0];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2492906LL);
                NtfsRaiseStatusInternal(v113, v112, 0, 0, 2492906LL);
              }
              else if ( *(_DWORD *)(*(_QWORD *)v217 + 240LL) != 128
                     || (unsigned __int8)NtfsIsCompressionFormatSupported(*(_QWORD *)v217) )
              {
                if ( (v216 & 0x4000) == 0 && *(_DWORD *)(*(_QWORD *)v217 + 436LL) && *(_BYTE *)(*(_QWORD *)v217 + 444LL) )
                {
                  BYTE1(v216) |= 0x40u;
                  *(_DWORD *)v11 |= 1u;
                  *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
                }
                if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                {
                  *(_DWORD *)v11 |= 0x800u;
                  *(_DWORD *)v11 &= ~8u;
                  *(_BYTE *)(v3[25].QuadPart + 3) &= ~2u;
                  if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x100) != 0 )
                    *((_DWORD *)v241 + 20) |= 0x8000u;
                  else
                    *((_DWORD *)v241 + 20) &= ~0x8000u;
                }
                else
                {
                  v94 = *(_DWORD *)(*v25 + 4);
                  if ( (v94 & 2) != 0 )
                  {
                    BYTE1(v216) |= 1u;
                  }
                  else
                  {
                    *(_DWORD *)(*v25 + 4) = v94 | 2;
                    BYTE1(v216) |= 4u;
                  }
                  if ( (*(_DWORD *)(*v25 + 4) & 0x1000000) != 0 )
                    LOBYTE(v216) = v216 | 4;
                }
                FsRtlAcquireHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
                v87 = *(_QWORD *)v217;
                v88 = FileOffset;
                if ( (v216 & 0x100) != 0 )
                  goto LABEL_356;
                if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x20) == 0
                  && v19 + FileOffset.QuadPart > *(_QWORD *)(*(_QWORD *)v217 + 40LL) )
                {
                  v102 = (v216 & 8) != 0 || (v216 & 4) == 0 && v3 != (LARGE_INTEGER *)*v25;
                  IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v217, FileOffset.QuadPart, v19, v102, &v218);
                  Exception = IoAtEof;
                  if ( IoAtEof < 0 )
                  {
                    FsRtlReleaseHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
                    if ( (v216 & 4) == 0 )
                      goto LABEL_328;
                    IoAtEof = -1073741245;
                    if ( NtfsStatusDebugFlags )
                    {
                      v83 = 2493091LL;
                      goto LABEL_444;
                    }
                    goto LABEL_327;
                  }
                  v87 = *(_QWORD *)v217;
                  v88 = FileOffset;
                }
                if ( (*(_DWORD *)v11 & 0x800) == 0 )
                  goto LABEL_356;
                v89 = *(_QWORD *)(v87 + 40);
                v90 = -*(_DWORD *)(v234 + 376) & (unsigned __int64)(v89 + *(_DWORD *)(v234 + 376) - 1);
                if ( (*(_BYTE *)(v87 + 4) & 0x20) != 0 && (*(_DWORD *)(v87 + 184) & 0x40000) != 0 )
                {
                  if ( *(__int64 *)v229 > v89
                    && v88.QuadPart < *(_QWORD *)(v87 + 32)
                    && *(__int64 *)v229 > (__int64)((v89 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                  {
                    FsRtlReleaseHeaderMutex(v87 + 104, v87 + 144);
                    IoAtEof = -1073741740;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_327;
                    v83 = 2493152LL;
                    goto LABEL_444;
                  }
                  goto LABEL_356;
                }
                if ( v88.QuadPart < v89 )
                {
                  if ( *(__int64 *)v229 > v90 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (v3[1].HighPart & 0x100000) == 0 )
                    {
                      WPP_SF_iiP(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        13LL,
                        &WPP_76b278dcf2a239a1157260a2ed0f2983_Traceguids,
                        *(_QWORD *)v229,
                        v90,
                        v87);
                      v87 = *(_QWORD *)v217;
                      v88 = FileOffset;
                    }
                    *(_QWORD *)v229 = v90;
                    Size = v90 - v88.LowPart;
                  }
LABEL_356:
                  v240 = v87 + 24;
                  v91 = *(_QWORD *)(v87 + 24);
                  if ( *(__int64 *)v229 <= v91 )
                    goto LABEL_357;
                  if ( v88.QuadPart < v91 )
                  {
                    Size = v91 - v88.LowPart;
                    *(_QWORD *)v229 = v91;
LABEL_357:
                    v92 = (LARGE_INTEGER *)(v87 + 32);
                    v240 = v87 + 32;
                    if ( (v216 & 0x100) != 0 && (*(_DWORD *)(*v25 + 4) & 2) != 0 )
                    {
                      if ( *(_QWORD *)(*v25 + 216) )
                        v92 = *(LARGE_INTEGER **)(*v25 + 216);
                      v240 = (__int64)v92;
                    }
                    v93 = *v92;
                    if ( *(__int64 *)v229 > v92->QuadPart )
                    {
                      if ( v93.QuadPart > v88.QuadPart )
                        v236 = v93.LowPart - v88.LowPart;
                      LOBYTE(v216) = v216 | 0x80;
                    }
                    FsRtlReleaseHeaderMutex(v87 + 104, v87 + 144);
                    v44 = *(_QWORD *)v217;
                    if ( (*(_BYTE *)(*(_QWORD *)v217 + 4LL) & 0x20) != 0
                      && (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x40000) != 0
                      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 168LL) + 4LL) & 0x20100) == 0
                      && (*(_QWORD *)(*(_QWORD *)v217 + 512LL) && (v231 & 2) == 0
                       || (v103 = *(_QWORD *)(v228 + 320)) == 0
                       || !*(_QWORD *)(v103 + 24)) )
                    {
                      if ( (*(_DWORD *)(*v25 + 4) & 4) == 0
                        || !*((_QWORD *)Irp + 1)
                        || (v104 = MmMdlPagesAreZero(), v44 = *(_QWORD *)v217, !v104) )
                      {
                        NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v44, 1, 0, FileOffset.QuadPart, Size, 0LL);
                        v44 = *(_QWORD *)v217;
                      }
                    }
                    v19 = *(_QWORD *)v235;
                    goto LABEL_112;
                  }
                  *((_QWORD *)Irp + 7) = 0LL;
                  *(_QWORD *)(v3[25].QuadPart + 80) = 2LL;
                  *(_QWORD *)v229 = *(_QWORD *)(v87 + 24);
                  LOBYTE(v218) = 0;
LABEL_495:
                  FsRtlReleaseHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
                  IoAtEof = 0;
                  goto LABEL_327;
                }
LABEL_488:
                *(_QWORD *)(v3[25].QuadPart + 80) = 2LL;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (v3[1].HighPart & 0x100000) == 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_iiP)(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    12LL,
                    &WPP_76b278dcf2a239a1157260a2ed0f2983_Traceguids,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    *(_QWORD *)(*(_QWORD *)v217 + 40LL),
                    *(_QWORD *)v217);
                }
                LOBYTE(v218) = 0;
                *((_QWORD *)Irp + 7) = 0LL;
                goto LABEL_495;
              }
              v114 = v219[0];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225659LL, 2492912LL);
              NtfsRaiseStatusInternal(v114, -1073741637, 0, 0, 2492912LL);
              goto LABEL_488;
            }
            IoAtEof = -1073741202;
            goto LABEL_343;
          }
          if ( (v101 & 0x20000000) == 0 )
          {
            if ( (v101 & 0x10000000) != 0 )
              goto LABEL_474;
            if ( !(unsigned __int8)NtfsGetPurgeKernelEAState() )
            {
              v98 = v216;
              goto LABEL_474;
            }
          }
        }
        NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v217);
        v95 = *(_QWORD *)v217;
      }
    }
    v98 = (v216 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, v95, 0LL) << 6)) & 0x40 ^ v216 | 0x10;
    LOBYTE(v216) = v98;
    goto LABEL_474;
  }
  if ( v232 )
    v3[33].LowPart = *(_DWORD *)(v232 + 100);
  if ( (v216 & 0x40) != 0 )
    goto LABEL_81;
  v26 = BYTE1(v216);
  if ( (v216 & 0x4000) != 0
    || (v216 & 0x800) == 0
    && (v216 & 2) != 0
    && (IoPriorityHint = IoGetIoPriorityHint(Irp), v26 = BYTE1(v216), IoPriorityHint < IoPriorityNormal) )
  {
    v28 = 0x80;
  }
  else
  {
    v28 = 0;
  }
  v29 = v28 | v26 & 0x7F;
  BYTE1(v216) = v29;
  if ( (*(_DWORD *)v11 & 0x100) != 0
    || *(_BYTE *)(*(_QWORD *)v217 + 444LL)
    || (_DWORD)v6 != 5 && (v216 & 2) != 0 && (v29 & 0x10) == 0 && **((_QWORD **)FileObject + 5)
    || ((v216 & 2) == 0 || (v29 & 0x10) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
    || (v216 & 2) != 0 && (v29 & 0x10) != 0 && !*(_QWORD *)(*(_QWORD *)v217 + 264LL)
    || (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x10) != 0
    && ((v30 = *(_QWORD *)(*(_QWORD *)v217 + 168LL), (v31 = *(_QWORD *)(v30 + 320)) == 0) || !*(_QWORD *)(v31 + 24))
    && (*(_DWORD *)(v30 + 4) & 0x20020100) == 0x20000000 )
  {
    v63 = v29 >> 7;
LABEL_214:
    LOBYTE(v216) = (v216 ^ ((unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v217, v63) << 6)) & 0x40 ^ v216 | 0x10;
    goto LABEL_80;
  }
  v32 = v216 ^ (v216 ^ ((unsigned __int8)NtfsAcquirePagingResourceShared(v3, *(_QWORD *)v217, v29 >> 7) << 6)) & 0x40;
  LOBYTE(v216) = v32;
  if ( *(_BYTE *)(*(_QWORD *)v217 + 444LL)
    || (_DWORD)v6 != 5 && (v32 & 2) != 0 && (v216 & 0x1000) == 0 && **((_QWORD **)FileObject + 5)
    || ((v32 & 2) == 0 || (v216 & 0x1000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
    || (v32 & 2) != 0 && (v216 & 0x1000) != 0 && !*(_QWORD *)(*(_QWORD *)v217 + 264LL)
    || (v32 & 0x40) != 0
    && (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x10) != 0
    && ((v33 = *(_QWORD *)(*(_QWORD *)v217 + 168LL), (v34 = *(_QWORD *)(v33 + 320)) == 0) || !*(_QWORD *)(v34 + 24))
    && (v35 = *(_DWORD *)(v33 + 4), (v35 & 0x20100) == 0)
    && ((v35 & 0x20000000) != 0 || (v35 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
  {
    if ( (v216 & 0x40) != 0 )
    {
      NtfsReleasePagingResourcePriv(v3, *(_QWORD *)v217);
      LOBYTE(v216) = v216 & 0xBF;
    }
    v63 = BYTE1(v216);
    LOBYTE(v63) = BYTE1(v216) >> 7;
    goto LABEL_214;
  }
LABEL_80:
  if ( (v216 & 0x40) == 0 )
    goto LABEL_290;
LABEL_81:
  if ( *(_DWORD *)(*(_QWORD *)v217 + 240LL) == 128
    && !(unsigned __int8)NtfsIsCompressionFormatSupported(*(_QWORD *)v217) )
  {
    v105 = v219[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225659LL, 2492381LL);
    NtfsRaiseStatusInternal(v105, -1073741637, 0, 0, 2492381LL);
    goto LABEL_442;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x4000000) != 0 )
  {
LABEL_442:
    IoAtEof = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_327;
    v83 = 2492399LL;
    goto LABEL_444;
  }
  if ( (v216 & 2) == 0 || (v216 & 0x1000) != 0 )
    goto LABEL_89;
  v36 = *v25;
  if ( v3 != (LARGE_INTEGER *)*v25 && (*(_WORD *)(*(_QWORD *)v217 + 444LL) & 0x4000) != 0 && *(_BYTE *)(v36 + 24) == 13 )
  {
    v106 = *(_QWORD *)(v36 + 104);
    if ( v106 )
    {
      v248 = *(_QWORD *)(v106 + 184);
      v107 = v239;
      if ( *(_DWORD *)(v248 + 24) == 590047 )
        v107 = 2;
      LODWORD(v239) = v107;
    }
  }
  if ( (_DWORD)v6 == 5 || !**((_QWORD **)FileObject + 5) )
    goto LABEL_89;
LABEL_324:
  if ( !*(_BYTE *)(*(_QWORD *)v217 + 444LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)v217 + 200LL) )
    {
      IoAtEof = -1073740747;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_327;
      v83 = 2492474LL;
LABEL_444:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v83);
      goto LABEL_327;
    }
    IoAtEof = NtfsCacheCoherencyFlush(
                (_DWORD)v3,
                (_DWORD)Irp,
                v217[0],
                FileOffset.LowPart,
                v19,
                1,
                *(_DWORD *)(*(_QWORD *)v217 + 204LL) == 0);
    Exception = IoAtEof;
    if ( IoAtEof < 0 )
      goto LABEL_328;
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v11 = *(_QWORD *)v235;
  }
LABEL_89:
  if ( v232 && (*(_DWORD *)(v232 + 4) & 0x8000) != 0 )
  {
    v108 = v219[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225768LL, 2492538LL);
    NtfsRaiseStatusInternal(v108, -1073741528, 0, 0, 2492538LL);
    goto LABEL_455;
  }
  v37 = *(_DWORD *)(*(_QWORD *)v217 + 496LL);
  if ( (v37 & 0x40) != 0 )
  {
LABEL_455:
    v109 = v219[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225763LL, 2492547LL);
    NtfsRaiseStatusInternal(v109, -1073741533, 0, 0, 2492547LL);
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
    v110 = v219[0];
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2492554LL);
    NtfsRaiseStatusInternal(v110, IoAtEof, 0, 0, 2492554LL);
    goto LABEL_463;
  }
  if ( (*(_BYTE *)(*(_QWORD *)v217 + 444LL) || (v216 & 0x1000) != 0) && (v216 & 2) != 0 )
  {
    LOBYTE(v216) = v216 & 0xFD;
    *(_BYTE *)(v3[25].QuadPart + 3) |= 4u;
    v82 = *(_QWORD *)v217;
    if ( !*(_QWORD *)(*(_QWORD *)v217 + 264LL) )
    {
      NtfsLockFsRtlHeader(v3, *(_QWORD *)v217);
      NtfsCreateInternalAttributeStream((_DWORD)v3, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v217);
      v82 = *(_QWORD *)v217;
    }
    if ( (v216 & 0x1000) == 0 )
    {
      FileObject = *(PFILE_OBJECT *)(v82 + 264);
      *((_DWORD *)FileObject + 20) |= 0x10u;
      v11 = *(_QWORD *)v235;
      **(_DWORD **)v235 |= 8u;
      *(_BYTE *)(v3[25].QuadPart + 3) |= 2u;
      goto LABEL_98;
    }
LABEL_463:
    *((_DWORD *)v241 + 20) &= ~0x10u;
    v11 = *(_QWORD *)v235;
    **(_DWORD **)v235 &= ~8u;
    *(_BYTE *)(v3[25].QuadPart + 3) &= ~2u;
  }
LABEL_98:
  if ( FileOffset.QuadPart < 0 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
    LOBYTE(Size_4) = 1;
    do
    {
      IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v217, *(_QWORD *)(*(_QWORD *)v217 + 32LL), v19, 1, &v218);
      Exception = IoAtEof;
    }
    while ( !(_BYTE)v218 );
    *(_DWORD *)v11 |= 0x20000u;
    *(_QWORD *)(*(_QWORD *)v238 + 24LL) = *(_QWORD *)(*(_QWORD *)v217 + 32LL);
    FileOffset = *(LARGE_INTEGER *)(*(_QWORD *)v217 + 32LL);
    *(_QWORD *)v229 = v19 + FileOffset.QuadPart;
    if ( v19 + FileOffset.QuadPart < FileOffset.QuadPart )
    {
      FsRtlReleaseHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
      IoAtEof = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v83 = 2492674LL;
        goto LABEL_444;
      }
LABEL_327:
      Exception = IoAtEof;
      v3 = *(LARGE_INTEGER **)v219;
      goto LABEL_328;
    }
  }
  if ( *(__int64 *)v229 > *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 176LL) + 7704LL) )
  {
    if ( (_BYTE)Size_4 )
      FsRtlReleaseHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_327;
    v83 = 2492690LL;
    goto LABEL_444;
  }
  v19 = *(_QWORD *)v235;
  while ( 1 )
  {
    v39 = Size_4;
    NtfsGetScbFileSizes(*(_QWORD *)v217, &v254, (unsigned __int8)Size_4);
    v41 = v255;
    v249 = v255;
    if ( (*(_DWORD *)v19 & 0x20000) != 0 || *(__int64 *)v229 <= v256 )
      break;
    if ( v39 )
    {
      IoAtEof = NtfsGetIoAtEof((__int64)v3, *(__int64 *)v217, FileOffset.QuadPart, Size, 1, &v218);
      Exception = IoAtEof;
      break;
    }
    FsRtlAcquireHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
    LOBYTE(Size_4) = 1;
  }
  if ( *(__int64 *)v229 > v41.QuadPart )
    v237 = 2;
  if ( FileOffset.QuadPart < v41.QuadPart )
    v237 |= 1u;
  if ( (_BYTE)Size_4 )
    FsRtlReleaseHeaderMutex(*(_QWORD *)v217 + 104LL, *(_QWORD *)v217 + 144LL);
  v42 = v3[17];
  v43 = *(_DWORD *)(v42.QuadPart + 4);
  if ( (v43 & 2) == 0 )
  {
    *(_DWORD *)(v42.QuadPart + 4) = v43 | 2;
    BYTE1(v216) |= 4u;
  }
  v44 = *(_QWORD *)v217;
LABEL_112:
  if ( (*(_DWORD *)(v44 + 184) & 0x20) != 0 || *(_DWORD *)(v44 + 240) == 160 )
  {
    v11 = 1794LL;
  }
  else
  {
    LOBYTE(v40) = 1;
    NtfsAcquireResourceShared(v3, v44, v40);
    BYTE1(v216) |= 2u;
    NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v217, 0LL);
    v11 = 1794LL;
    if ( **(_WORD **)v217 == 1794 )
      v115 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v217 + 104LL) + 64LL);
    else
      v115 = *(struct _ERESOURCE **)(*(_QWORD *)v217 + 8LL);
    ExReleaseResourceLite(v115);
    BYTE1(v216) &= ~2u;
    v44 = *(_QWORD *)v217;
  }
  if ( (_BYTE)v218 )
  {
    if ( (v216 & 0x4000) == 0 && (v216 & 2) != 0 || *(_BYTE *)(v44 + 444) )
    {
      BYTE1(v216) |= 0x40u;
      *(_DWORD *)v19 |= 1u;
      *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
      v44 = *(_QWORD *)v217;
    }
    if ( (*(_DWORD *)(v44 + 184) & 0x20) == 0 )
    {
      LOBYTE(v40) = 1;
      NtfsAcquireResourceShared(v3, v44, v40);
      BYTE1(v216) |= 2u;
      NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v217, 0LL);
      if ( **(_WORD **)v217 == 1794 )
        v59 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v217 + 104LL) + 64LL);
      else
        v59 = *(struct _ERESOURCE **)(*(_QWORD *)v217 + 8LL);
      ExReleaseResourceLite(v59);
      BYTE1(v216) &= ~2u;
      v44 = *(_QWORD *)v217;
    }
  }
  if ( (v216 & 0x20) != 0 || (_DWORD)v6 != 2 )
  {
LABEL_130:
    if ( v237 )
    {
      NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v44, v237, 0, FileOffset.QuadPart, Size, 0LL);
      NtfsReleaseExclusiveFcbList(v3, v50);
      v44 = *(_QWORD *)v217;
    }
    if ( !(_BYTE)v218 || (*(_DWORD *)v19 & 0x800) != 0 )
      goto LABEL_133;
    if ( *(__int64 *)v229 > *(_QWORD *)(v44 + 24)
      || (*(_DWORD *)(v44 + 184) & 8) != 0 && *(__int64 *)v229 > *(_QWORD *)(v44 + 32) )
    {
      if ( (v216 & 0x4000) != 0
        || (v216 & 0x800) == 0
        && (v216 & 2) != 0
        && (v120 = IoGetIoPriorityHint(Irp), v44 = *(_QWORD *)v217, v120 < IoPriorityNormal) )
      {
        v69 = 0x80;
      }
      else
      {
        v69 = 0;
      }
      BYTE1(v216) = v69 | BYTE1(v216) & 0x7F;
      NtfsAcquireExclusiveScbEx((__int64)v3, v44, BYTE1(v216) >> 7);
      BYTE1(v216) |= 2u;
      v44 = *(_QWORD *)v217;
    }
    if ( *(__int64 *)v229 <= *(_QWORD *)(v44 + 24)
      && ((v216 & 0x20) != 0 || (*(_DWORD *)(v44 + 184) & 8) == 0 || *(__int64 *)v229 <= *(_QWORD *)(v44 + 32)) )
    {
LABEL_133:
      if ( (v216 & 0x1000) == 0 || (v216 & 2) == 0 )
      {
        v6 = *(_QWORD *)v227;
        v25 = *(__int64 **)v230;
        goto LABEL_135;
      }
      if ( (*(_BYTE *)(v44 + 4) & 0x20) == 0
        || (v121 = *(_QWORD *)(v44 + 512)) == 0
        || (*(_DWORD *)(v121 + 24) & 0x800) == 0 )
      {
        v25 = *(__int64 **)v230;
        goto LABEL_550;
      }
      v25 = *(__int64 **)v230;
      if ( (v231 & 4) == 0 )
      {
        BYTE2(v233) = 0;
        v122.QuadPart = 0LL;
        v242.QuadPart = 0LL;
        v123 = Size;
        v247 = Size;
        if ( (v216 & 0x100) != 0 && *(_BYTE *)(**(_QWORD **)v230 + 24LL) == 4 )
        {
          v124 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v230 + 104LL) + 184LL);
          v122.QuadPart = *(_QWORD *)(v124 + 24) + *(unsigned int *)(v124 + 8);
          v242 = v122;
        }
        if ( v122.QuadPart < *(_QWORD *)(v44 + 32) )
          v122 = *(LARGE_INTEGER *)(v44 + 32);
        v242 = v122;
        if ( Size + FileOffset.QuadPart > v122.QuadPart )
        {
          if ( FileOffset.QuadPart >= v122.QuadPart )
          {
            BYTE2(v233) = 1;
            goto LABEL_550;
          }
          v123 = v122.QuadPart - FileOffset.QuadPart;
          v247 = v122.QuadPart - FileOffset.QuadPart;
        }
        *(_DWORD *)v215 = 1;
        v6 = *(_QWORD *)v227;
        IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))TxfLogPriorToWrite)(
                    v3,
                    FileObject,
                    *(_QWORD *)v227,
                    (LARGE_INTEGER)FileOffset.QuadPart,
                    v123,
                    Irp,
                    *(_QWORD *)v215,
                    0);
        Exception = IoAtEof;
        v44 = *(_QWORD *)v217;
LABEL_551:
        if ( IoAtEof < 0 )
          goto LABEL_240;
        if ( (v231 & 8) == 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
            v3,
            FileObject,
            (LARGE_INTEGER)FileOffset.QuadPart,
            Size);
          v44 = *(_QWORD *)v217;
        }
LABEL_135:
        if ( (*(_DWORD *)(v44 + 184) & 8) != 0 || (*(_DWORD *)(v44 + 496) & 0x4000) != 0 )
        {
          if ( (v216 & 2) == 0 )
            goto LABEL_215;
          if ( (v216 & 0x4000) != 0
            || (v216 & 0x800) == 0 && (v125 = IoGetIoPriorityHint(Irp), v44 = *(_QWORD *)v217, v125 < IoPriorityNormal) )
          {
            v70 = 0x80;
          }
          else
          {
            v70 = 0;
          }
          BYTE1(v216) = v70 | BYTE1(v216) & 0x7F;
          NtfsAcquireExclusiveScbEx((__int64)v3, v44, BYTE1(v216) >> 7);
          v71 = BYTE1(v216) | 2;
          BYTE1(v216) |= 2u;
          v72 = *(_QWORD *)v217;
          if ( (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(v3, *(_QWORD *)v217, 0LL);
            v71 = BYTE1(v216);
            v72 = *(_QWORD *)v217;
          }
          if ( (*(_DWORD *)(v72 + 184) & 8) != 0 )
          {
            v73 = (*(_DWORD *)v19 & 8) != 0 || (v71 & 0x10) != 0;
            IoAtEof = NtfsResidentWrite(
                        (_DWORD)v3,
                        (_DWORD)Irp,
                        v72,
                        FileOffset.LowPart,
                        Size,
                        (__int64)&v216,
                        v218,
                        v73);
            Exception = IoAtEof;
LABEL_269:
            v44 = *(_QWORD *)v217;
            goto LABEL_240;
          }
          NtfsReleaseFcbEx(v3, *(_QWORD *)(v72 + 168), 0LL);
          BYTE1(v216) &= ~2u;
          v44 = *(_QWORD *)v217;
        }
        if ( (v216 & 2) != 0 )
        {
          v51 = *(_DWORD *)(v234 + 364);
          v52 = -v51 & (v51 + Size - 1);
          if ( (*(_DWORD *)v19 & 0x800) == 0
            && (((v51 - 1) & FileOffset.LowPart) != 0 || v52 != Size && *(__int64 *)v229 < *(_QWORD *)(v44 + 40)) )
          {
            IoAtEof = -1073741822;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 2494030LL);
LABEL_313:
            Exception = IoAtEof;
            v3 = *(LARGE_INTEGER **)v219;
            goto LABEL_269;
          }
          if ( (*(_DWORD *)(v234 + 8124) & 2) != 0 )
          {
            v126 = IoGetIoPriorityHint(Irp);
            v44 = *(_QWORD *)v217;
            if ( v126 > IoPriorityLow )
            {
              if ( (v127 = *(_DWORD *)(*(_QWORD *)v217 + 240LL), v127 == 128) && !*(_WORD *)(*(_QWORD *)v217 + 248LL)
                || v127 == 160 )
              {
                if ( ((*(_DWORD *)(v228 + 8) - 2) & 0xFFFFFFFB) != 0 )
                {
                  NtfsHeatLogIo(Irp, v228);
                  v44 = *(_QWORD *)v217;
                }
              }
            }
          }
          if ( (_BYTE)v218 && (*(_DWORD *)v19 & 0x800) == 0 )
          {
            v61 = (_QWORD *)(v44 + 448);
            if ( *(_QWORD *)(v44 + 40) > *(_QWORD *)(v44 + 448) )
              v61 = (_QWORD *)(v44 + 40);
            v240 = (__int64)v61;
            if ( (v216 & 0x20) == 0 || (v62 = *(LARGE_INTEGER *)(v44 + 32), FileOffset.QuadPart <= v62.QuadPart) )
              v62 = FileOffset;
            if ( v62.QuadPart > *v61 )
            {
              PostIrpRoutine = (POPLOCK_FS_PREPOST_IRP)(v62.QuadPart - *v61);
              if ( !(unsigned __int8)NtfsZeroData(v3, v44, FileObject) )
              {
                v128 = v219[0];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225688LL, 2494142LL);
                v84 = NtfsRaiseStatusInternal(v128, -1073741608, 0, 0, 2494142LL);
                goto LABEL_569;
              }
              v44 = *(_QWORD *)v217;
            }
          }
          if ( (*(_DWORD *)(v44 + 496) & 8) != 0 )
          {
            LODWORD(PostIrpRoutine) = v52;
            NtfsNonCachedUsaWrite((__int64)v3, (__int64)Irp, v44, FileOffset.QuadPart, PostIrpRoutine);
            goto LABEL_156;
          }
          if ( (v216 & 0x4000) != 0 )
          {
LABEL_148:
            if ( *(_QWORD *)(v228 + 216) )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v228 + 104) + 8LL));
              v250 = *(_QWORD *)(v228 + 216);
              v74 = v250;
              *(_QWORD *)(v228 + 216) = 0LL;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v228 + 104) + 8LL));
              LOBYTE(v75) = 1;
              LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v234 + 232), v74, v75, 0LL);
            }
            v54 = NtfsNonCachedIo((int)v3, v52, v239);
            IoAtEof = v54;
            Exception = v54;
            if ( v54 == 259 )
            {
              if ( (v216 & 0x400) != 0 )
                *(_DWORD *)(*v25 + 4) &= ~2u;
              v3[25].QuadPart = 0LL;
              LOBYTE(v216) = v216 & 0xBF;
              Irp = 0LL;
              v19 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_154:
              v44 = *(_QWORD *)v217;
              goto LABEL_615;
            }
            if ( v54 >= 0 )
              *(_BYTE *)(v3[25].QuadPart + 3) |= 1u;
LABEL_156:
            BYTE1(v216) |= 0x20u;
            IoAtEof = *((_DWORD *)Irp + 12);
            Exception = IoAtEof;
            if ( IoAtEof < 0 )
            {
              v3[2].LowPart = IoAtEof;
              v130 = Exception;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2494366LL);
              v131 = FsRtlNormalizeNtstatus(v130, -1073741591);
              ExRaiseStatus(v131);
            }
            LODWORD(v11) = 0x4000;
            v19 = 0x7FFFFFFFFFFFFFFFLL;
            if ( v236 )
              *((_QWORD *)Irp + 7) = (unsigned int)v236;
            else
              *((_QWORD *)Irp + 7) = Size;
            v44 = *(_QWORD *)v217;
            goto LABEL_160;
          }
          if ( (v216 & 0x20) == 0 )
          {
            v53 = *(_QWORD *)(v44 + 16);
LABEL_147:
            NtfsSetIoContextAsync((_DWORD)v3, v44, *(_DWORD *)(*(_QWORD *)v238 + 8LL), v232, v53);
            goto LABEL_148;
          }
          v84 = v216;
          if ( (v216 & 0x80u) == 0 )
          {
            if ( (v216 & 0x40) != 0 )
              v53 = *(_QWORD *)(v44 + 16);
            else
              v53 = 0LL;
            goto LABEL_147;
          }
LABEL_569:
          if ( (v84 & 0x40) != 0 )
            v129 = *(_QWORD *)(v44 + 16);
          else
            v129 = 0LL;
          NtfsSetIoContextAsync((_DWORD)v3, v44, v236, v232, v129);
          goto LABEL_148;
        }
LABEL_215:
        if ( (*(_DWORD *)(v44 + 184) & 8) == 0 )
          BYTE1(v216) ^= (BYTE1(v216) ^ (4 * *(_BYTE *)v19)) & 0x20;
        if ( !*((_QWORD *)FileObject + 6) )
        {
          if ( (_BYTE)v218 )
            goto LABEL_255;
          goto LABEL_293;
        }
        while ( 1 )
        {
          if ( (v216 & 0x1000) != 0 )
          {
LABEL_580:
            if ( (v231 & 4) == 0 )
            {
              v133 = *(_BYTE *)(v44 + 4) & 0x20;
              if ( !v133 || (v134 = *(_QWORD *)(v44 + 512)) == 0 || (v135 = 1, (*(_DWORD *)(v134 + 24) & 0x800) == 0) )
                v135 = 0;
              if ( (v3[3].LowPart & 0x200) != 0
                || v133 && (v136 = *(_QWORD *)(v44 + 512)) != 0 && (*(_DWORD *)(v136 + 24) & 0x800) != 0 )
              {
                v137 = 0LL;
              }
              else
              {
                v137 = Irp;
              }
              *(_DWORD *)v215 = v135;
              IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))TxfLogPriorToWrite)(
                          v3,
                          FileObject,
                          v6,
                          (LARGE_INTEGER)FileOffset.QuadPart,
                          Size,
                          v137,
                          *(_QWORD *)v215,
                          0);
              Exception = IoAtEof;
              v44 = *(_QWORD *)v217;
              if ( IoAtEof < 0 )
                goto LABEL_240;
            }
          }
          if ( (((unsigned __int8)v216 >> 4) & ((*(_DWORD *)v19 & 0x100) == 0)) != 0 && !*(_BYTE *)(v44 + 444) )
          {
            ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v44 + 168) + 112LL));
            LOBYTE(v216) = v216 & 0xEF;
            v44 = *(_QWORD *)v217;
          }
          if ( (_BYTE)v218 )
          {
            v253 = *(struct _CC_FILE_SIZES *)(v44 + 24);
            if ( *(__int64 *)v229 > *(_QWORD *)(v44 + 32) )
            {
              v253.FileSize.QuadPart = *(_QWORD *)v229;
              *((_DWORD *)v243 + 20) |= 0x2000u;
              v44 = *(_QWORD *)v217;
            }
            NtfsSetBothCacheSizes((__int64)v3, FileObject, &v253, v44);
            if ( (v216 & 0x400) != 0 )
              *(_QWORD *)(*v25 + 216) = &v253.FileSize;
            v44 = *(_QWORD *)v217;
            if ( (*(_DWORD *)(*(_QWORD *)v217 + 184LL) & 0x20000) == 0 )
            {
              v64 = *(_QWORD *)(*(_QWORD *)v217 + 40LL);
              v65 = *(_QWORD *)(*(_QWORD *)v217 + 448LL);
              if ( v64 <= v65 )
                v240 = *(_QWORD *)v217 + 448LL;
              else
                v240 = *(_QWORD *)v217 + 40LL;
              if ( v64 <= v65 )
                v64 = v65;
              if ( FileOffset.QuadPart > v64 )
              {
                if ( FileOffset.QuadPart - v64 > 4096 && Size <= 8 )
                {
                  v11 = Size;
                  v80 = (const void *)NtfsMapUserBuffer(Irp, 16LL);
                  v81 = memcmp(v80, &NtfsLarge0, (unsigned int)v11) == 0;
                  v246 = v81;
                  if ( v81 )
                  {
                    *(_QWORD *)(v3[25].QuadPart + 80) = 4LL;
                    LOBYTE(v216) = v216 | 1;
                    *((_QWORD *)Irp + 7) = v11;
                    IoAtEof = 0;
                    goto LABEL_313;
                  }
                  v44 = *(_QWORD *)v217;
                }
                *(_DWORD *)&v215[4] = 0;
                *(_DWORD *)&Retrying[4] = 0;
                if ( !(unsigned __int8)NtfsZeroData(v3, v44, FileObject) )
                {
                  v85 = v219[0];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225688LL, 2494735LL);
                  NtfsRaiseStatusInternal(v85, -1073741608, 0, 0, 2494735LL);
                  goto LABEL_324;
                }
                v44 = *(_QWORD *)v217;
              }
            }
          }
          if ( !*(_DWORD *)(v44 + 436) )
            break;
          v77 = *(_DWORD *)(v44 + 496);
          if ( (v77 & 0x40000) != 0 )
            break;
          if ( (v77 & 0x2000) == 0 )
          {
            NtfsAcquireExclusiveScbEx((__int64)v3, v44, 0);
            BYTE1(v216) |= 2u;
            Exception = NtfsEnforceReservation(v3, *(_QWORD *)v217);
            if ( Exception < 0 )
            {
              v76 = (LARGE_INTEGER *)(unsigned int)Exception;
              LODWORD(v11) = v219[0];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2494770LL);
              NtfsRaiseStatusInternal(v11, (_DWORD)v76, 0, 0, 2494770LL);
LABEL_597:
              NtfsStatusTraceAndDebugInternal(v76, 3221225688LL, 2494816LL);
LABEL_277:
              NtfsRaiseStatusInternal((_DWORD)v76, -1073741608, 0, 0, 2494816LL);
LABEL_278:
              v3[1].HighPart &= ~0x800000u;
              LOBYTE(v222) = 0;
LABEL_238:
              v68 = Irp;
              *((_DWORD *)Irp + 12) = 0;
              *((_QWORD *)v68 + 7) = Size;
              IoAtEof = 0;
              goto LABEL_239;
            }
            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v217 + 168LL), 0LL);
            BYTE1(v216) &= ~2u;
            LODWORD(v44) = v217[0];
          }
          if ( (unsigned __int8)NtfsReserveClusters((_DWORD)v3, v44, FileOffset.LowPart, Size, 0) )
            break;
          v78 = v219[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225599LL, 2494779LL);
          NtfsRaiseStatusInternal(v78, -1073741697, 0, 0, 2494779LL);
LABEL_290:
          LOBYTE(v216) = v216 & 0xEF;
          v79 = v219[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225688LL, 2492374LL);
          NtfsRaiseStatusInternal(v79, -1073741608, 0, 0, 2492374LL);
LABEL_293:
          NtfsLockFsRtlHeader(v3, v44);
          v44 = *(_QWORD *)v217;
LABEL_255:
          if ( *(_QWORD *)(v44 + 32) > *(_QWORD *)(v44 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v3, 2, 2494439, 0, v228 + 8, v228, 0);
            NtfsAttachRepairInfoPriv(v3, 256LL, 0LL, 0xA700260FE7LL);
            v132 = v219[0];
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, 3221225730LL, 2494439LL);
            NtfsRaiseStatusInternal(v132, -1073741566, v228 + 8, v228, 2494439LL);
            goto LABEL_580;
          }
          NtfsInitializeCacheMap((__int64)FileObject, v44 + 24, 0LL, v44);
          NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
          if ( !(_BYTE)v218 )
            NtfsUnlockFsRtlHeader(v3, *(_QWORD *)v217);
          CcSetReadAheadGranularity(FileObject, 0x10000u);
          CcSetParallelFlushFile(FileObject, 1u);
          v44 = *(_QWORD *)v217;
        }
        if ( (v3[3].LowPart & 0x200) == 0 )
        {
          v66 = NtfsMapUserBuffer(Irp, 16LL);
          v251 = v66;
          if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
          {
            v3[1].HighPart |= 0x800000u;
            LOBYTE(v222) = 1;
          }
          if ( !(unsigned __int8)CcCopyWriteEx(
                                   FileObject,
                                   &FileOffset,
                                   Size,
                                   *(_BYTE *)v19 & 1,
                                   v66,
                                   *((_QWORD *)Irp + 19)) )
          {
            v76 = *(LARGE_INTEGER **)v219;
            if ( NtfsStatusDebugFlags )
              goto LABEL_597;
            goto LABEL_277;
          }
          v67 = v3[2].LowPart;
          if ( (int)v67 >= 0 )
          {
            if ( (_BYTE)v222 )
              goto LABEL_278;
            goto LABEL_238;
          }
          v138 = v219[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, v67, 2494820LL);
          NtfsRaiseStatusInternal(v138, v3[2].LowPart, 0, 0, 2494820LL);
        }
        v139 = (NTSTATUS *)((char *)Irp + 48);
        CcPrepareMdlWrite(FileObject, &FileOffset, Size, (PMDL *)Irp + 1, (PIO_STATUS_BLOCK)Irp + 3);
        IoAtEof = *v139;
LABEL_239:
        Exception = IoAtEof;
        v44 = *(_QWORD *)v217;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 176LL) + 4LL) & 0x4000000) == 0 || Size < 0x10000 )
          goto LABEL_240;
        IoStatus.Pointer = 0LL;
        IoStatus.Information = 0LL;
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v217 + 272LL) + 16LL),
          &FileOffset,
          Size,
          &IoStatus);
        v140 = v3[2].LowPart;
        if ( (int)v140 < 0 )
        {
          IoAtEof = v219[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, v140, 2494908LL);
          NtfsRaiseStatusInternal(IoAtEof, v3[2].LowPart, 0, 0, 2494908LL);
        }
        if ( IoStatus.Status < 0 )
        {
          IoAtEof = v219[0];
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)IoStatus.Status, 2494912LL);
          NtfsRaiseStatusInternal(IoAtEof, IoStatus.Status, 0, 0, 2494912LL);
          goto LABEL_611;
        }
        goto LABEL_269;
      }
LABEL_550:
      v6 = *(_QWORD *)v227;
      goto LABEL_551;
    }
    if ( (*(_DWORD *)(v44 + 184) & 8) != 0 )
    {
      *(_DWORD *)Retrying = Size;
      if ( !(unsigned __int8)NtfsAddAllocationForResidentWrite(
                               (int)v3,
                               (int)Irp,
                               (int)FileObject,
                               v44,
                               FileOffset.QuadPart,
                               *(SIZE_T *)Retrying,
                               (v216 & 2) != 0,
                               (v216 & 0x1000) != 0,
                               v216,
                               *(PVOID *)v217,
                               v218,
                               v219[0],
                               Exception,
                               (int)Irp,
                               v222,
                               Size_4,
                               FileOffset.LowPart,
                               (int)FileObject,
                               v227[0],
                               v228,
                               v229[0],
                               v230[0],
                               v231,
                               v232,
                               v233,
                               v234,
                               v235[0],
                               v236,
                               v238[0],
                               v239) )
      {
LABEL_197:
        NtfsCheckpointCurrentTransaction(v3);
        NtfsReleaseExclusiveFcbList(v3, v60);
        NtfsReleaseSharedResources(v3);
        BYTE1(v216) &= ~2u;
        v44 = *(_QWORD *)v217;
        goto LABEL_133;
      }
      v44 = *(_QWORD *)v217;
    }
    if ( *(__int64 *)v229 > *(_QWORD *)(v44 + 24) )
      NtfsAddAllocationForNonResidentWrite(
        (_DWORD)v3,
        (_DWORD)FileObject,
        v44,
        v232,
        FileOffset.QuadPart,
        *(__int64 *)v229);
    goto LABEL_197;
  }
  v45 = 0;
  LOWORD(v233) = 0;
  LOBYTE(v11) = 0;
  if ( IoGetIoPriorityHint(Irp) < IoPriorityNormal )
    v46 = (_DWORD *)(v234 + 5248);
  else
    v46 = (_DWORD *)(v234 + 5200);
  if ( *v46 >= (unsigned int)dword_1C008F650 || IoIsOperationSynchronous(Irp) )
  {
    v47 = *(_QWORD *)v230;
    if ( (*(_DWORD *)v19 & 0x40) == 0 && v3 == **(LARGE_INTEGER ***)v230 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      *(_DWORD *)v3[25].QuadPart |= 8u;
      v45 = 1;
      LOBYTE(v233) = 1;
    }
  }
  else
  {
    v47 = *(_QWORD *)v230;
  }
  if ( (v216 & 0x400) != 0 && *(LARGE_INTEGER **)v47 != v3 )
  {
    *(_DWORD *)(*(_QWORD *)v47 + 4LL) &= ~2u;
    BYTE1(v216) &= ~4u;
    LOBYTE(v11) = 1;
    BYTE1(v233) = 1;
  }
  v48 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v217 + 88LL), Irp, v3, NtfsOplockComplete, NtfsWriteOplockPrePostIrp);
  IoAtEof = v48;
  Exception = v48;
  if ( !v48 )
  {
    if ( (_BYTE)v11 )
    {
      *(_DWORD *)(*(_QWORD *)v47 + 4LL) |= 2u;
      BYTE1(v216) |= 4u;
    }
    v44 = *(_QWORD *)v217;
    if ( !*(_BYTE *)(*(_QWORD *)v217 + 5LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 176LL) + 4LL) & 0x4000005) == 1
        && **(_WORD **)v217 == 1797
        && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(*(_QWORD *)v217 + 88LL)),
            v44 = *(_QWORD *)v217,
            IsFastIoPossible) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v217 + 436LL)
          || (v117 = *(_QWORD *)(*(_QWORD *)v217 + 552LL)) != 0 && *(_BYTE *)(v117 + 16)
          || (v118 = *(_QWORD *)(*(_QWORD *)v217 + 176LL), (*(_DWORD *)(v118 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 0x4000000) != 0
          || *(_QWORD *)(*(_QWORD *)v217 + 512LL)
          || *(_QWORD *)(v118 + 40) )
        {
          v119 = 2;
        }
        else
        {
          v119 = 1;
        }
      }
      else
      {
        v119 = 0;
      }
      *(_BYTE *)(v44 + 5) = v119;
      v44 = *(_QWORD *)v217;
    }
    v49 = *(FILE_LOCK **)(v44 + 552);
    if ( v49 )
    {
      if ( !FsRtlCheckLockForWriteAccess(v49, Irp) )
      {
        IoAtEof = -1073741740;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v83 = 2493600LL;
        goto LABEL_444;
      }
      v44 = *(_QWORD *)v217;
    }
    goto LABEL_130;
  }
  if ( v48 == 259 && v45 )
  {
    IoAtEof = 871;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493558LL);
    Exception = 871;
  }
  BYTE1(v216) &= ~2u;
  Irp = 0LL;
  v3 = 0LL;
  *(_QWORD *)v219 = 0LL;
  LOBYTE(v218) = 0;
LABEL_328:
  v6 = *(_QWORD *)v227;
  v44 = *(_QWORD *)v217;
LABEL_240:
  v19 = 0x7FFFFFFFFFFFFFFFLL;
  LODWORD(v11) = 0x4000;
LABEL_160:
  if ( Irp )
  {
    if ( (v216 & 0x800) != 0 && (v216 & 0x20) == 0 )
    {
      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
LABEL_611:
        v58 = 0LL;
      else
        v58 = *((_QWORD *)Irp + 7);
      *((_QWORD *)v243 + 13) = FileOffset.QuadPart + v58;
    }
    v55 = Irp;
    *((_DWORD *)Irp + 12) = IoAtEof;
    if ( IoAtEof >= 0 && (v216 & 0x80u) != 0 )
      *((_QWORD *)v55 + 7) = (unsigned int)v236;
    v56 = (_DWORD *)v3[25].QuadPart;
    if ( (v216 & 1) != 0 )
      NtfsPostWriteProcessing(
        (__int64)v3,
        v56,
        (__int64)Irp,
        *(__int64 *)v217,
        *(LARGE_INTEGER *)(*(_QWORD *)v217 + 40LL),
        *(__int64 *)v229,
        &v216,
        v218);
    else
      NtfsPostWriteProcessing(
        (__int64)v3,
        v56,
        (__int64)Irp,
        *(__int64 *)v217,
        *(LARGE_INTEGER *)v229,
        *(__int64 *)v229,
        &v216,
        v218);
    if ( IoAtEof >= 0 )
    {
      LOBYTE(v218) = 0;
      if ( v232 )
      {
        if ( ((unsigned int)v11 & *(_DWORD *)(v232 + 8)) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v232 + 8), v11);
          v57 = *(_QWORD *)(v232 + 128);
          if ( v57 )
          {
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v217 + 520LL), v57, 0LL) )
            {
              *(_QWORD *)(v232 + 128) = 0LL;
              if ( qword_1C008F318 )
              {
                qword_1C008F318(*(_QWORD *)(*(_QWORD *)v217 + 520LL));
                _InterlockedIncrement64((volatile signed __int64 *)(v234 + 8768));
              }
            }
          }
          v3 = *(LARGE_INTEGER **)v219;
          IoAtEof = Exception;
        }
      }
    }
    v44 = *(_QWORD *)v217;
    if ( *(_QWORD *)v217 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v217 + 176LL) + 64LL) )
    {
      NtfsCleanupTransaction(v3, (unsigned int)IoAtEof, 0LL);
      goto LABEL_154;
    }
  }
LABEL_615:
  if ( v6 )
  {
    TxfDereferenceTxfVscb((PVOID)v6);
    v44 = *(_QWORD *)v217;
  }
  if ( (_BYTE)v218 && IoAtEof != 259 )
  {
    if ( (v216 & 0x40) != 0 )
    {
      for ( i = 0; i < 2; ++i )
      {
        v199 = v3[i + 5];
        if ( !v199.QuadPart || v199.QuadPart == v228 )
        {
          v3[i + 5].QuadPart = v228;
          v44 = *(_QWORD *)v217;
          break;
        }
      }
      LOBYTE(v216) = v216 & 0xBF;
    }
    if ( (v216 & 0x20) == 0 )
    {
      if ( *(_QWORD *)(v44 + 448) > *(_QWORD *)(v44 + 32) )
      {
        if ( (v216 & 0x200) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v44 + 168) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)v217 + 168LL), 0LL);
            BYTE1(v216) &= ~2u;
          }
          v44 = *(_QWORD *)v217;
        }
        NtfsAcquireExclusiveFcb(v3, v228, v44, 4LL);
        v200 = *(_QWORD *)v217;
        v201 = *(_QWORD *)(*(_QWORD *)v217 + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)v217 + 448LL) > v201
          && (*(_BYTE *)(*(_QWORD *)v217 + 444LL) || (*(_DWORD *)(*(_QWORD *)v217 + 496LL) & 1) != 0) )
        {
          *(_QWORD *)(*(_QWORD *)v217 + 448LL) = v201;
          v200 = *(_QWORD *)v217;
        }
        NtfsReleaseFcbEx(v3, *(_QWORD *)(v200 + 168), 0LL);
        v44 = *(_QWORD *)v217;
      }
      FsRtlAcquireHeaderMutex(v44 + 104, v44 + 144);
      v202 = v3[1].LowPart;
      v203 = *(_QWORD *)v217;
      if ( (v202 & 0x20000) != 0 )
      {
        v204 = *(LARGE_INTEGER **)v238;
        if ( *(_QWORD *)(*(_QWORD *)v217 + 32LL) == *(_QWORD *)(*(_QWORD *)v238 + 24LL) )
        {
          v3[1].LowPart = v202 & 0xFFFDFFFF;
          v204[3].QuadPart = -1LL;
          v203 = *(_QWORD *)v217;
        }
      }
      if ( *(_QWORD *)(v203 + 40) > *(_QWORD *)(v203 + 32) )
      {
        if ( (*(_DWORD *)(v203 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495115LL);
          v3 = *(LARGE_INTEGER **)v219;
          v203 = *(_QWORD *)v217;
        }
        v205 = *(_DWORD *)(v203 + 184);
        if ( (v205 & 0x20000) != 0 )
        {
          v206 = *(_QWORD *)(v203 + 448);
          v207 = *(_QWORD *)(v203 + 32);
          if ( v206 < v207 )
          {
            if ( (v205 & 0x200) != 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_1012;
LABEL_1011:
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495115LL);
              goto LABEL_1012;
            }
            goto LABEL_1013;
          }
          if ( *(_QWORD *)(v203 + 40) > v207 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v203 + 272) + 16LL) )
            {
              if ( (v205 & 0x200) != 0 && v206 != v207 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_1012;
                goto LABEL_1011;
              }
              goto LABEL_1013;
            }
            if ( v207 >= v19 )
            {
              if ( (v205 & 0x200) != 0 && v206 != v207 )
              {
                if ( NtfsStatusDebugFlags )
                  goto LABEL_1011;
LABEL_1012:
                v3 = *(LARGE_INTEGER **)v219;
                v203 = *(_QWORD *)v217;
              }
LABEL_1013:
              v209 = *(_QWORD *)(v203 + 32);
LABEL_1014:
              *(_QWORD *)(v203 + 448) = v209;
              v203 = *(_QWORD *)v217;
            }
            else
            {
              v208 = (v207 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v208 < v206 )
              {
                if ( (v205 & 0x200) != 0 && v206 != v208 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495115LL);
                  v3 = *(LARGE_INTEGER **)v219;
                  v203 = *(_QWORD *)v217;
                }
                v209 = (*(_QWORD *)(v203 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_1014;
              }
            }
          }
        }
        *(_QWORD *)(v203 + 40) = *(_QWORD *)(v203 + 32);
        v203 = *(_QWORD *)v217;
      }
      v210 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v210 )
      {
        *(_QWORD *)(v210 + 8) = *(_QWORD *)(v203 + 32);
        v203 = *(_QWORD *)v217;
      }
      FsRtlReleaseHeaderMutex(v203 + 104, v203 + 144);
      v44 = *(_QWORD *)v217;
    }
  }
  if ( (v216 & 0x40) != 0 )
  {
    if ( v3 && v3[2].HighPart )
    {
      for ( j = 0; j < 2; ++j )
      {
        v148 = v3[j + 5];
        if ( !v148.QuadPart || v148.QuadPart == v228 )
        {
          v3[j + 5].QuadPart = v228;
          goto LABEL_647;
        }
      }
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v44 + 16));
LABEL_647:
      v44 = *(_QWORD *)v217;
    }
  }
  if ( (_BYTE)v222 )
  {
    v3[1].HighPart &= ~0x800000u;
    v44 = *(_QWORD *)v217;
  }
  if ( Irp )
  {
    if ( (v216 & 0x200) != 0 )
      NtfsReleaseFcbEx(v3, *(_QWORD *)(v44 + 168), 0LL);
    if ( (v216 & 0x400) != 0 )
    {
      *(_QWORD *)(v3[17].QuadPart + 216) = 0LL;
      *(_DWORD *)(v3[17].QuadPart + 4) &= ~2u;
    }
  }
  v141 = Exception;
  if ( NtfsStatusDebugFlags )
  {
    v142 = Exception < 0;
    if ( Exception )
    {
      NtfsStatusTraceAndDebugInternal(*(_QWORD *)v219, (unsigned int)Exception, 2495228LL);
      goto LABEL_623;
    }
  }
  else
  {
LABEL_623:
    v142 = v141 < 0;
  }
  v143 = !v142;
  v144 = Irp;
  LOBYTE(v21) = Irp != 0LL;
  PostIrpRoutinea = v143;
LABEL_627:
  NtfsExtendedCompleteRequestInternal(*(_QWORD *)v219, v144, (unsigned int)v141, v21, PostIrpRoutinea);
  return (unsigned int)v141;
}
