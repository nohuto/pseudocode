/*
 * XREFs of NtfsCommonWrite @ 0x1C000E7A0
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsEnforceReservation @ 0x1C0001874 (NtfsEnforceReservation.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0002D98 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0007330 (NtfsNonCachedUsaWrite.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0008D54 (NtfsLockUserBuffer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsPostWriteProcessing @ 0x1C000DD28 (NtfsPostWriteProcessing.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     NtfsInitializeCacheMap @ 0x1C0013B04 (NtfsInitializeCacheMap.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001FB84 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsPrePostIrpInternal @ 0x1C0020BAC (NtfsPrePostIrpInternal.c)
 *     NtfsSetIoContextAsync @ 0x1C00219B8 (NtfsSetIoContextAsync.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0022090 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsVolumeDasdIo @ 0x1C00266B0 (NtfsVolumeDasdIo.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C003AFDC (NtfsReleasePagingResourcePriv.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003DEF8 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsHeatLogIo @ 0x1C0046D94 (NtfsHeatLogIo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0051EEC (TxfLogPriorToWrite.c)
 *     TxfIsFileObjectWritable @ 0x1C0055840 (TxfIsFileObjectWritable.c)
 *     WPP_SF_xxP @ 0x1C00558A4 (WPP_SF_xxP.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F0B80 (NtfsUpdateBackingFileObject.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C013ACDC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C020617C (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsCommonWrite(_DWORD *Context1, void *a2)
{
  char *v2; // r15
  int v4; // ebx
  _FILE_OBJECT *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r9
  _DWORD *v12; // rcx
  int v13; // edi
  unsigned int v14; // ebx
  int *v16; // r13
  int v17; // eax
  unsigned int v18; // r14d
  _DWORD *v19; // r12
  char v20; // di
  char v21; // al
  char v22; // di
  PVOID *v23; // rdx
  __int64 v24; // rax
  LARGE_INTEGER v25; // r9
  LARGE_INTEGER *v26; // rdx
  LARGE_INTEGER v27; // rcx
  __int64 v28; // r8
  bool v29; // zf
  _QWORD *v30; // rdi
  int v31; // r12d
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  int v35; // ebx
  BOOL v36; // eax
  bool v37; // zf
  PVOID v38; // rdx
  char v39; // r13
  __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // dl
  __int64 v43; // rcx
  char v44; // r14
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned int *v50; // r14
  __int64 v51; // rcx
  bool v52; // di
  bool v53; // r12
  int v54; // ebx
  __int64 v55; // rcx
  bool v56; // r14
  unsigned int *v57; // rcx
  __int64 v58; // rdx
  int v59; // edi
  _QWORD *v60; // rcx
  void **v61; // rdi
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v63; // rsi
  unsigned __int64 v64; // rdi
  PSLIST_ENTRY v65; // rax
  __int64 v66; // r10
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int *v68; // r8
  char v69; // al
  int v70; // r11d
  LARGE_INTEGER v71; // rdx
  __int64 v72; // rax
  __int64 v73; // rcx
  bool v74; // di
  int v75; // eax
  __int64 v76; // rcx
  bool v77; // sf
  _DWORD *v78; // rdi
  unsigned int v79; // eax
  _QWORD *v80; // r10
  __int64 v81; // rdx
  __int64 v82; // rax
  PVOID *v83; // rcx
  char v84; // cl
  PVOID *v85; // rcx
  char v86; // cl
  PVOID *v87; // rcx
  char v88; // cl
  PVOID *v89; // rcx
  char v90; // cl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  char v92; // al
  char v93; // cl
  __int64 v94; // rcx
  __int64 v95; // rax
  BOOLEAN v96; // r12
  BOOLEAN v97; // r14
  __int64 v98; // rdi
  char v99; // r14
  char v100; // di
  __int64 v101; // rcx
  __int64 v102; // rax
  int v103; // eax
  __int64 v104; // rcx
  char v105; // di
  int *v106; // r8
  int IoAtEof; // r14d
  __int64 v108; // r8
  __int64 v109; // r12
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rax
  int v113; // ecx
  int v114; // eax
  _DWORD *v115; // rcx
  _DWORD *v116; // rax
  char v117; // cl
  _QWORD *v118; // rdx
  __int64 v119; // r12
  LARGE_INTEGER v120; // r13
  __int64 v121; // rdx
  int v122; // r13d
  _DWORD *v123; // r8
  unsigned int i; // edx
  __int64 v125; // r8
  char v126; // al
  int v127; // r8d
  __int64 v128; // rcx
  int v129; // eax
  unsigned int *v130; // r12
  __int64 v131; // rcx
  __int64 v132; // rax
  char v133; // dl
  char v134; // di
  __int64 v135; // rcx
  __int64 v136; // rax
  int v137; // eax
  __int64 v138; // rcx
  int v139; // eax
  void **v140; // rdi
  int v141; // ecx
  _DWORD *v142; // rdi
  __int64 v143; // rcx
  int v144; // eax
  char v145; // r9
  LARGE_INTEGER v146; // rdx
  char v147; // al
  __int64 v148; // r8
  unsigned int *v149; // r8
  __int64 v150; // r9
  __int64 v151; // rdi
  __int64 v152; // rcx
  LARGE_INTEGER *v153; // rcx
  PVOID *v154; // rdi
  __int64 v155; // r8
  LARGE_INTEGER v156; // rax
  char v157; // di
  __int64 v158; // rcx
  char v159; // di
  struct _ERESOURCE *v160; // rcx
  char v161; // r12
  char v162; // r13
  _IRP *v163; // rdi
  IO_PRIORITY_HINT v164; // eax
  __int64 v165; // rcx
  PVOID *v166; // rax
  char *v167; // rax
  NTSTATUS v168; // eax
  __int64 v169; // rax
  __int64 v170; // rcx
  char v171; // al
  FILE_LOCK *v172; // rcx
  char *v173; // rdx
  char v174; // al
  unsigned __int8 v175; // di
  __int64 v176; // rax
  LARGE_INTEGER v177; // rdx
  LONGLONG v178; // r8
  __int64 v179; // rax
  PVOID v180; // r12
  char v181; // al
  unsigned __int8 v182; // di
  char v183; // di
  int v184; // eax
  char v185; // al
  __int64 v186; // r12
  int v187; // ecx
  ULONG v188; // r14d
  int v189; // eax
  LARGE_INTEGER *v190; // rdx
  LARGE_INTEGER v191; // rax
  PVOID v192; // rbx
  int v193; // r8d
  int v194; // r8d
  int v195; // edx
  __int64 v196; // rdx
  __int64 v197; // r8
  __int64 v198; // rdi
  __int64 v199; // rbx
  __int64 v200; // r8
  int v201; // eax
  NTSTATUS v202; // ebx
  NTSTATUS v203; // eax
  int v204; // esi
  PVOID v205; // rbx
  char v206; // cl
  __int64 v207; // rax
  int v208; // edx
  __int64 v209; // rax
  PVOID v210; // rcx
  LARGE_INTEGER *v211; // rbx
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // rdi
  PVOID v215; // rax
  int v216; // eax
  PVOID v217; // rbx
  int v218; // eax
  char v219; // bl
  int v220; // ebx
  PVOID v221; // rdi
  PVOID v222; // rbx
  PVOID v223; // r8
  PVOID v224; // rbx
  __int64 v225; // rdx
  PVOID v226; // rbx
  _QWORD *v227; // rdi
  int *v228; // rbx
  __int64 v229; // rdx
  PVOID v230; // rbx
  PVOID v231; // rbx
  _QWORD *v232; // rdi
  _DWORD *v233; // rdx
  __int64 v234; // rdx
  signed __int64 v235; // r8
  __int64 v236; // rcx
  int *v237; // rbx
  int v238; // edx
  int v239; // edx
  unsigned int v240; // eax
  _QWORD *v241; // rcx
  unsigned __int64 *v242; // rdi
  unsigned __int64 *v243; // rbx
  __int64 v244; // r13
  __int64 v245; // r12
  int v246; // ecx
  __int64 v247; // rdx
  unsigned __int64 *v248; // r14
  int *v249; // r12
  int v250; // r8d
  signed __int64 v251; // rdx
  signed __int64 v252; // rcx
  bool v253; // zf
  signed __int64 v254; // rcx
  unsigned __int64 v255; // rax
  __int64 v256; // r9
  unsigned int v257; // eax
  _QWORD *v258; // rcx
  bool v259; // sf
  signed __int32 v260[8]; // [rsp+0h] [rbp-278h] BYREF
  ULONG v261[2]; // [rsp+20h] [rbp-258h]
  BOOLEAN Retrying[8]; // [rsp+28h] [rbp-250h]
  char v263[8]; // [rsp+30h] [rbp-248h]
  char v264[8]; // [rsp+38h] [rbp-240h]
  int v265; // [rsp+40h] [rbp-238h] BYREF
  char v266[4]; // [rsp+44h] [rbp-234h] BYREF
  PVOID Exception; // [rsp+48h] [rbp-230h]
  PVOID Context; // [rsp+50h] [rbp-228h]
  PVOID Context2; // [rsp+58h] [rbp-220h]
  int v270[2]; // [rsp+60h] [rbp-218h]
  int v271; // [rsp+68h] [rbp-210h]
  ULONG BytesToWrite; // [rsp+6Ch] [rbp-20Ch]
  int v273; // [rsp+70h] [rbp-208h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-200h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-1F8h]
  int v276; // [rsp+88h] [rbp-1F0h]
  int v277[2]; // [rsp+90h] [rbp-1E8h]
  int v278[2]; // [rsp+98h] [rbp-1E0h]
  int v279; // [rsp+A0h] [rbp-1D8h]
  int v280[2]; // [rsp+A8h] [rbp-1D0h]
  int v281[2]; // [rsp+B0h] [rbp-1C8h]
  int v282[2]; // [rsp+B8h] [rbp-1C0h]
  __int64 v283; // [rsp+C0h] [rbp-1B8h]
  int v284[2]; // [rsp+C8h] [rbp-1B0h]
  int v285[2]; // [rsp+D0h] [rbp-1A8h]
  int v286; // [rsp+D8h] [rbp-1A0h]
  int v287; // [rsp+E0h] [rbp-198h]
  __int64 v288; // [rsp+E8h] [rbp-190h]
  PVOID v289; // [rsp+F0h] [rbp-188h]
  void **v290; // [rsp+F8h] [rbp-180h]
  int v291[2]; // [rsp+100h] [rbp-178h]
  int v292; // [rsp+108h] [rbp-170h]
  DWORD v293; // [rsp+10Ch] [rbp-16Ch]
  int *v294; // [rsp+110h] [rbp-168h]
  _DWORD *v295; // [rsp+118h] [rbp-160h]
  __int64 v296; // [rsp+120h] [rbp-158h]
  __int64 v297; // [rsp+128h] [rbp-150h]
  int v298; // [rsp+130h] [rbp-148h]
  PFILE_OBJECT v299; // [rsp+138h] [rbp-140h]
  int v300; // [rsp+140h] [rbp-138h]
  _DWORD *v301; // [rsp+148h] [rbp-130h]
  __int64 v302; // [rsp+150h] [rbp-128h]
  LARGE_INTEGER *v303; // [rsp+158h] [rbp-120h]
  _QWORD *v304; // [rsp+160h] [rbp-118h]
  unsigned int v305; // [rsp+168h] [rbp-110h]
  LARGE_INTEGER v306; // [rsp+170h] [rbp-108h]
  LARGE_INTEGER v307; // [rsp+178h] [rbp-100h]
  __int64 v308; // [rsp+180h] [rbp-F8h]
  BOOL v309; // [rsp+18Ch] [rbp-ECh]
  _QWORD *v310; // [rsp+190h] [rbp-E8h]
  LONGLONG v311; // [rsp+198h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1A0h] [rbp-D8h] BYREF
  __int64 v313; // [rsp+1B0h] [rbp-C8h]
  LARGE_INTEGER v314; // [rsp+1B8h] [rbp-C0h]
  __int64 v315; // [rsp+1C0h] [rbp-B8h]
  __int64 v316; // [rsp+1C8h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+1D0h] [rbp-A8h]
  PVOID v318; // [rsp+1D8h] [rbp-A0h]
  _BYTE v319[80]; // [rsp+1E0h] [rbp-98h] BYREF
  __int128 v320; // [rsp+230h] [rbp-48h] BYREF
  __int64 v321; // [rsp+240h] [rbp-38h]

  v301 = Context1;
  v2 = (char *)Context1;
  Context = Context1;
  Context2 = a2;
  *(_QWORD *)v282 = a2;
  memset(v319, 0, sizeof(v319));
  v293 = 0;
  v298 = 0;
  v292 = 0;
  v266[0] = 0;
  LOWORD(v271) = 0;
  v289 = 0LL;
  v265 = 0;
  v4 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(a2);
  v296 = *((_QWORD *)Context2 + 23);
  v308 = v296;
  v5 = *(_FILE_OBJECT **)(v296 + 48);
  FileObject = v5;
  *(_QWORD *)v277 = v5;
  v6 = *((_QWORD *)v5 + 3);
  v302 = v6;
  v7 = v6;
  *(_QWORD *)v270 = v6;
  if ( v6 )
  {
    v8 = *(_QWORD **)(v6 + 176);
    *(_QWORD *)v284 = v8;
    *(_QWORD *)v291 = v8;
    v9 = *((_QWORD *)v5 + 4);
    v288 = v9;
    v283 = *(_QWORD *)(v6 + 168);
    v10 = *((_DWORD *)v8 + 1);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)v2, -1073741202, 0, 0, 0LL);
    if ( v288 )
      v11 = *(unsigned __int8 *)(v288 + 88);
    else
      v11 = 5LL;
  }
  else
  {
    v288 = 0LL;
    v11 = 1LL;
    v8 = *(_QWORD **)v291;
    *(_QWORD *)v284 = *(_QWORD *)v291;
  }
  v279 = v11;
  v310 = v8;
  if ( (((_DWORD)v11 - 2) & 0xFFFFFFFC) != 0 || (_DWORD)v11 == 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 2491065LL);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Context2, 3221225488LL, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2491066LL);
    return 3221225488LL;
  }
  *(_QWORD *)v281 = v2 + 104;
  v12 = (_DWORD *)*((_QWORD *)v2 + 13);
  v13 = v12[5];
  if ( v13 < 0 && (*(_DWORD *)(v7 + 184) & 0x2000) == 0 && v7 != v8[8] && (v12[99] & 0x80u) == 0 )
  {
    LODWORD(Exception) = v12[5];
    if ( (v12[1] & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)v13, 2491088LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, (unsigned int)v13, v11, v13 >= 0);
      v14 = (unsigned int)Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491089LL);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 2491097LL);
      if ( v13 == -1073741608 || v13 == -1073741432 || v13 == -1073741400 )
        LODWORD(Exception) = -1073741823;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491106LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, (unsigned int)Exception, v11, (int)Exception >= 0);
      v14 = (unsigned int)Exception;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 2491107LL);
        return (unsigned int)Exception;
      }
    }
    return v14;
  }
  v16 = (int *)v8 + 1;
  v294 = (int *)v8 + 1;
  if ( (*((_DWORD *)v8 + 1) & 0xA000021) != 1 )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    v17 = *v16;
    if ( (*v16 & 0x20) != 0 )
    {
      v18 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225865LL, 2491143LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, 3221225865LL, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2491144LL);
      return v18;
    }
    if ( (v17 & 0x8000000) != 0 || (v17 & 1) == 0 && (_DWORD)v11 != 4 )
    {
      v18 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226094LL, 2491155LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, 3221226094LL, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2491156LL);
        return 3221226094LL;
      }
      return v18;
    }
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225634LL, 2491165LL);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, 3221225634LL, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2491166LL);
      return 3221225634LL;
    }
  }
  *(_QWORD *)v285 = v7 + 496;
  if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 2491182LL);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Context2, 3221225480LL, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 2491183LL);
    return 3221225480LL;
  }
  v19 = v2 + 8;
  *(_QWORD *)v278 = v2 + 8;
  v20 = v265 & 0xDD | (2 * (*((_DWORD *)Context2 + 4) & 1 | (8 * (*((_DWORD *)Context2 + 4) & 2))));
  v299 = FileObject;
  BYTE1(v265) = 4 * (*((_BYTE *)FileObject + 80) & 2 | (16 * (v2[8] & 1)));
  if ( v2 == *((char **)v2 + 13) && *(_BYTE *)IoGetTopLevelIrp() )
    v21 = 8;
  else
    v21 = 0;
  LOBYTE(v265) = v21 | v20 & 0xF7;
  v22 = v21 & 2 | v20 & 2;
  if ( v22 && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
  {
    v23 = *(PVOID **)v281;
    if ( *(_BYTE *)(**(_QWORD **)v281 + 28LL) != 13
      || (v24 = *(_QWORD *)(**(_QWORD **)v281 + 72LL)) == 0
      || *(_DWORD *)(*(_QWORD *)(v24 + 184) + 24LL) != 590047 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221227536LL, 2491231LL);
      LOBYTE(v11) = *(_QWORD *)v282 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, 3221227536LL, v11, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 2491232LL);
      return 3221227536LL;
    }
  }
  else
  {
    v23 = *(PVOID **)v281;
  }
  if ( v288 && (*(_DWORD *)(v288 + 4) & 0x2000) != 0 && (v265 & 0x20) == 0 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 2491243LL);
    LOBYTE(v11) = *(_QWORD *)v282 != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Context2, 3221225485LL, v11, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491244LL);
      return 3221225485LL;
    }
    return v18;
  }
  if ( *(_DWORD *)(v7 + 500) == 3 && *(_DWORD *)(v7 + 240) == 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226659LL, 2491256LL);
    LOBYTE(v11) = *(_QWORD *)v282 != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Context2, 3221226659LL, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 2491257LL);
    return 3221226659LL;
  }
  v306.QuadPart = v7 + 176;
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) == 0
    && (**(_DWORD **)v285 & 0x20) == 0
    && ((*(_WORD *)(v7 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v7 + 184) & 8) != 0)
    && *(_DWORD *)(v7 + 240) == 128
    && !*(_DWORD *)(v7 + 432) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2491287LL);
    LOBYTE(v11) = *(_QWORD *)v282 != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Context2, 3221226650LL, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491288LL);
    return 3221226650LL;
  }
  v295 = (_DWORD *)(v7 + 184);
  if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 )
  {
    if ( (v265 & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)v2 + 3) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_39befbb0e11d3bfa6d469ea1d89b7877_Traceguids, v7);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2491318LL);
      LOBYTE(v11) = *(_QWORD *)v282 != 0LL;
      NtfsExtendedCompleteRequestInternal(Context, Context2, 3221226650LL, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2491319LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( v22 )
      LOBYTE(v265) = v265 & 0xFD;
  }
  if ( *(_DWORD *)(v7 + 528) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226637LL, 2491345LL);
    LOBYTE(v11) = *(_QWORD *)v282 != 0LL;
    NtfsExtendedCompleteRequestInternal(Context, Context2, 3221226637LL, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226637LL, 2491346LL);
    return 3221226637LL;
  }
  if ( (v265 & 0x4000) != 0 || (v265 & 0x20) == 0 )
  {
    v25 = *(LARGE_INTEGER *)v285;
  }
  else if ( *v23 == v2 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 3LL )
  {
    v25 = *(LARGE_INTEGER *)v285;
    if ( *(__int16 *)(v7 + 444) < 0 )
    {
      BYTE1(v265) |= 0x40u;
      *v19 |= 1u;
    }
  }
  else
  {
    v25 = *(LARGE_INTEGER *)v285;
    if ( (**(_DWORD **)v285 & 8) != 0
      || *(__int16 *)(v7 + 444) < 0
      || (v7 = *(_QWORD *)v270, v2 = (char *)Context, *(_QWORD *)v284 = *(_QWORD *)v291, NtfsDebugForceSynchronous) )
    {
      BYTE1(v265) |= 0x40u;
      *v19 |= 1u;
    }
  }
  v26 = (LARGE_INTEGER *)v296;
  if ( (*v19 & 0x20000) != 0
    && *(_QWORD *)(v7 + 32) < (signed __int64)(*(_QWORD *)(v296 + 24) + *(unsigned int *)(v296 + 8)) )
  {
    *v19 &= ~0x20000u;
    v26[3].QuadPart = -1LL;
  }
  v27 = v26[3];
  FileOffset = v27;
  BytesToWrite = v26[1].LowPart;
  v28 = BytesToWrite;
  v297 = BytesToWrite;
  if ( 0x7FFFFFFFFFFFFFFFLL - v27.QuadPart < BytesToWrite && v27.QuadPart >= 0 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225485LL, 2491420LL);
    LOBYTE(v25.LowPart) = *(_QWORD *)v282 != 0LL;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
      Context,
      Context2,
      3221225485LL,
      (LARGE_INTEGER)v25.QuadPart,
      0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2491421LL);
      return 3221225485LL;
    }
    return v18;
  }
  *(_QWORD *)v280 = BytesToWrite + v27.QuadPart;
  if ( !BytesToWrite )
  {
    *((_QWORD *)Context2 + 7) = 0LL;
    v29 = *(_QWORD *)v282 == 0LL;
LABEL_142:
    LOBYTE(v25.LowPart) = !v29;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
      Context,
      Context2,
      0LL,
      (LARGE_INTEGER)v25.QuadPart,
      1);
    return 0LL;
  }
  v30 = (_QWORD *)(v7 + 512);
  v304 = (_QWORD *)(v7 + 512);
  if ( *(_QWORD *)(v7 + 512) )
  {
    v31 = 0;
    LODWORD(Exception) = 0;
    if ( (*(_DWORD *)v25.QuadPart & 0x200040) != 0 )
    {
      if ( (v265 & 0x20) == 0 )
      {
        if ( v288 )
        {
          v32 = *(_QWORD *)(v288 + 80);
          if ( v32 )
          {
            if ( (*(_DWORD *)(v32 + 4) & 2) == 0 )
            {
              v33 = TxfSetupTransactionContextFromCcb((_DWORD)v2, (_DWORD)FileObject, 1, 0, *(__int64 *)v261);
              if ( v33 >= 0 )
                v33 = 0;
              LODWORD(Exception) = v33;
            }
          }
        }
      }
      v34 = *((_QWORD *)v2 + 21);
      if ( v34 && (**(_DWORD **)v278 & 0x80000010) != 0 )
        *(_QWORD *)(v34 + 72) = 3LL;
      if ( (v265 & 0x40) != 0 )
        NtfsReleasePagingResourcePriv(v34, v7);
      v35 = (int)Exception;
      if ( NtfsStatusDebugFlags && (_DWORD)Exception )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491548LL);
      v36 = (int)Exception >= 0;
      v37 = *(_QWORD *)v282 == 0LL;
      goto LABEL_161;
    }
    if ( *(_DWORD *)(v7 + 240) == 128 )
    {
      v39 = 0;
      if ( (v265 & 0x20) == 0 )
      {
        NtfsAcquireExclusiveScbEx((__int64)v2, v7, 0);
        BYTE1(v265) |= 2u;
        v4 = 2;
        if ( v288 )
        {
          if ( *(_QWORD *)(v288 + 80) )
          {
            v31 = TxfSetupTransactionContextFromCcb((_DWORD)v2, (_DWORD)FileObject, 1, 0, *(__int64 *)v261);
            LODWORD(Exception) = v31;
            if ( v31 >= 0 )
              v4 = 0;
          }
        }
        goto LABEL_202;
      }
      if ( !*(_QWORD *)(v7 + 16)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 104LL))
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL)) )
      {
LABEL_199:
        if ( *((_QWORD *)FileObject + 5) == *(_QWORD *)(v7 + 272) + 16LL )
        {
          v4 = TxfSetupTransactionContextFromFcb(v2, v283, v7, v2 + 360);
        }
        else
        {
          v31 = 0;
          LODWORD(Exception) = 0;
          v39 = 1;
        }
LABEL_202:
        if ( *((_DWORD *)v2 + 6) )
          NtfsCheckpointCurrentTransaction(v2);
        if ( (v265 & 0x20) == 0
          && !v39
          && (*((_DWORD *)v2 + 99) & 0x80008) == 0
          && !(unsigned __int8)TxfIsFileObjectWritable(FileObject, v7, v288) )
        {
          *((_QWORD *)Context2 + 7) = 0LL;
          v31 = -1072103423;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2491716LL);
          LODWORD(Exception) = -1072103423;
          v39 = 1;
          v7 = *(_QWORD *)v270;
          *(_QWORD *)v284 = *(_QWORD *)v291;
          v2 = (char *)Context;
        }
        if ( (v265 & 0x200) != 0 )
        {
          NtfsReleaseExclusiveFcbList((__int64)v2);
          BYTE1(v265) &= ~2u;
        }
        if ( v31 < 0 || v39 )
        {
          v51 = *((_QWORD *)v2 + 21);
          if ( v51 && (**(_DWORD **)v278 & 0x80000010) != 0 )
            *(_QWORD *)(v51 + 72) = 3LL;
          if ( (v265 & 0x40) != 0 )
            NtfsReleasePagingResourcePriv(v51, v7);
          v35 = (int)Exception;
          if ( NtfsStatusDebugFlags && (_DWORD)Exception )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2491756LL);
          v37 = *(_QWORD *)v282 == 0LL;
          v261[0] = (int)Exception >= 0;
          goto LABEL_162;
        }
        if ( v4 && ((v4 & 4) == 0 || (v4 & 8) != 0) )
        {
          if ( (v4 & 1) != 0 )
          {
            v48 = *((_QWORD *)v2 + 21);
            if ( v48 && (**(_DWORD **)v278 & 0x80000010) != 0 )
              *(_QWORD *)(v48 + 72) = 3LL;
            LOBYTE(v25.LowPart) = *(_QWORD *)v282 != 0LL;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
              Context,
              Context2,
              0LL,
              (LARGE_INTEGER)v25.QuadPart,
              1);
            if ( (v265 & 0x40) != 0 )
              NtfsReleasePagingResourcePriv(v49, *(_QWORD *)v270);
            return 0LL;
          }
        }
        else
        {
          LOBYTE(v28) = 1;
          v289 = (PVOID)TxfCurrentWritableVersion(*v30, 0LL, v28);
          BYTE1(v265) |= 0x10u;
        }
        v16 = v294;
        goto LABEL_227;
      }
      if ( !*(_BYTE *)(v7 + 444) )
      {
        if ( (*v295 & 0x10) == 0
          || (v40 = *(_QWORD *)(v7 + 168), (v41 = *(_QWORD *)(v40 + 304)) != 0) && *(_QWORD *)(v41 + 24)
          || (*(_DWORD *)(v40 + 4) & 0x20020100) != 0x20000000 )
        {
          v42 = v265 ^ (v265 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v2, v7, 0LL) << 6)) & 0x40;
          LOBYTE(v265) = v42;
          v44 = v42;
          if ( (v42 & 0x40) == 0
            || !*(_BYTE *)(v7 + 444)
            && ((*v295 & 0x10) == 0
             || (v43 = *(_QWORD *)(v7 + 168), (v45 = *(_QWORD *)(v43 + 304)) != 0) && *(_QWORD *)(v45 + 24)
             || (v46 = *(_DWORD *)(v43 + 4), v44 = v42, (v46 & 0x20100) != 0)
             || (v46 & 0x20000000) == 0 && ((v46 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState())) )
          {
LABEL_191:
            if ( (v44 & 0x40) == 0 )
            {
              LOBYTE(v265) = v44 & 0xEF;
              *((_QWORD *)Context2 + 7) = 0LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 2491665LL);
              if ( (v265 & 0x40) != 0 )
                NtfsReleasePagingResourcePriv(v43, *(_QWORD *)v270);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225556LL, 2491668LL);
              LOBYTE(v25.LowPart) = *(_QWORD *)v282 != 0LL;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
                Context,
                Context2,
                3221225556LL,
                (LARGE_INTEGER)v25.QuadPart,
                0);
              return 3221225556LL;
            }
            goto LABEL_199;
          }
          v47 = v7;
          if ( *(_WORD *)v7 != 1794 )
            v47 = *(_QWORD *)(v7 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v47 + 104));
        }
      }
      v44 = v265 ^ (v265 ^ (NtfsAcquirePagingResourceExclusive((__int64)v2, v7, 0) << 6)) & 0x40 | 0x10;
      LOBYTE(v265) = v44;
      goto LABEL_191;
    }
  }
LABEL_227:
  v294 = (int *)(v7 + 444);
  if ( *(_BYTE *)(v7 + 444) || (v265 & 0x1000) != 0 )
  {
    BYTE1(v265) |= 0x40u;
    v50 = *(unsigned int **)v278;
    **(_DWORD **)v278 |= 1u;
  }
  else
  {
    v50 = *(unsigned int **)v278;
  }
  if ( (**(_DWORD **)v285 & 0x10000000) != 0 )
  {
    *v50 |= 0x10000000u;
    NtfsLockUserBuffer((__int64)v2, (__int64)Context2, IoReadAccess, BytesToWrite);
  }
  v52 = (v265 & 0x1000) != 0;
  if ( (v265 & 0x1000) != 0 && (*((_DWORD *)v2 + 1) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 304LL) + 24LL)
                                                    + 312LL));
    v7 = *(_QWORD *)v270;
    *(_QWORD *)v284 = *(_QWORD *)v291;
    v2 = (char *)Context;
  }
  v53 = (v265 & 2) != 0;
  if ( (v265 & 2) == 0
    && (*v50 & 8) == 0
    && !CcCanIWrite(FileObject, BytesToWrite, (*v50 & 0x41) == 1, (*((_DWORD *)v2 + 1) & 8) != 0) )
  {
    v54 = *((_DWORD *)v2 + 1) & 8;
    LOBYTE(v28) = 1;
    NtfsPrePostIrpInternal((_DWORD)v2, (_DWORD)Context2, v28, 0, 1);
    *((_DWORD *)v2 + 1) |= 8u;
    if ( !v54 && *(_QWORD *)(*(_QWORD *)v284 + 8088LL) )
      *((LARGE_INTEGER *)v2 + 56) = KeQueryPerformanceCounter(0LL);
    if ( v52 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 304LL) + 24LL)
                                                      + 312LL));
      v7 = *(_QWORD *)v270;
      v2 = (char *)Context;
    }
    CcDeferWrite(FileObject, NtfsAddToWorkque, v2, Context2, BytesToWrite, v54 != 0);
    if ( (v265 & 0x40) != 0 )
      NtfsReleasePagingResourcePriv(v55, v7);
    if ( v289 )
      TxfDereferenceTxfVscb(v289);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2491990LL);
    return 259LL;
  }
  v56 = (v265 & 0x20) != 0;
  v57 = *(unsigned int **)v278;
  v58 = (unsigned int)**(_DWORD **)v278;
  v59 = **(_DWORD **)v278 & 1;
  if ( (v58 & 0x80000010) != 0 )
  {
    v60 = (_QWORD *)(*((_QWORD *)v2 + 21) + 32LL);
    if ( *v60 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsCleanupAlignedMdlContext)(
        v60,
        v58,
        v28,
        (LARGE_INTEGER)v25.QuadPart);
      LODWORD(v58) = v301[2];
    }
    v57 = *(unsigned int **)v278;
  }
  v290 = (void **)(v2 + 168);
  if ( *((_QWORD *)v2 + 21) && (v58 & 0x10) != 0 )
  {
    v61 = (void **)(v2 + 168);
  }
  else if ( v59 && (v265 & 0x20) != 0 )
  {
    *((_QWORD *)v2 + 21) = v319;
    *v57 = *v57 & 0x7FFFFFEF | 0x80000000;
    v61 = (void **)(v2 + 168);
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v63 = (_SLIST_ENTRY *)LockArray_high;
    v64 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v64 + 20);
    v65 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v64);
    if ( v65
      || (++*(_DWORD *)(v64 + 24),
          (v65 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v64 + 48))(
                                 *(unsigned int *)(v64 + 36),
                                 *(unsigned int *)(v64 + 44),
                                 *(unsigned int *)(v64 + 40))) != 0LL) )
    {
      v65->Next = v63;
      v65 = (PSLIST_ENTRY)((char *)v65 + 8);
    }
    v61 = v290;
    *v290 = v65;
    **(_DWORD **)v278 = **(_DWORD **)v278 & 0x7FFFFFEF | 0x10;
    v7 = *(_QWORD *)v270;
    *(_QWORD *)v284 = *(_QWORD *)v291;
    v2 = (char *)Context;
  }
  memset(*v61, 0, 0x50uLL);
  if ( (**(_DWORD **)v278 & 0x10) != 0 )
    *(_DWORD *)*v61 |= 1u;
  if ( v56 )
    *(_DWORD *)*v61 |= 2u;
  KeInitializeEvent((PRKEVENT)((char *)*v61 + 8), NotificationEvent, 0);
  v66 = *(_QWORD *)v284;
  if ( *(_QWORD *)(*(_QWORD *)v284 + 8088LL) )
  {
    if ( (*((_DWORD *)v2 + 1) & 8) == 0
      || (PerformanceCounter = *(LARGE_INTEGER *)(v2 + 448), PerformanceCounter.QuadPart <= 19) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v66 = *(_QWORD *)v284;
    }
    *((LARGE_INTEGER *)*v61 + 9) = PerformanceCounter;
    v300 = 0;
    v68 = *(unsigned int **)v278;
    v69 = 0;
    if ( (v265 & 0x22) == 0 )
      v69 = 4;
    HIBYTE(v300) = v69 | (**(_DWORD **)v278 >> 2) & 2 | ((unsigned __int8)(v265 & 0x20 | (BYTE1(v265) >> 4) & 4) >> 2);
    v25.QuadPart = (LONGLONG)v290;
    *(_DWORD *)*v290 |= v300;
  }
  else
  {
    v68 = *(unsigned int **)v278;
    v25.QuadPart = (LONGLONG)v290;
  }
  v70 = v279;
  if ( v279 == 4 )
  {
    if ( (*v16 & 2) == 0 && (*(_DWORD *)(v66 + 24) & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 2492076LL);
      LOBYTE(v25.LowPart) = *(_QWORD *)v282 != 0LL;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
        Context,
        Context2,
        3221226650LL,
        (LARGE_INTEGER)v25.QuadPart,
        0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 2492077LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( (*v16 & 2) != 0 || (*(_BYTE *)(v296 + 2) & 0x10) != 0 )
    {
      v71 = FileOffset;
    }
    else
    {
      v71 = FileOffset;
      if ( FileOffset.QuadPart >= 0
        && FileOffset.QuadPart < *(_QWORD *)(v7 + 32)
        && *(__int64 *)v280 > (unsigned int)(16 * *(_DWORD *)(v66 + 356)) )
      {
        if ( (v265 & 0x40) != 0 )
          NtfsReleasePagingResourcePriv(v296, v7);
        if ( v289 )
          TxfDereferenceTxfVscb(v289);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225506LL, 2492096LL);
        LOBYTE(v25.LowPart) = *(_QWORD *)v282 != 0LL;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
          Context,
          Context2,
          3221225506LL,
          (LARGE_INTEGER)v25.QuadPart,
          0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2492097LL);
        return 3221225506LL;
      }
    }
    if ( (*(_DWORD *)(v288 + 4) & 0x100) == 0 )
    {
      if ( v71.QuadPart < 0 || (v72 = *(_QWORD *)(v7 + 32), v72 <= v71.QuadPart) )
      {
        v73 = *(_QWORD *)v25.QuadPart;
        if ( *(_QWORD *)v25.QuadPart && (*v68 & 0x80000010) != 0 )
          *(_QWORD *)(v73 + 72) = 3LL;
        if ( (v265 & 0x40) != 0 )
          NtfsReleasePagingResourcePriv(v73, v7);
        if ( v289 )
          TxfDereferenceTxfVscb(v289);
        v29 = *(_QWORD *)v282 == 0LL;
        goto LABEL_142;
      }
      if ( v72 < *(__int64 *)v280 )
        BytesToWrite = v72 - v71.LowPart;
    }
    v74 = (v265 & 0x4000) != 0;
    if ( (v265 & 0x4000) == 0 )
      NtfsSetIoContextAsync(v2, 0LL, BytesToWrite, 0LL);
    *((_DWORD *)v299 + 20) |= 0x1000u;
    v75 = NtfsVolumeDasdIo((_DWORD)v2, (_DWORD)Context2, v7, v288, FileOffset.QuadPart, BytesToWrite);
    v14 = v75;
    LODWORD(Exception) = v75;
    if ( (v265 & 0x800) != 0 && !v56 && v75 >= 0 )
      *((_QWORD *)FileObject + 13) = *((_QWORD *)Context2 + 7) + FileOffset.QuadPart;
    if ( (v265 & 0x40) != 0 )
      NtfsReleasePagingResourcePriv(v76, v7);
    if ( v289 )
      TxfDereferenceTxfVscb(v289);
    if ( !v74 )
      return v14;
    v35 = (int)Exception;
    if ( NtfsStatusDebugFlags )
    {
      v77 = (int)Exception < 0;
      if ( !(_DWORD)Exception )
      {
LABEL_338:
        v36 = !v77;
        v37 = *(_QWORD *)v282 == 0LL;
LABEL_161:
        v261[0] = v36;
LABEL_162:
        v38 = Context2;
        goto LABEL_163;
      }
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492206LL);
    }
    v77 = (int)Exception < 0;
    goto LABEL_338;
  }
  v78 = *(_DWORD **)v285;
  if ( v56 )
  {
    if ( (**(_DWORD **)v285 & 1) != 0 )
    {
      FileOffset.QuadPart += *(_QWORD *)(v66 + 1936);
      *(_QWORD *)v280 = FileOffset.QuadPart + *(unsigned int *)(v296 + 8);
    }
    v79 = HIDWORD(KeGetPcr()[1].LockArray);
    v80 = *(_QWORD **)v291;
    *(_QWORD *)v284 = *(_QWORD *)v291;
    v81 = *(_QWORD *)(*(_QWORD *)v291 + 792LL) + 640LL * (v79 % NtfsNumberProcessors);
    v7 = *(_QWORD *)v270;
    v82 = v297;
    if ( (*(_DWORD *)(v283 + 4) & 0x100) != 0 )
    {
      if ( *(_QWORD *)v270 == *(_QWORD *)(*(_QWORD *)v291 + 64LL) )
      {
        ++*(_QWORD *)(v81 + 432);
        *(_QWORD *)(v81 + 440) += v82;
      }
      else
      {
        ++*(_QWORD *)(v81 + 80);
        *(_QWORD *)(v81 + 88) += v82;
      }
      v2 = (char *)Context;
      if ( v7 == v80[6] )
      {
        ++*(_QWORD *)(v81 + 128);
        *(_QWORD *)(v81 + 136) += v82;
        v83 = *(PVOID **)v281;
        if ( v2 == **(char ***)v281 )
        {
          ++*(_DWORD *)(v81 + 164);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v281 + 160LL) )
        {
          ++*(_DWORD *)(v81 + 160);
        }
        else
        {
          ++*(_DWORD *)(v81 + 168);
          v84 = *((_BYTE *)*v83 + 28);
          if ( v84 )
          {
            switch ( v84 )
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
      }
      else if ( v7 == v80[7] )
      {
        ++*(_QWORD *)(v81 + 176);
        *(_QWORD *)(v81 + 184) += v82;
        v85 = *(PVOID **)v281;
        if ( v2 == **(char ***)v281 )
        {
          ++*(_DWORD *)(v81 + 212);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v281 + 160LL) )
        {
          ++*(_DWORD *)(v81 + 208);
        }
        else
        {
          ++*(_DWORD *)(v81 + 216);
          v86 = *((_BYTE *)*v85 + 28);
          if ( v86 )
          {
            switch ( v86 )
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
      }
      else if ( v7 == v80[4] )
      {
        ++*(_QWORD *)(v81 + 240);
        *(_QWORD *)(v81 + 248) += v82;
      }
      else if ( v7 == v80[9] )
      {
        ++*(_QWORD *)(v81 + 272);
        *(_QWORD *)(v81 + 280) += v82;
        v87 = *(PVOID **)v281;
        if ( v2 == **(char ***)v281 )
        {
          ++*(_DWORD *)(v81 + 292);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v281 + 160LL) )
        {
          ++*(_DWORD *)(v81 + 288);
        }
        else
        {
          ++*(_DWORD *)(v81 + 296);
          v88 = *((_BYTE *)*v87 + 28);
          if ( v88 )
          {
            switch ( v88 )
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
      else if ( v7 == v80[25] )
      {
        ++*(_QWORD *)(v81 + 336);
        *(_QWORD *)(v81 + 344) += v82;
        v89 = *(PVOID **)v281;
        if ( v2 == **(char ***)v281 )
        {
          ++*(_DWORD *)(v81 + 356);
        }
        else if ( *(_QWORD *)(**(_QWORD **)v281 + 160LL) )
        {
          ++*(_DWORD *)(v81 + 352);
        }
        else
        {
          ++*(_DWORD *)(v81 + 360);
          v90 = *((_BYTE *)*v89 + 28);
          if ( v90 )
          {
            switch ( v90 )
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
    else
    {
      v2 = (char *)Context;
      if ( *(_DWORD *)(*(_QWORD *)v270 + 240LL) == 128 )
      {
        ++*(_QWORD *)(v81 + 32);
        *(_QWORD *)(v81 + 40) += v82;
      }
      else
      {
        ++*(_QWORD *)(v81 + 400);
        *(_QWORD *)(v81 + 408) += v82;
      }
    }
  }
  else if ( v53 )
  {
    goto LABEL_406;
  }
  *(_DWORD *)(v7 + 208) = 0;
LABEL_406:
  LODWORD(Exception) = 0;
  if ( v56 )
  {
    if ( v288 && (*(_DWORD *)(v288 + 8) & 0x2000) != 0 )
      *((_DWORD *)v2 + 58) = *(_DWORD *)(v288 + 100);
    if ( v2 == **(char ***)v281 && *(_BYTE *)IoGetTopLevelIrp() )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL))
        || *(_QWORD *)(v7 + 16) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 104LL)) )
      {
        *(_BYTE *)IoGetTopLevelIrp() = 0;
      }
    }
    else if ( (*(_DWORD *)(**(_QWORD **)v281 + 8LL) & 8) != 0 )
    {
      if ( (*v78 & 0x20) == 0 )
      {
        v130 = *(unsigned int **)v278;
        **(_DWORD **)v278 |= 8u;
        *((_BYTE *)*v290 + 3) |= 2u;
        goto LABEL_592;
      }
      if ( (dword_1C0087210 & 0x200000) != 0 )
      {
        v130 = *(unsigned int **)v278;
        **(_DWORD **)v278 |= 8u;
        *((_BYTE *)*v290 + 3) |= 2u;
        goto LABEL_592;
      }
    }
    v130 = *(unsigned int **)v278;
LABEL_592:
    if ( !*(_QWORD *)(v7 + 16)
      || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 104LL))
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL)) )
    {
      goto LABEL_621;
    }
    if ( !*(_BYTE *)v294 )
    {
      if ( (*v295 & 0x10) == 0
        || (v131 = *(_QWORD *)(v7 + 168), (v132 = *(_QWORD *)(v131 + 304)) != 0) && *(_QWORD *)(v132 + 24)
        || (*(_DWORD *)(v131 + 4) & 0x20020100) != 0x20000000 )
      {
        v133 = v265 ^ (v265 ^ ((unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v2, v7, 0LL) << 6)) & 0x40;
        LOBYTE(v265) = v133;
        v134 = v133;
        if ( (v133 & 0x40) == 0
          || !*(_BYTE *)v294
          && ((*v295 & 0x10) == 0
           || (v135 = *(_QWORD *)(v7 + 168), (v136 = *(_QWORD *)(v135 + 304)) != 0) && *(_QWORD *)(v136 + 24)
           || (v137 = *(_DWORD *)(v135 + 4), v134 = v133, (v137 & 0x20100) != 0)
           || (v137 & 0x20000000) == 0 && ((v137 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState())) )
        {
LABEL_613:
          if ( (v134 & 0x40) == 0 )
          {
            LOBYTE(v265) = v134 & 0xEF;
            IoAtEof = -1073741740;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_484;
            v108 = 2492887LL;
            goto LABEL_483;
          }
LABEL_621:
          v139 = **(_DWORD **)v285;
          if ( (**(_DWORD **)v285 & 0x40) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492897LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 2492897LL);
          }
          if ( (v139 & 0x10000) != 0 )
            IoAtEof = -1073741202;
          else
            IoAtEof = (v139 & 0x1000000) != 0 ? 0xC0000008 : 0;
          LODWORD(Exception) = IoAtEof;
          if ( IoAtEof < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492904LL);
            NtfsRaiseStatusInternal((__int64)Context, (int)Exception, 0, 0, 2492904LL);
          }
          if ( *(_DWORD *)(v7 + 240) == 128 && (unsigned __int8)*(_WORD *)v294 >= 2u )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492910LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 2492910LL);
          }
          v140 = v290;
          if ( (v265 & 0x4000) == 0 && *(_DWORD *)(v7 + 436) && *(_BYTE *)v294 )
          {
            BYTE1(v265) |= 0x40u;
            *v130 |= 1u;
            *((_BYTE *)*v140 + 3) |= 1u;
          }
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            *v130 |= 0x800u;
            *v130 &= ~8u;
            *((_BYTE *)*v140 + 3) &= ~2u;
            v141 = *((_DWORD *)v299 + 20);
            v142 = *(_DWORD **)v285;
            if ( (**(_DWORD **)v285 & 0x100) != 0 )
              *((_DWORD *)v299 + 20) = v141 | 0x8000;
            else
              *((_DWORD *)v299 + 20) = v141 & 0xFFFF7FFF;
          }
          else
          {
            v143 = **(_QWORD **)v281;
            v144 = *(_DWORD *)(**(_QWORD **)v281 + 4LL);
            if ( (v144 & 2) != 0 )
            {
              BYTE1(v265) |= 1u;
            }
            else
            {
              *(_DWORD *)(v143 + 4) = v144 | 2;
              BYTE1(v265) |= 4u;
              v143 = *((_QWORD *)v301 + 13);
            }
            v142 = *(_DWORD **)v285;
            if ( (*(_DWORD *)(v143 + 4) & 0x1000000) != 0 )
              LOBYTE(v265) = v265 | 4;
          }
          FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
          v145 = BYTE1(v265) & 1;
          LOBYTE(v273) = BYTE1(v265) & 1;
          if ( (v265 & 0x100) != 0 )
          {
            v146 = FileOffset;
            goto LABEL_687;
          }
          if ( (*v142 & 0x20) == 0 )
          {
            v146 = FileOffset;
            if ( v297 + FileOffset.QuadPart <= *(_QWORD *)(v7 + 40) )
            {
LABEL_663:
              v149 = *(unsigned int **)v278;
              if ( (**(_DWORD **)v278 & 0x800) != 0 )
              {
                v150 = *(_QWORD *)(v7 + 40);
                v151 = -*(_DWORD *)(*(_QWORD *)v284 + 368LL) & (unsigned __int64)(v150
                                                                                + *(_DWORD *)(*(_QWORD *)v284 + 368LL)
                                                                                - 1);
                if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 && (*v295 & 0x40000) != 0 )
                {
                  if ( *(__int64 *)v280 > v150
                    && v146.QuadPart < *(_QWORD *)(v7 + 32)
                    && *(__int64 *)v280 > (__int64)((v150 + 4095) & 0xFFFFFFFFFFFFF000uLL) )
                  {
                    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
                    IoAtEof = -1073741740;
                    if ( NtfsStatusDebugFlags )
                    {
                      v148 = 2493150LL;
                      goto LABEL_659;
                    }
LABEL_660:
                    LODWORD(Exception) = IoAtEof;
                    v7 = *(_QWORD *)v270;
                    v2 = (char *)Context;
                    goto LABEL_486;
                  }
                }
                else
                {
                  if ( v146.QuadPart >= v150 )
                  {
                    *((_QWORD *)*v290 + 9) = 2LL;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (*((_DWORD *)v2 + 3) & 0x100000) == 0 )
                    {
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_SF_xxP)(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        12LL,
                        v149,
                        (LARGE_INTEGER)FileOffset.QuadPart,
                        *(_QWORD *)(v7 + 40),
                        v7);
                    }
                    v266[0] = 0;
                    *((_QWORD *)Context2 + 7) = 0LL;
                    goto LABEL_678;
                  }
                  if ( *(__int64 *)v280 > v151 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (*((_DWORD *)v2 + 3) & 0x100000) == 0 )
                    {
                      WPP_SF_xxP(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, *(_QWORD *)v280, *(_QWORD *)v280, v151, v7);
                      v146 = FileOffset;
                    }
                    *(_QWORD *)v280 = v151;
                    BytesToWrite = v151 - v146.LowPart;
                  }
                }
              }
              v145 = v273;
LABEL_687:
              v303 = (LARGE_INTEGER *)(v7 + 24);
              v152 = *(_QWORD *)(v7 + 24);
              if ( *(__int64 *)v280 > v152 )
              {
                if ( v146.QuadPart >= v152 )
                {
                  *((_QWORD *)Context2 + 7) = 0LL;
                  *((_QWORD *)*v290 + 9) = 2LL;
                  *(_QWORD *)v280 = *(_QWORD *)(v7 + 24);
                  v266[0] = 0;
LABEL_678:
                  FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
                  IoAtEof = 0;
                  LODWORD(Exception) = 0;
                  goto LABEL_485;
                }
                BytesToWrite = v152 - v146.LowPart;
                *(_QWORD *)v280 = v152;
              }
              v153 = (LARGE_INTEGER *)(v7 + 32);
              v303 = (LARGE_INTEGER *)(v7 + 32);
              v154 = *(PVOID **)v281;
              if ( v145 )
              {
                v155 = **(_QWORD **)v281;
                if ( (*(_DWORD *)(**(_QWORD **)v281 + 4LL) & 2) != 0 )
                {
                  if ( *(_QWORD *)(v155 + 184) )
                    v153 = *(LARGE_INTEGER **)(v155 + 184);
                  v303 = v153;
                }
              }
              v156 = *v153;
              if ( *(__int64 *)v280 > v153->QuadPart )
              {
                if ( v156.QuadPart > v146.QuadPart )
                  v293 = v156.LowPart - v146.LowPart;
                LOBYTE(v265) = v265 | 0x80;
              }
              FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
              if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 && (*v295 & 0x40000) != 0 )
              {
                v128 = *(unsigned int *)(*(_QWORD *)(v7 + 168) + 4LL);
                if ( (v128 & 0x20100) == 0
                  && (*v304 && (v4 & 2) == 0 || (v128 = *(_QWORD *)(v283 + 304)) == 0 || !*(_QWORD *)(v128 + 24))
                  && ((*((_DWORD *)*v154 + 1) & 4) == 0
                   || !*((_QWORD *)Context2 + 1)
                   || !(unsigned int)MmMdlPagesAreZero()) )
                {
                  NtfsPostUsnChangeWithOverrideOption((_DWORD)v2, v7, 1, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
                }
              }
              goto LABEL_712;
            }
            v147 = (v265 & 8) != 0 || (v265 & 4) == 0 && v2 != **(char ***)v281;
            IoAtEof = NtfsGetIoAtEof((_DWORD)v2, v7, FileOffset.LowPart, v297, v147, (__int64)v266);
            LODWORD(Exception) = IoAtEof;
            if ( IoAtEof < 0 )
            {
              FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
              if ( (v265 & 4) == 0 )
                goto LABEL_486;
              IoAtEof = -1073741245;
              if ( NtfsStatusDebugFlags )
              {
                v148 = 2493089LL;
                goto LABEL_659;
              }
              goto LABEL_660;
            }
          }
          v146 = FileOffset;
          goto LABEL_663;
        }
        v138 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v138 = *(_QWORD *)(v7 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v138 + 104));
      }
    }
    v134 = (v265 ^ (NtfsAcquirePagingResourceExclusive((__int64)v2, v7, 0) << 6)) & 0x40 ^ v265 | 0x10;
    LOBYTE(v265) = v134;
    goto LABEL_613;
  }
  if ( v288 )
    *((_DWORD *)v2 + 58) = *(_DWORD *)(v288 + 100);
  if ( (v265 & 0x40) != 0 )
    goto LABEL_476;
  if ( (v265 & 0x4000) != 0
    || (v265 & 0x800) == 0
    && v53
    && (IoPriorityHint = IoGetIoPriorityHint((PIRP)Context2), v70 = v279, IoPriorityHint < IoPriorityNormal) )
  {
    v92 = 0x80;
  }
  else
  {
    v92 = 0;
  }
  v93 = v92 | BYTE1(v265) & 0x7F;
  BYTE1(v265) = v93;
  if ( (**(_DWORD **)v278 & 0x100) != 0 || *(_BYTE *)v294 )
    goto LABEL_470;
  if ( v70 != 5 )
  {
    if ( !v53 )
      goto LABEL_424;
    if ( (v93 & 0x10) == 0 && **((_QWORD **)FileObject + 5) )
      goto LABEL_470;
  }
  if ( v53 && (v265 & 0x1000) == 0 )
    goto LABEL_425;
LABEL_424:
  if ( !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL) )
  {
LABEL_470:
    v105 = (v265 ^ (NtfsAcquirePagingResourceExclusive((__int64)v2, v7, BYTE1(v265) >> 7) << 6)) & 0x40 ^ v265;
LABEL_471:
    v100 = v105 | 0x10;
    LOBYTE(v265) = v100;
    goto LABEL_472;
  }
LABEL_425:
  if ( v53 && (v265 & 0x1000) != 0 && !*(_QWORD *)(v7 + 264) )
    goto LABEL_470;
  if ( (*v295 & 0x10) != 0 )
  {
    v94 = *(_QWORD *)(v7 + 168);
    v95 = *(_QWORD *)(v94 + 304);
    if ( (!v95 || !*(_QWORD *)(v95 + 24)) && (*(_DWORD *)(v94 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_470;
  }
  v96 = BYTE1(v265) >> 7;
  v97 = 0;
  LOBYTE(v276) = 0;
  v98 = 0LL;
  if ( *(_WORD *)v7 == 1794 )
  {
    v98 = v7;
  }
  else if ( *(_QWORD *)(v7 + 16) )
  {
    v98 = *(_QWORD *)(v7 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v98 + 16) & 0x200) == 0
      || (*((_DWORD *)v2 + 3) & 0x40000000) != 0
      || (*(_DWORD *)(**(_QWORD **)v281 + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v98 + 88) + 2152LL)) )
    {
      if ( v97 )
        break;
      goto LABEL_445;
    }
    if ( v97 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v98 + 104));
      v97 = 0;
      LOBYTE(v276) = 0;
    }
    if ( (v265 & 0x8000) == 0 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v98 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_445:
    v97 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v98 + 104), v96);
    LOBYTE(v276) = v97;
  }
  while ( v97 );
  v99 = v265 ^ (v265 ^ (v97 << 6)) & 0x40;
  LOBYTE(v265) = v99;
  if ( *(_BYTE *)v294
    || (v70 = v279, v279 != 5) && (v99 & 2) != 0 && (v265 & 0x1000) == 0 && **((_QWORD **)FileObject + 5)
    || ((v99 & 2) == 0 || (v265 & 0x1000) != 0) && !*(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL)
    || (v99 & 2) != 0 && (v265 & 0x1000) != 0 && !*(_QWORD *)(v7 + 264) )
  {
LABEL_465:
    if ( (v99 & 0x40) != 0 )
    {
      v104 = v7;
      if ( *(_WORD *)v7 != 1794 )
        v104 = *(_QWORD *)(v7 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v104 + 104));
      v99 &= ~0x40u;
      LOBYTE(v265) = v99;
    }
    v105 = v99 ^ (v99 ^ (NtfsAcquirePagingResourceExclusive((__int64)v2, v7, v96) << 6)) & 0x40;
    goto LABEL_471;
  }
  v100 = v99;
  if ( (v99 & 0x40) != 0 && (*v295 & 0x10) != 0 )
  {
    v101 = *(_QWORD *)(v7 + 168);
    v102 = *(_QWORD *)(v101 + 304);
    if ( !v102 || !*(_QWORD *)(v102 + 24) )
    {
      v103 = *(_DWORD *)(v101 + 4);
      v100 = v99;
      if ( (v103 & 0x20100) == 0 )
      {
        if ( (v103 & 0x20000000) != 0 )
          goto LABEL_465;
        if ( (v103 & 0x10000000) == 0 )
        {
          if ( (unsigned __int8)NtfsGetPurgeKernelEAState() )
            goto LABEL_465;
LABEL_472:
          v70 = v279;
        }
      }
    }
  }
  if ( (v100 & 0x40) == 0 )
  {
    LOBYTE(v265) = v100 & 0xEF;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2492372LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 2492372LL);
  }
LABEL_476:
  if ( *(_DWORD *)(v7 + 240) == 128 && (unsigned __int8)*(_WORD *)v294 >= 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 2492379LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 2492379LL);
  }
  v106 = *(int **)v285;
  if ( (**(_DWORD **)v285 & 0x4000000) != 0 )
  {
    IoAtEof = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v108 = 2492397LL;
      goto LABEL_483;
    }
LABEL_484:
    LODWORD(Exception) = IoAtEof;
LABEL_485:
    v7 = *(_QWORD *)v270;
    v2 = (char *)Context;
LABEL_486:
    v109 = *(_QWORD *)v277;
    goto LABEL_487;
  }
  if ( (v265 & 2) != 0 && (v265 & 0x1000) == 0 )
  {
    v111 = **(_QWORD **)v281;
    if ( v2 != **(char ***)v281 && (*(_WORD *)v294 & 0x4000) != 0 && *(_BYTE *)(v111 + 28) == 13 )
    {
      v112 = *(_QWORD *)(v111 + 72);
      if ( v112 )
      {
        v316 = *(_QWORD *)(v112 + 184);
        v113 = v298;
        v25.QuadPart = 2LL;
        if ( *(_DWORD *)(v316 + 24) == 590047 )
          v113 = 2;
        v298 = v113;
      }
    }
    if ( v70 != 5 && **((_QWORD **)FileObject + 5) && !*(_BYTE *)v294 )
    {
      if ( *(_DWORD *)(v7 + 200) )
      {
        IoAtEof = -1073740747;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_484;
        v108 = 2492472LL;
        goto LABEL_483;
      }
      IoAtEof = NtfsCacheCoherencyFlush(
                  (_DWORD)v2,
                  (_DWORD)v294,
                  v7,
                  FileOffset.LowPart,
                  v297,
                  1,
                  *(_DWORD *)(v7 + 204) == 0);
      LODWORD(Exception) = IoAtEof;
      if ( IoAtEof < 0 )
        goto LABEL_486;
      if ( *((_QWORD *)FileObject + 6) )
        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      v106 = *(int **)v285;
    }
  }
  if ( v288 && (*(_DWORD *)(v288 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 2492536LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 2492536LL);
  }
  v114 = *v106;
  if ( (*v106 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225763LL, 2492545LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 2492545LL);
  }
  if ( (v114 & 0x10000) != 0 )
    IoAtEof = -1073741202;
  else
    IoAtEof = (v114 & 0x1000000) != 0 ? 0xC0000008 : 0;
  LODWORD(Exception) = IoAtEof;
  if ( IoAtEof < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2492552LL);
    NtfsRaiseStatusInternal((__int64)Context, (int)Exception, 0, 0, 2492552LL);
  }
  if ( (*(_BYTE *)v294 || (v265 & 0x1000) != 0) && (v265 & 2) != 0 )
  {
    LOBYTE(v265) = v265 & 0xFD;
    *((_BYTE *)*v290 + 3) |= 4u;
    if ( !*(_QWORD *)(v7 + 264) )
    {
      NtfsLockFsRtlHeader((__int64)v2, v7);
      NtfsCreateInternalAttributeStream((_DWORD)v2, v7, 0, 0, 0LL, 0LL);
      NtfsUnlockFsRtlHeader((__int64)v2, v7);
    }
    if ( (v265 & 0x1000) != 0 )
    {
      *((_DWORD *)v299 + 20) &= ~0x10u;
      v116 = v301;
      v301[2] &= ~8u;
      *(_BYTE *)(*((_QWORD *)v116 + 21) + 3LL) &= ~2u;
    }
    else
    {
      FileObject = *(PFILE_OBJECT *)(v7 + 264);
      *((_DWORD *)FileObject + 20) |= 0x10u;
      v115 = v301;
      v301[2] |= 8u;
      *(_BYTE *)(*((_QWORD *)v115 + 21) + 3LL) |= 2u;
    }
  }
  if ( FileOffset.QuadPart < 0 )
  {
    FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
    LOBYTE(v271) = 1;
    do
    {
      IoAtEof = NtfsGetIoAtEof((_DWORD)v2, v7, *(_QWORD *)(v7 + 32), v297, 1, (__int64)v266);
      LODWORD(Exception) = IoAtEof;
    }
    while ( !v266[0] );
    **(_DWORD **)v278 |= 0x20000u;
    *(_QWORD *)(v296 + 24) = *(_QWORD *)(v7 + 32);
    v25 = *(LARGE_INTEGER *)(v7 + 32);
    FileOffset = v25;
    *(_QWORD *)v280 = v297 + v25.QuadPart;
    if ( v297 + v25.QuadPart < v25.QuadPart )
    {
      FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
      IoAtEof = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_484;
      v108 = 2492672LL;
      goto LABEL_483;
    }
  }
  if ( *(__int64 *)v280 > *(_QWORD *)(*(_QWORD *)v306.QuadPart + 7424LL) )
  {
    if ( (_BYTE)v271 )
      FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    IoAtEof = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_484;
    v108 = 2492688LL;
LABEL_483:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v108);
    goto LABEL_484;
  }
  while ( 1 )
  {
    v117 = v271;
    LOBYTE(v286) = v271;
    v118 = (_QWORD *)v7;
    v299 = (PFILE_OBJECT)v7;
    v119 = v7 + 104;
    if ( (_BYTE)v271 )
    {
      v313 = *(_QWORD *)(v7 + 456);
      v120 = *(LARGE_INTEGER *)(v7 + 32);
      v314 = v120;
      v121 = *(_QWORD *)(v7 + 40);
      v315 = v121;
    }
    else
    {
      v25.QuadPart = v7 + 144;
      v306.QuadPart = v7 + 144;
      v122 = *(_DWORD *)(v7 + 144);
      while ( 1 )
      {
        if ( (v122 & 1) != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))FsRtlAcquireHeaderMutex)(v119, (LARGE_INTEGER)v25.QuadPart);
          v117 = 1;
          LOBYTE(v286) = 1;
          v25 = v306;
          v118 = v299;
        }
        else
        {
          _InterlockedOr(v260, 0);
          v7 = *(_QWORD *)v270;
          *(_QWORD *)v284 = *(_QWORD *)v291;
          IoAtEof = (int)Exception;
          v2 = (char *)Context;
        }
        v313 = v118[57];
        v123 = (_DWORD *)v118[4];
        v295 = v123;
        v314.QuadPart = (LONGLONG)v123;
        v121 = v118[5];
        v304 = (_QWORD *)v121;
        v315 = v121;
        if ( v117 )
          break;
        _InterlockedOr(v260, 0);
        if ( v122 == *(_DWORD *)v25.QuadPart )
        {
          v7 = *(_QWORD *)v270;
          *(_QWORD *)v284 = *(_QWORD *)v291;
          IoAtEof = (int)Exception;
          v2 = (char *)Context;
          v120.QuadPart = (LONGLONG)v123;
          goto LABEL_554;
        }
        v122 = 1;
        v7 = *(_QWORD *)v270;
        *(_QWORD *)v284 = *(_QWORD *)v291;
        IoAtEof = (int)Exception;
        v2 = (char *)Context;
        v118 = v299;
      }
      ((void (__fastcall *)(_QWORD, _QWORD))FsRtlReleaseHeaderMutex)(v119, (LARGE_INTEGER)v25.QuadPart);
      v121 = (__int64)v304;
      v120.QuadPart = (LONGLONG)v295;
    }
LABEL_554:
    if ( (*((_DWORD *)v2 + 2) & 0x20000) != 0 || *(__int64 *)v280 <= v121 )
      goto LABEL_574;
    if ( (_BYTE)v271 )
      break;
    FsRtlAcquireHeaderMutex(v119, v7 + 144);
    LOBYTE(v271) = 1;
  }
  for ( i = 0; ; ++i )
  {
    v305 = i;
    v125 = *((_QWORD *)v301 + 13);
    if ( i >= 2 )
      break;
    if ( *(_QWORD *)(v125 + 8LL * i + 40) == *(_QWORD *)(v7 + 168) )
    {
      v126 = 1;
      goto LABEL_564;
    }
  }
  v126 = 0;
LABEL_564:
  LOBYTE(v287) = v126;
  if ( v126 || *(_QWORD *)(v125 + 56) == v7 )
  {
    v266[0] = 1;
LABEL_573:
    IoAtEof = 0;
    LODWORD(Exception) = 0;
    goto LABEL_574;
  }
  LOBYTE(v261[0]) = 1;
  IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))FsRtlGetIoAtEof)(
              v119,
              v7 + 144,
              (LARGE_INTEGER)FileOffset.QuadPart,
              BytesToWrite,
              v261[0],
              v266);
  if ( !IoAtEof )
  {
    if ( v266[0] )
      *((_QWORD *)v2 + 7) = v7;
    goto LABEL_573;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, 3868469LL);
  LODWORD(Exception) = IoAtEof;
  v7 = *(_QWORD *)v270;
  *(_QWORD *)v284 = *(_QWORD *)v291;
  v2 = (char *)Context;
LABEL_574:
  v127 = v292;
  if ( *(__int64 *)v280 > v120.QuadPart )
    v127 = 2;
  v292 = v127;
  if ( FileOffset.QuadPart < v120.QuadPart )
    v292 |= 1u;
  if ( (_BYTE)v271 )
    FsRtlReleaseHeaderMutex(v119, v7 + 144);
  v128 = *((_QWORD *)v2 + 13);
  v129 = *(_DWORD *)(v128 + 4);
  if ( (v129 & 2) == 0 )
  {
    *(_DWORD *)(v128 + 4) = v129 | 2;
    BYTE1(v265) |= 4u;
  }
LABEL_712:
  if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 && *(_DWORD *)(v7 + 240) != 160 )
  {
    NtfsAcquireResourceShared(v128, v7, 1u);
    v157 = BYTE1(v265) | 2;
    BYTE1(v265) |= 2u;
    NtfsUpdateScbFromAttribute(v2, v7, 0LL);
    if ( *(_WORD *)v7 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 8));
    BYTE1(v265) = v157 & 0xFD;
  }
  if ( v266[0] )
  {
    v158 = BYTE1(v265);
    if ( (v265 & 0x4000) == 0 && (v265 & 2) != 0 || *(_BYTE *)(v7 + 444) )
    {
      BYTE1(v265) |= 0x40u;
      *((_DWORD *)v2 + 2) |= 1u;
      *(_BYTE *)(*((_QWORD *)v2 + 21) + 3LL) |= 1u;
    }
    if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v158, v7, 1u);
      v159 = BYTE1(v265) | 2;
      BYTE1(v265) |= 2u;
      NtfsUpdateScbFromAttribute(v2, v7, 0LL);
      if ( *(_WORD *)v7 == 1794 )
        v160 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
      else
        v160 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v160);
      BYTE1(v265) = v159 & 0xFD;
    }
  }
  if ( (v265 & 0x20) == 0 && v279 == 2 )
  {
    v161 = 0;
    HIBYTE(v287) = 0;
    v162 = 0;
    BYTE1(v287) = 0;
    v163 = (_IRP *)Context2;
    v164 = IoGetIoPriorityHint((PIRP)Context2);
    v165 = 613LL;
    if ( v164 < IoPriorityNormal )
      v165 = 619LL;
    if ( LODWORD(v310[v165]) >= dword_1C0087610 || IoIsOperationSynchronous(v163) )
    {
      v166 = *(PVOID **)v281;
      if ( (*((_DWORD *)v2 + 2) & 0x40) == 0 && v2 == **(char ***)v281 )
      {
        if ( *(_BYTE *)IoGetTopLevelIrp() )
        {
          **((_DWORD **)v2 + 21) |= 8u;
          v161 = 1;
          HIBYTE(v287) = 1;
        }
        goto LABEL_738;
      }
    }
    else
    {
LABEL_738:
      v166 = *(PVOID **)v281;
    }
    if ( (v265 & 0x400) != 0 )
    {
      v167 = (char *)*v166;
      if ( v167 != v2 )
      {
        *((_DWORD *)v167 + 1) &= ~2u;
        BYTE1(v265) &= ~4u;
        v162 = 1;
        BYTE1(v287) = 1;
      }
    }
    v168 = FsRtlCheckOplock((POPLOCK)(v7 + 88), (PIRP)Context2, v2, NtfsOplockComplete, NtfsWriteOplockPrePostIrp);
    IoAtEof = v168;
    LODWORD(Exception) = v168;
    if ( v168 )
    {
      if ( v168 == 259 && v161 )
      {
        IoAtEof = 871;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, 2493556LL);
        LODWORD(Exception) = 871;
        v7 = *(_QWORD *)v270;
      }
      BYTE1(v265) &= ~2u;
      Context2 = 0LL;
      v2 = 0LL;
      Context = 0LL;
      v266[0] = 0;
      goto LABEL_486;
    }
    if ( v162 )
    {
      *(_DWORD *)(**(_QWORD **)v281 + 4LL) |= 2u;
      BYTE1(v265) |= 4u;
    }
    if ( !*(_BYTE *)(v7 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( *(_DWORD *)(v7 + 436)
          || (v169 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v169 + 16)
          || (v170 = *(_QWORD *)(v7 + 176), (*(_DWORD *)(v170 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0
          || *(_QWORD *)(v7 + 512)
          || *(_QWORD *)(v170 + 40) )
        {
          v171 = 2;
        }
        else
        {
          v171 = 1;
        }
      }
      else
      {
        v171 = 0;
      }
      *(_BYTE *)(v7 + 5) = v171;
    }
    v172 = *(FILE_LOCK **)(v7 + 552);
    if ( v172 )
    {
      if ( !FsRtlCheckLockForWriteAccess(v172, (PIRP)Context2) )
      {
        IoAtEof = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          v148 = 2493598LL;
LABEL_659:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, v148);
        }
        goto LABEL_660;
      }
    }
  }
  if ( v292 )
  {
    NtfsPostUsnChangeWithOverrideOption((_DWORD)v2, v7, v292, 0, FileOffset.QuadPart, BytesToWrite, 0LL);
    *((_DWORD *)v2 + 1) &= ~0x2000u;
    while ( 1 )
    {
      v173 = (char *)*((_QWORD *)v2 + 14);
      if ( v173 == v2 + 112 )
        break;
      NtfsReleaseFcbEx(v2, v173 - 72, 0LL);
    }
  }
  if ( v266[0] && (*((_DWORD *)v2 + 2) & 0x800) == 0 )
  {
    if ( *(__int64 *)v280 > *(_QWORD *)(v7 + 24)
      || (*(_DWORD *)(v7 + 184) & 8) != 0 && *(__int64 *)v280 > *(_QWORD *)(v7 + 32) )
    {
      if ( (v265 & 0x4000) != 0
        || (v265 & 0x800) == 0 && (v265 & 2) != 0 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal )
      {
        v174 = 0x80;
      }
      else
      {
        v174 = 0;
      }
      v175 = v174 | BYTE1(v265) & 0x7F;
      BYTE1(v265) = v175;
      NtfsAcquireExclusiveScbEx((__int64)v2, v7, v175 >> 7);
      BYTE1(v265) = v175 | 2;
    }
    if ( *(__int64 *)v280 > *(_QWORD *)(v7 + 24)
      || (v265 & 0x20) == 0 && (*(_DWORD *)(v7 + 184) & 8) != 0 && *(__int64 *)v280 > *(_QWORD *)(v7 + 32) )
    {
      if ( (*(_DWORD *)(v7 + 184) & 8) == 0
        || (v264[0] = (v265 & 0x1000) != 0,
            v263[0] = (v265 & 2) != 0,
            *(_DWORD *)Retrying = BytesToWrite,
            (unsigned __int8)NtfsAddAllocationForResidentWrite(
                               (int)v2,
                               (int)Context2,
                               v280[0],
                               v7,
                               FileOffset.QuadPart,
                               *(SIZE_T *)Retrying,
                               v263[0],
                               v264[0],
                               v265,
                               Exception,
                               (int)Context,
                               (int)Context2,
                               v270[0],
                               v271,
                               v273,
                               FileOffset.LowPart,
                               (int)FileObject,
                               v276,
                               v277[0],
                               v278[0],
                               v279,
                               v280[0],
                               v281[0],
                               v282[0],
                               v283,
                               v284[0],
                               v285[0],
                               v286,
                               v287,
                               v288)) )
      {
        if ( *(__int64 *)v280 > *(_QWORD *)(v7 + 24) )
          NtfsAddAllocationForNonResidentWrite(
            (_DWORD)v2,
            (_DWORD)FileObject,
            v7,
            v288,
            FileOffset.QuadPart,
            *(__int64 *)v280);
      }
      NtfsCheckpointCurrentTransaction(v2);
      NtfsReleaseExclusiveFcbList((__int64)v2);
      if ( *((_QWORD *)v2 + 4) )
        NtfsReleaseSharedResources(v2);
      BYTE1(v265) &= ~2u;
    }
  }
  if ( (v265 & 0x1000) != 0 && (v265 & 2) != 0 )
  {
    if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0
      && (v176 = *(_QWORD *)(v7 + 512)) != 0
      && (*(_DWORD *)(v176 + 24) & 0x800) != 0
      && (v4 & 4) == 0 )
    {
      BYTE2(v287) = 0;
      v177.QuadPart = 0LL;
      v307.QuadPart = 0LL;
      v178 = BytesToWrite;
      v311 = BytesToWrite;
      if ( (v265 & 0x100) != 0 )
      {
        v179 = *((_QWORD *)v2 + 13);
        if ( *(_BYTE *)(v179 + 28) == 4 )
        {
          v177.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v179 + 72) + 184LL) + 24LL)
                        + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v179 + 72) + 184LL) + 8LL);
          v307 = v177;
        }
      }
      if ( v177.QuadPart < *(_QWORD *)(v7 + 32) )
        v177 = *(LARGE_INTEGER *)(v7 + 32);
      v307 = v177;
      v25 = FileOffset;
      if ( BytesToWrite + FileOffset.QuadPart > v177.QuadPart )
      {
        if ( FileOffset.QuadPart >= v177.QuadPart )
        {
          BYTE2(v287) = 1;
          goto LABEL_811;
        }
        v178 = v177.QuadPart - FileOffset.QuadPart;
        v311 = v177.QuadPart - FileOffset.QuadPart;
      }
      v180 = v289;
      IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                  v2,
                  FileObject,
                  v289,
                  (LARGE_INTEGER)FileOffset.QuadPart,
                  v178,
                  Context2,
                  1,
                  0);
      LODWORD(Exception) = IoAtEof;
    }
    else
    {
LABEL_811:
      v180 = v289;
    }
    if ( IoAtEof < 0 )
      goto LABEL_486;
    if ( (v4 & 8) == 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
        v2,
        FileObject,
        (LARGE_INTEGER)FileOffset.QuadPart,
        BytesToWrite);
  }
  else
  {
    v180 = v289;
  }
  if ( (*(_DWORD *)(v7 + 184) & 8) == 0 && (*(_DWORD *)(v7 + 496) & 0x4000) == 0 )
  {
LABEL_835:
    if ( (v265 & 2) == 0 )
      goto LABEL_892;
    v186 = *(_QWORD *)v284;
    v187 = *(_DWORD *)(*(_QWORD *)v284 + 356LL);
    v188 = -v187 & (v187 + BytesToWrite - 1);
    if ( (*((_DWORD *)v2 + 2) & 0x800) == 0
      && (((v187 - 1) & FileOffset.LowPart) != 0 || v188 != BytesToWrite && *(__int64 *)v280 < *(_QWORD *)(v7 + 40)) )
    {
      IoAtEof = -1073741822;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_484;
      v108 = 2494035LL;
      goto LABEL_483;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v284 + 7844LL) & 2) != 0 && IoGetIoPriorityHint((PIRP)Context2) > IoPriorityLow )
    {
      if ( (v189 = *(_DWORD *)(v7 + 240), v189 == 128) && !*(_WORD *)(v7 + 248) || v189 == 160 )
      {
        if ( ((*(_DWORD *)(v283 + 8) - 2) & 0xFFFFFFFB) != 0 )
          NtfsHeatLogIo(Context2, v283);
      }
    }
    if ( v266[0] && (*((_DWORD *)v2 + 2) & 0x800) == 0 )
    {
      v190 = (LARGE_INTEGER *)(v7 + 448);
      if ( *(_QWORD *)(v7 + 40) > *(_QWORD *)(v7 + 448) )
        v190 = (LARGE_INTEGER *)(v7 + 40);
      v303 = v190;
      if ( (v265 & 0x20) == 0 || (v191 = *(LARGE_INTEGER *)(v7 + 32), FileOffset.QuadPart <= v191.QuadPart) )
        v191 = FileOffset;
      v25 = *v190;
      if ( v191.QuadPart > v190->QuadPart && !(unsigned __int8)NtfsZeroData((int)v2, v7, v191.QuadPart - v25.QuadPart) )
      {
        v192 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494145LL);
        NtfsRaiseStatusInternal((__int64)v192, -1073741608, 0, 0, 2494145LL);
      }
    }
    v193 = *(_DWORD *)(v7 + 496);
    if ( (v193 & 8) != 0 )
    {
      v261[0] = v188;
      NtfsNonCachedUsaWrite((__int64)v2, (__int64)Context2, v7, FileOffset.QuadPart, *(_QWORD *)v261);
    }
    else
    {
      if ( (v265 & 0x4000) == 0 )
      {
        v194 = v193 & 0x400000;
        LOBYTE(v25.LowPart) = v194 != 0;
        if ( (v265 & 0x20) != 0 )
        {
          if ( (v265 & 0x80u) == 0 )
          {
            if ( (v265 & 0x40) != 0 )
              v196 = *(_QWORD *)(v7 + 16);
            else
              v196 = 0LL;
            v197 = *(unsigned int *)(v296 + 8);
          }
          else
          {
            if ( (v265 & 0x40) != 0 )
              v196 = *(_QWORD *)(v7 + 16);
            else
              v196 = 0LL;
            v197 = v293;
          }
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsSetIoContextAsync)(
            v2,
            v196,
            v197,
            (LARGE_INTEGER)v25.QuadPart);
        }
        else
        {
          v195 = *(_DWORD *)(v296 + 8);
          *(_QWORD *)(*((_QWORD *)v2 + 21) + 40LL) = *(_QWORD *)(v7 + 16);
          CurrentThread = KeGetCurrentThread();
          *(_QWORD *)(*((_QWORD *)v2 + 21) + 48LL) = CurrentThread;
          *(_DWORD *)(*((_QWORD *)v2 + 21) + 56LL) = v195;
          *(_QWORD *)(*((_QWORD *)v2 + 21) + 64LL) = 0LL;
          **((_DWORD **)v2 + 21) |= 4u;
          if ( v194 )
            **((_DWORD **)v2 + 21) |= 0x20u;
          v7 = *(_QWORD *)v270;
          v186 = *(_QWORD *)v291;
          v2 = (char *)Context;
        }
      }
      v198 = v283;
      if ( *(_QWORD *)(v283 + 208) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v283 + 96) + 8LL));
        v199 = *(_QWORD *)(v198 + 208);
        *(_QWORD *)(v198 + 208) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v198 + 96) + 8LL));
        LOBYTE(v200) = 1;
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v186 + 224), v199, v200, 0LL);
      }
      v201 = NtfsNonCachedIo((__int64)v2, (PMDL *)Context2, v7, (LARGE_INTEGER *)FileOffset.QuadPart, v188, v298);
      IoAtEof = v201;
      LODWORD(Exception) = v201;
      if ( v201 == 259 )
      {
        if ( (v265 & 0x400) != 0 )
          *(_DWORD *)(*((_QWORD *)v2 + 13) + 4LL) &= ~2u;
        *((_QWORD *)v2 + 21) = 0LL;
        LOBYTE(v265) = v265 & 0xBF;
        Context2 = 0LL;
        goto LABEL_995;
      }
      if ( v201 >= 0 )
        *(_BYTE *)(*((_QWORD *)v2 + 21) + 3LL) |= 1u;
    }
    BYTE1(v265) |= 0x20u;
    IoAtEof = *((_DWORD *)Context2 + 12);
    LODWORD(Exception) = IoAtEof;
    if ( IoAtEof < 0 )
    {
      *((_DWORD *)v2 + 5) = IoAtEof;
      v202 = (int)Exception;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494368LL);
      v203 = FsRtlNormalizeNtstatus(v202, -1073741591);
      ExRaiseStatus(v203);
    }
    v109 = *(_QWORD *)v277;
    if ( v293 )
      *(_QWORD *)(*(_QWORD *)v282 + 56LL) = v293;
    else
      *(_QWORD *)(*(_QWORD *)v282 + 56LL) = BytesToWrite;
    goto LABEL_487;
  }
  if ( (v265 & 2) != 0 )
  {
    if ( (v265 & 0x4000) != 0 || (v265 & 0x800) == 0 && IoGetIoPriorityHint((PIRP)Context2) < IoPriorityNormal )
      v181 = 0x80;
    else
      v181 = 0;
    v182 = v181 | BYTE1(v265) & 0x7F;
    BYTE1(v265) = v182;
    NtfsAcquireExclusiveScbEx((__int64)v2, v7, v182 >> 7);
    v183 = v182 | 2;
    BYTE1(v265) = v183;
    v184 = *(_DWORD *)(v7 + 184);
    if ( (v184 & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(v2, v7, 0LL);
      v184 = *(_DWORD *)(v302 + 184);
    }
    if ( (v184 & 8) != 0 )
    {
      v185 = (*((_DWORD *)v2 + 2) & 8) != 0 || (v183 & 0x10) != 0;
      IoAtEof = NtfsResidentWrite(
                  (_DWORD)v2,
                  (_DWORD)Context2,
                  v7,
                  FileOffset.LowPart,
                  BytesToWrite,
                  (__int64)&v265,
                  v266[0],
                  v185);
      LODWORD(Exception) = IoAtEof;
      goto LABEL_486;
    }
    NtfsReleaseFcbEx(v2, *(_QWORD *)(v7 + 168), 0LL);
    BYTE1(v265) = v183 & 0xFD;
    goto LABEL_835;
  }
LABEL_892:
  if ( (*(_DWORD *)(v7 + 184) & 8) == 0 )
    BYTE1(v265) ^= (BYTE1(v265) ^ (4 * v2[8])) & 0x20;
  if ( !*((_QWORD *)FileObject + 6) )
  {
    if ( !v266[0] )
      NtfsLockFsRtlHeader((__int64)v2, v7);
    if ( *(_QWORD *)(v7 + 32) > *(_QWORD *)(v7 + 24) )
    {
      v204 = v283 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v2, 2, 2494441, v25.LowPart, v283 + 8, v283, 0);
      NtfsAttachRepairInfoPriv(v2, 256LL, 0LL, 0xA700260FE9LL);
      v205 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225730LL, 2494441LL);
      NtfsRaiseStatusInternal((__int64)v205, -1073741566, v204, v283, 2494441LL);
    }
    NtfsInitializeCacheMap(FileObject, v7 + 24, 0LL, v7);
    NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
    if ( !v266[0] )
      NtfsUnlockFsRtlHeader((__int64)v2, v7);
    CcSetReadAheadGranularity(FileObject, 0x10000u);
    CcSetParallelFlushFile(FileObject, 1u);
  }
  if ( (v265 & 0x1000) != 0 && (v4 & 4) == 0 )
  {
    v206 = *(_BYTE *)(v7 + 4) & 0x20;
    if ( !v206 || (v207 = *(_QWORD *)(v7 + 512)) == 0 || (v208 = 1, (*(_DWORD *)(v207 + 24) & 0x800) == 0) )
      v208 = 0;
    if ( (v2[29] & 2) != 0 || v206 && (v209 = *(_QWORD *)(v7 + 512)) != 0 && (*(_DWORD *)(v209 + 24) & 0x800) != 0 )
      v210 = 0LL;
    else
      v210 = Context2;
    IoAtEof = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfLogPriorToWrite)(
                v2,
                FileObject,
                v180,
                (LARGE_INTEGER)FileOffset.QuadPart,
                BytesToWrite,
                v210,
                v208,
                0);
    LODWORD(Exception) = IoAtEof;
    if ( IoAtEof < 0 )
      goto LABEL_486;
  }
  if ( (v265 & 0x10) != 0 && (*((_DWORD *)v2 + 2) & 0x100) == 0 && !*(_BYTE *)(v7 + 444) )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 104LL));
    LOBYTE(v265) = v265 & 0xEF;
  }
  v109 = *(_QWORD *)v277;
  if ( v266[0] )
  {
    v320 = *(_OWORD *)(v7 + 24);
    v321 = *(_QWORD *)(v7 + 40);
    if ( *(__int64 *)v280 > *(_QWORD *)(v7 + 32) )
    {
      *((_QWORD *)&v320 + 1) = *(_QWORD *)v280;
      *(_DWORD *)(*(_QWORD *)v277 + 80LL) |= 0x2000u;
    }
    NtfsSetBothCacheSizes(v2, FileObject, &v320, v7);
    if ( (v265 & 0x400) != 0 )
      *(_QWORD *)(*((_QWORD *)v2 + 13) + 184LL) = (char *)&v320 + 8;
    if ( (*(_DWORD *)(v7 + 184) & 0x20000) == 0 )
    {
      v211 = (LARGE_INTEGER *)(v7 + 448);
      v212 = *(_QWORD *)(v7 + 40);
      v213 = *(_QWORD *)(v7 + 448);
      if ( v212 > v213 )
        v211 = (LARGE_INTEGER *)(v7 + 40);
      v303 = v211;
      if ( v212 <= v213 )
        v212 = v213;
      if ( FileOffset.QuadPart > v212 )
      {
        if ( FileOffset.QuadPart - v212 > 4096 && BytesToWrite <= 8 )
        {
          v214 = BytesToWrite;
          v215 = NtfsMapUserBuffer((__int64)Context2, 16);
          v216 = memcmp(v215, &NtfsLarge0, (unsigned int)v214);
          v309 = v216 == 0;
          if ( !v216 )
          {
            *(_QWORD *)(*((_QWORD *)v2 + 21) + 72LL) = 4LL;
            LOBYTE(v265) = v265 | 1;
            *((_QWORD *)Context2 + 7) = v214;
            IoAtEof = 0;
            LODWORD(Exception) = 0;
            v7 = *(_QWORD *)v270;
            v2 = (char *)Context;
            goto LABEL_487;
          }
        }
        if ( !(unsigned __int8)NtfsZeroData((int)v2, v7, FileOffset.QuadPart - v211->QuadPart) )
        {
          v217 = Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494735LL);
          NtfsRaiseStatusInternal((__int64)v217, -1073741608, 0, 0, 2494735LL);
        }
      }
    }
  }
  if ( *(_DWORD *)(v7 + 436) )
  {
    v218 = *(_DWORD *)(v7 + 496);
    if ( (v218 & 0x40000) == 0 )
    {
      if ( (v218 & 0x2000) == 0 )
      {
        NtfsAcquireExclusiveScbEx((__int64)v2, v7, 0);
        v219 = BYTE1(v265) | 2;
        BYTE1(v265) |= 2u;
        LODWORD(Exception) = NtfsEnforceReservation((__int64)v2, v7);
        if ( (int)Exception < 0 )
        {
          v220 = (int)Exception;
          v221 = Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2494770LL);
          NtfsRaiseStatusInternal((__int64)v221, v220, 0, 0, 2494770LL);
        }
        NtfsReleaseFcbEx(v2, *(_QWORD *)(v7 + 168), 0LL);
        BYTE1(v265) = v219 & 0xFD;
      }
      if ( !NtfsReserveClusters((__int64)v2, v7, FileOffset.QuadPart, BytesToWrite, 0) )
      {
        v222 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 2494779LL);
        NtfsRaiseStatusInternal((__int64)v222, -1073741697, 0, 0, 2494779LL);
      }
    }
  }
  if ( (v2[29] & 2) != 0 )
  {
    v228 = (int *)((char *)Context2 + 48);
    CcPrepareMdlWrite(FileObject, &FileOffset, BytesToWrite, (PMDL *)Context2 + 1, (PIO_STATUS_BLOCK)Context2 + 3);
    IoAtEof = *v228;
    LODWORD(Exception) = *v228;
  }
  else
  {
    v223 = NtfsMapUserBuffer((__int64)Context2, 16);
    v318 = v223;
    if ( (*((_DWORD *)FileObject + 20) & 0x10) != 0 )
    {
      *((_DWORD *)v2 + 3) |= 0x800000u;
      BYTE1(v271) = 1;
    }
    if ( !(unsigned __int8)CcCopyWriteEx(
                             FileObject,
                             &FileOffset,
                             BytesToWrite,
                             v2[8] & 1,
                             v223,
                             *((_QWORD *)Context2 + 19)) )
    {
      v224 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 2494816LL);
      NtfsRaiseStatusInternal((__int64)v224, -1073741608, 0, 0, 2494816LL);
    }
    v225 = *((unsigned int *)v2 + 5);
    if ( (int)v225 < 0 )
    {
      v226 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, v225, 2494820LL);
      NtfsRaiseStatusInternal((__int64)v226, *((_DWORD *)v2 + 5), 0, 0, 2494820LL);
    }
    if ( BYTE1(v271) )
    {
      *((_DWORD *)v2 + 3) &= ~0x800000u;
      BYTE1(v271) = 0;
    }
    v227 = Context2;
    *((_DWORD *)Context2 + 12) = 0;
    v227[7] = BytesToWrite;
    IoAtEof = 0;
    LODWORD(Exception) = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000000) != 0 && BytesToWrite >= 0x10000 )
  {
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL), &FileOffset, BytesToWrite, &IoStatus);
    v229 = *((unsigned int *)v2 + 5);
    if ( (int)v229 < 0 )
    {
      v230 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, v229, 2494908LL);
      NtfsRaiseStatusInternal((__int64)v230, *((_DWORD *)v2 + 5), 0, 0, 2494908LL);
    }
    if ( IoStatus.Status < 0 )
    {
      v231 = Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, (unsigned int)IoStatus.Status, 2494912LL);
      NtfsRaiseStatusInternal((__int64)v231, IoStatus.Status, 0, 0, 2494912LL);
    }
  }
LABEL_487:
  if ( Context2 )
  {
    if ( (v265 & 0x800) != 0 && (v265 & 0x20) == 0 )
    {
      if ( (IoAtEof & 0xC0000000) == 0xC0000000 )
        v110 = 0LL;
      else
        v110 = *((_QWORD *)Context2 + 7);
      *(_QWORD *)(v109 + 104) = FileOffset.QuadPart + v110;
    }
    v232 = Context2;
    *((_DWORD *)Context2 + 12) = IoAtEof;
    if ( IoAtEof >= 0 && (v265 & 0x80u) != 0 )
      v232[7] = v293;
    v233 = (_DWORD *)*((_QWORD *)v2 + 21);
    v264[0] = v266[0];
    *(_QWORD *)v263 = &v265;
    *(_QWORD *)Retrying = *(_QWORD *)v280;
    if ( (v265 & 1) != 0 )
      *(_QWORD *)v261 = *(_QWORD *)(v7 + 40);
    else
      *(_QWORD *)v261 = *(_QWORD *)v280;
    NtfsPostWriteProcessing(
      (__int64)v2,
      v233,
      (__int64)Context2,
      v7,
      *(__int64 *)v261,
      *(__int64 *)Retrying,
      *(_BYTE **)v263,
      v264[0]);
    if ( IoAtEof >= 0 )
    {
      v266[0] = 0;
      if ( v288 )
      {
        if ( (*(_DWORD *)(v288 + 8) & 0x4000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v288 + 8), 0x4000u);
          v234 = v288;
          v235 = *(_QWORD *)(v288 + 128);
          if ( v235 )
          {
            v236 = *(_QWORD *)v270;
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v270 + 520LL), v235, 0LL) )
            {
              *(_QWORD *)(v234 + 128) = 0LL;
              if ( qword_1C00872E0 )
              {
                qword_1C00872E0(*(_QWORD *)(v236 + 520));
                _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v291 + 8480LL));
              }
            }
          }
          v2 = (char *)Context;
          IoAtEof = (int)Exception;
          v7 = *(_QWORD *)v270;
        }
      }
    }
    if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 176) + 64LL) )
    {
      v237 = (int *)*((_QWORD *)v2 + 13);
      if ( v2 != (char *)v237 && v2[28] == 3 )
        v237 = (int *)v2;
      v238 = v237[5];
      if ( v238 < 0 )
        NtfsRaiseStatusInternal((__int64)v2, v238, 0, 0, 0LL);
      if ( IoAtEof < 0 && v237[6] )
        NtfsRaiseStatusInternal((__int64)v2, IoAtEof, 0, 0, 0LL);
      if ( *((_DWORD *)v2 + 54) || *((_DWORD *)v2 + 55) )
      {
        NtfsWriteUsnJournalChanges(v2);
        NtfsCommitCurrentTransaction(v2);
        v239 = v237[5];
        if ( v239 < 0 )
          NtfsRaiseStatusInternal((__int64)v2, v239, 0, 0, 0LL);
      }
    }
  }
LABEL_995:
  if ( v289 )
    TxfDereferenceTxfVscb(v289);
  if ( v266[0] && IoAtEof != 259 )
  {
    if ( (v265 & 0x40) != 0 )
    {
      v240 = 0;
      v241 = v2 + 40;
      while ( *v241 && *v241 != v283 )
      {
        ++v240;
        ++v241;
        if ( v240 >= 2 )
          goto LABEL_1006;
      }
      *(_QWORD *)&v2[8 * v240 + 40] = v283;
LABEL_1006:
      LOBYTE(v265) = v265 & 0xBF;
    }
    if ( (v265 & 0x20) == 0 )
    {
      v242 = (unsigned __int64 *)(v7 + 448);
      v243 = (unsigned __int64 *)(v7 + 32);
      if ( *(_QWORD *)(v7 + 448) > *(_QWORD *)(v7 + 32) )
      {
        if ( (v265 & 0x200) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL)) )
        {
          NtfsReleaseFcbEx(v2, *(_QWORD *)(v7 + 168), 0LL);
          BYTE1(v265) &= ~2u;
        }
        NtfsAcquireExclusiveFcb(v2, v283, v7, 4LL);
        if ( (__int64)*v242 > (__int64)*v243 && (*(_BYTE *)(v7 + 444) || (*(_DWORD *)(v7 + 496) & 1) != 0) )
          *v242 = *v243;
        NtfsReleaseFcbEx(v2, *(_QWORD *)(v7 + 168), 0LL);
      }
      v244 = v7 + 144;
      v245 = v7 + 104;
      v302 = v7 + 104;
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      v246 = *((_DWORD *)v2 + 2);
      if ( (v246 & 0x20000) != 0 )
      {
        v247 = v296;
        if ( *v243 == *(_QWORD *)(v296 + 24) )
        {
          *((_DWORD *)v2 + 2) = v246 & 0xFFFDFFFF;
          *(_QWORD *)(v247 + 24) = -1LL;
        }
      }
      v248 = (unsigned __int64 *)(v7 + 40);
      if ( *(_QWORD *)(v7 + 40) > (signed __int64)*v243 )
      {
        v249 = (int *)(v7 + 184);
        if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2495115LL);
          v2 = (char *)Context;
          v7 = *(_QWORD *)v270;
        }
        v250 = *v249;
        if ( (*v249 & 0x20000) != 0 )
        {
          v251 = *v242;
          v252 = *v243;
          if ( (__int64)*v242 < (__int64)*v243 )
          {
            v253 = (*v249 & 0x200) == 0;
LABEL_1040:
            if ( !v253 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495115LL);
              v2 = (char *)Context;
              v7 = *(_QWORD *)v270;
            }
            goto LABEL_1044;
          }
          if ( (__int64)*v248 > v252 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v252 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v250 & 0x200) != 0 )
              {
                v253 = v251 == v252;
                goto LABEL_1040;
              }
LABEL_1044:
              v255 = *v243;
LABEL_1045:
              *v242 = v255;
            }
            else
            {
              v254 = (v252 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v254 < v251 )
              {
                if ( (v250 & 0x200) != 0 && v251 != v254 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2495115LL);
                  v2 = (char *)Context;
                  v7 = *(_QWORD *)v270;
                }
                v255 = (*v243 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_1045;
              }
            }
          }
        }
        *v248 = *v243;
        v245 = v302;
      }
      v256 = *(_QWORD *)(*((_QWORD *)FileObject + 5) + 8LL);
      if ( v256 )
        *(_QWORD *)(v256 + 8) = *v243;
      FsRtlReleaseHeaderMutex(v245, v244);
    }
  }
  if ( (v265 & 0x40) != 0 )
  {
    if ( v2 && *((_DWORD *)v2 + 6) )
    {
      v257 = 0;
      v258 = v2 + 40;
      while ( *v258 && *v258 != v283 )
      {
        ++v257;
        ++v258;
        if ( v257 >= 2 )
          goto LABEL_1060;
      }
      *(_QWORD *)&v2[8 * v257 + 40] = v283;
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
    }
  }
LABEL_1060:
  if ( BYTE1(v271) )
    *((_DWORD *)v2 + 3) &= ~0x800000u;
  if ( Context2 )
  {
    if ( (v265 & 0x200) != 0 )
      NtfsReleaseFcbEx(v2, *(_QWORD *)(v7 + 168), 0LL);
    if ( (v265 & 0x400) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)v2 + 13) + 184LL) = 0LL;
      *(_DWORD *)(*((_QWORD *)v2 + 13) + 4LL) &= ~2u;
    }
  }
  v35 = (int)Exception;
  if ( NtfsStatusDebugFlags )
  {
    v259 = (int)Exception < 0;
    if ( (_DWORD)Exception )
    {
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 2495228LL);
      goto LABEL_1070;
    }
  }
  else
  {
LABEL_1070:
    v259 = v35 < 0;
  }
  v38 = Context2;
  v37 = Context2 == 0LL;
  v261[0] = !v259;
LABEL_163:
  LOBYTE(v25.LowPart) = !v37;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))NtfsExtendedCompleteRequestInternal)(
    Context,
    v38,
    (unsigned int)v35,
    (LARGE_INTEGER)v25.QuadPart,
    v261[0]);
  return (unsigned int)v35;
}
