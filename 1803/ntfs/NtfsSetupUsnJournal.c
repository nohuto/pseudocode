/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C015FCB8
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0147404 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C00548F4 (NtfsAdvanceUsnJournal.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00B4F5C (NtfsIsNoSpaceForReserve.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01A3C34 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01F85C4 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  __int16 *v10; // rsi
  int v11; // r9d
  __int64 v12; // rcx
  signed __int64 *v13; // r12
  int v14; // eax
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // r8
  unsigned __int64 v18; // r8
  char v19; // cl
  __int64 v20; // rdx
  char v21; // r9
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r11
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  signed __int64 v29; // rbx
  signed __int64 v30; // rax
  signed __int64 v31; // rbx
  __int64 v32; // r8
  char v33; // cl
  __int64 v34; // rcx
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // rcx
  int v37; // ebx
  __m128i v38; // xmm2
  signed __int64 v39; // xmm2_8
  signed __int64 v40; // rax
  __int16 v41; // ax
  int v42; // ebx
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rcx
  unsigned int *v53; // r10
  unsigned int v54; // r9d
  unsigned int v55; // ebx
  __int64 v56; // r8
  _DWORD *inserted; // rax
  _QWORD *v58; // rcx
  __int64 v59; // rdx
  unsigned int v60; // ebx
  int v61; // ebx
  unsigned int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rbx
  void *v65; // rbx
  int v66; // r9d
  int v67; // ebx
  signed __int64 *v68; // rbx
  int v69; // r9d
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rcx
  struct _ERESOURCE *v73; // rcx
  unsigned int v74; // eax
  int v75; // edx
  __int16 *Scb; // rbx
  const UNICODE_STRING *v77; // r12
  unsigned int v78; // r8d
  __int64 v79; // rdx
  char v80; // al
  __int64 v81; // r9
  __int64 v82; // rbx
  __int64 v83; // rax
  unsigned __int64 v84; // rbx
  __int64 v85; // r8
  char v86; // cl
  __int64 v87; // rax
  unsigned __int64 v88; // rdx
  __int64 v89; // rcx
  unsigned int v90; // eax
  __int64 v91; // rax
  __int64 v92; // rcx
  PVOID v93; // rax
  _OWORD *v94; // rax
  PVOID v95; // rcx
  __int64 v96; // rdx
  char v97; // cl
  __int64 v98; // r9
  __int64 v99; // r8
  signed __int64 *v100; // r10
  __int64 *v101; // r14
  __int16 *v102; // r9
  int v103; // ecx
  __int64 v104; // rbx
  __int64 *v105; // rax
  int v106; // edx
  _DWORD *v107; // rcx
  bool v108; // zf
  _DWORD *v109; // r8
  __int64 v110; // rcx
  bool v111; // zf
  PVOID TableContext; // [rsp+20h] [rbp-348h]
  PVOID *Buffer; // [rsp+28h] [rbp-340h]
  PVOID *v114; // [rsp+38h] [rbp-330h]
  char v115; // [rsp+50h] [rbp-318h] BYREF
  char v116; // [rsp+51h] [rbp-317h]
  unsigned int v117; // [rsp+54h] [rbp-314h] BYREF
  char v118; // [rsp+58h] [rbp-310h]
  int v119; // [rsp+5Ch] [rbp-30Ch]
  char v120; // [rsp+60h] [rbp-308h]
  char v121; // [rsp+61h] [rbp-307h]
  __int16 *v122; // [rsp+68h] [rbp-300h] BYREF
  char v123; // [rsp+70h] [rbp-2F8h]
  BOOLEAN NewElement[7]; // [rsp+71h] [rbp-2F7h] BYREF
  PVOID v125; // [rsp+78h] [rbp-2F0h] BYREF
  char v126; // [rsp+80h] [rbp-2E8h]
  PVOID Src; // [rsp+88h] [rbp-2E0h] BYREF
  __int16 *v128; // [rsp+90h] [rbp-2D8h]
  __int64 v129; // [rsp+98h] [rbp-2D0h]
  __int64 v130; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v131; // [rsp+A8h] [rbp-2C0h]
  PVOID v132; // [rsp+B0h] [rbp-2B8h] BYREF
  __int64 *v133; // [rsp+B8h] [rbp-2B0h]
  signed __int64 *v134; // [rsp+C8h] [rbp-2A0h]
  ULONG Length[2]; // [rsp+D0h] [rbp-298h] BYREF
  _OWORD *v136; // [rsp+D8h] [rbp-290h]
  unsigned __int64 v137; // [rsp+E0h] [rbp-288h]
  int v138[2]; // [rsp+E8h] [rbp-280h] BYREF
  __m128i *v139; // [rsp+F0h] [rbp-278h] BYREF
  unsigned __int64 v140; // [rsp+F8h] [rbp-270h]
  int v141; // [rsp+100h] [rbp-268h]
  int v142; // [rsp+104h] [rbp-264h]
  _QWORD v143[2]; // [rsp+108h] [rbp-260h] BYREF
  _DWORD *v144; // [rsp+118h] [rbp-250h]
  __int16 *v145; // [rsp+120h] [rbp-248h]
  __int64 v146; // [rsp+128h] [rbp-240h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+130h] [rbp-238h] BYREF
  __int64 v148; // [rsp+138h] [rbp-230h]
  __int64 v149; // [rsp+140h] [rbp-228h]
  __int64 v150; // [rsp+148h] [rbp-220h]
  LARGE_INTEGER v151; // [rsp+150h] [rbp-218h]
  ULONG v152; // [rsp+158h] [rbp-210h]
  PVOID v153; // [rsp+160h] [rbp-208h]
  PVOID Bcb; // [rsp+168h] [rbp-200h] BYREF
  unsigned int *v155[12]; // [rsp+170h] [rbp-1F8h] BYREF
  __int64 v156; // [rsp+1D0h] [rbp-198h] BYREF
  __int64 v157; // [rsp+1D8h] [rbp-190h]
  PVOID v158[4]; // [rsp+1E0h] [rbp-188h] BYREF
  int *v159[12]; // [rsp+200h] [rbp-168h] BYREF
  __m128i v160; // [rsp+260h] [rbp-108h] BYREF
  __m128i v161; // [rsp+270h] [rbp-F8h]
  _OWORD v162[2]; // [rsp+280h] [rbp-E8h] BYREF
  _QWORD v163[2]; // [rsp+2A0h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2B0h] [rbp-B8h] BYREF

  v129 = a3;
  v128 = (__int16 *)a1;
  v143[1] = a2;
  v150 = a3;
  v149 = a3;
  v133 = a6;
  v118 = 0;
  v139 = 0LL;
  v143[0] = 0LL;
  v125 = 0LL;
  v132 = 0LL;
  v115 = 0;
  v123 = 0;
  v121 = 1;
  v148 = 0LL;
  v140 = 0LL;
  v119 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v142 = v119;
  v116 = 0;
  NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&JournalStreamName, 0x80u, (v119 != 0) + 1, 1, &v122);
  v10 = v122;
  v145 = v122 + 248;
  *((_DWORD *)v122 + 124) |= 1u;
  memset(v159, 0, 0x58uLL);
  memset(v155, 0, 0x58uLL);
  Bcb = 0LL;
  v12 = *v133;
  v160 = *(__m128i *)v133;
  v161 = *(__m128i *)(a2 + 1896);
  if ( !a4 || (v120 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v120 = 0;
  v13 = (signed __int64 *)(v10 + 272);
  v134 = (signed __int64 *)(v10 + 272);
  v131 = *((_QWORD *)v10 + 68);
  v162[0] = *(_OWORD *)(a2 + 1880);
  v162[1] = *(_OWORD *)(a2 + 1896);
  v136 = v162;
  v14 = *((_DWORD *)v10 + 46);
  if ( (v14 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v10, 0LL, v11);
    v14 = *((_DWORD *)v10 + 46);
  }
  if ( (v14 & 8) != 0 && !v119 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v10 + 21),
            (_DWORD *)(*((_QWORD *)v10 + 21) + 8LL),
            *((_DWORD *)v10 + 60),
            (PCUNICODE_STRING)(v10 + 124),
            0LL,
            0,
            0LL,
            0,
            (__int64)v155)
      && (*(_DWORD *)v145 & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2820726, v69, *((_QWORD *)v10 + 21) + 8LL, *((_QWORD *)v10 + 21), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A76LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2820726LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v10 + 21) + 8, *((_QWORD *)v10 + 21), 2820726LL);
    }
    NtfsConvertToNonresident(a1, a3, (__int64)v155[0], 1, (__int64 *)v155);
    NtfsCleanupAttributeContext(v70, v155);
    memset(v155, 0, 0x58uLL);
  }
  v15 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v15 = a5;
  v144 = (_DWORD *)(v129 + 8);
  v126 = NtfsLookupInFileRecord(
           a1,
           v129,
           (_DWORD *)(v129 + 8),
           0x80u,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v155);
  if ( !v126 || v15 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v160, *((_QWORD *)v10 + 4), &v115);
    v16 = a4;
    goto LABEL_20;
  }
  if ( *((_BYTE *)v155[0] + 8) )
  {
    v117 = v155[0][12];
    v115 = 1;
  }
  else
  {
    v117 = v155[0][4];
  }
  NtfsMapAttributeValue(a1, v129, &v139, &v117, &v125, (int **)v155);
  if ( v117 == 16 )
  {
    v161 = (__m128i)MEMORY[0xFFFFF78000000014];
    v115 = 1;
    v16 = a4;
    v10 = v122;
    if ( !a4 )
      v160 = *v139;
  }
  else if ( v117 == 32 )
  {
    v16 = a4;
    if ( a4 )
      v115 = 1;
    else
      v160 = *v139;
    v161 = v139[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v160, *((_QWORD *)v10 + 4), &v115);
    v16 = a4;
  }
  if ( v155[2] )
  {
    if ( !v125 )
      goto LABEL_20;
    CcUnpinData(v125);
  }
  else
  {
    v155[2] = (unsigned int *)v125;
  }
  v125 = 0LL;
LABEL_20:
  if ( !v115 )
  {
    v17 = *((_QWORD *)v10 + 3);
    if ( v17 )
    {
      if ( v161.m128i_i64[1] != v17
        && (!(unsigned __int8)NtfsLookupRealAllocation(
                                a1,
                                (__int64)v10,
                                (v17 - 1) >> *(_BYTE *)(a2 + 480),
                                &v156,
                                &v146,
                                0LL,
                                0LL)
         || v156 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)&v160, *((_QWORD *)v10 + 3), &v115);
      }
    }
  }
  v18 = v160.m128i_i64[0];
  if ( v160.m128i_i64[0] < *(_QWORD *)&v162[0] || v120 )
  {
    v18 = *(_QWORD *)&v162[0];
    v160.m128i_i64[0] = *(_QWORD *)&v162[0];
    v71 = v160.m128i_i64[1];
    if ( !v160.m128i_i64[1] )
      v71 = *((_QWORD *)&v162[0] + 1);
    v160.m128i_i64[1] = v71;
  }
  v19 = *(_BYTE *)(a2 + 480);
  if ( v16 )
  {
    if ( (dword_1C0087210 & 0x2000000) != 0
      || (v20 = *(_QWORD *)(a2 + 288), v21 = *(_BYTE *)(a2 + 480), (unsigned __int64)(v20 << v19) <= 0x40000000) )
    {
      v140 = 0x100000LL;
      v18 = 0LL;
      v160.m128i_i64[0] = 0LL;
      v21 = v19;
      v20 = *(_QWORD *)(a2 + 288);
      goto LABEL_30;
    }
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 288);
    v21 = *(_BYTE *)(a2 + 480);
  }
  if ( v120 )
  {
    if ( (unsigned __int64)(v20 << v19) > 0x400000000LL )
      v140 = 0x2000000LL;
    else
      v140 = (-(__int64)((unsigned __int64)(v20 << v19) < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_30:
  if ( v140 > v18 )
  {
    v18 = v140;
    v160.m128i_i64[0] = v140;
    v160.m128i_i64[1] = v140 >> 2;
  }
  v22 = (unsigned __int64)(v20 << v21) >> 1;
  if ( v18 > v22 )
    v18 = v22;
  v160.m128i_i64[0] = v18;
  if ( v18 > 0x100000000LL )
    v18 = 0x100000000LL;
  v160.m128i_i64[0] = v18;
  if ( v18 < 0x100000 )
    v18 = 0x100000LL;
  v160.m128i_i64[0] = v18;
  if ( v18 < (unsigned int)(4 * *(_DWORD *)(a2 + 348)) )
    v18 = (unsigned int)(4 * *(_DWORD *)(a2 + 348));
  v23 = v18 & 0x1FFFC0000LL;
  v160.m128i_i64[0] = v23;
  v24 = *(unsigned int *)(a2 + 472);
  v25 = *(int *)(a2 + 476);
  v26 = v25 & (v24 + v23);
  v160.m128i_i64[0] = v26;
  if ( v160.m128i_i64[1] < *((_QWORD *)&v162[0] + 1) )
    v160.m128i_i64[1] = *((_QWORD *)&v162[0] + 1);
  v27 = 0x40000LL;
  if ( v160.m128i_i64[1] >= 0x40000uLL )
  {
    v27 = v160.m128i_i64[1];
    if ( v160.m128i_i64[1] > (v25 & (unsigned __int64)(v24 + v23)) >> 2 )
      v27 = (v25 & (unsigned __int64)(v24 + v23)) >> 2;
  }
  v28 = v25 & ((v27 & 0xFFFFFFFFFFFC0000uLL) + v24);
  v160.m128i_i64[1] = v28;
  if ( __PAIR128__(v28, v26) != v162[0] )
    v115 = 1;
  v29 = v26 + 2 * v28;
  if ( v119 )
  {
    v31 = 0LL;
  }
  else
  {
    v30 = *((_QWORD *)v10 + 57);
    if ( v29 < v30 )
    {
      v31 = v28;
      v137 = v28;
      goto LABEL_51;
    }
    v31 = v29 - v30;
  }
  v137 = v31;
LABEL_51:
  NtfsAcquireResourceExclusive(v28, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  v116 = 1;
  if ( v31 > v131
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 320) + ((v31 + *(unsigned int *)(a2 + 472) - v131) >> *(_BYTE *)(a2 + 480)),
         *(_QWORD *)(a2 + 296)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
      v72 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v72 == 1794 )
        v73 = (struct _ERESOURCE *)(*(_QWORD *)(v72 + 96) + 64LL);
      else
        v73 = *(struct _ERESOURCE **)(v72 + 8);
      ExReleaseResourceLite(v73);
      v116 = 0;
      NtfsAllocateDiskFullContext(a1, v31 - v131);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2821141LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2821141LL);
    }
    v117 = 0x2000;
    v74 = *(_DWORD *)(a2 + 348);
    v75 = 0x2000;
    if ( v74 > 0x2000 )
    {
      v117 = *(_DWORD *)(a2 + 348);
      v75 = v74;
    }
    v161.m128i_i64[1] = -v75 & (*((_QWORD *)v10 + 4) + v75 - 1);
    v161.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v115 = 1;
    v123 = 1;
    v10 = v122;
    v31 = v137;
  }
  v32 = *(unsigned int *)(a2 + 472);
  v33 = *(_BYTE *)(a2 + 480);
  *(_QWORD *)(a2 + 320) -= (v32 + v131) >> v33;
  *(_QWORD *)(a2 + 320) += (v32 + v31) >> v33;
  *v13 = v31;
  *(_DWORD *)v145 |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  v34 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v34 == 1794 )
    v35 = (struct _ERESOURCE *)(*(_QWORD *)(v34 + 96) + 64LL);
  else
    v35 = *(struct _ERESOURCE **)(v34 + 8);
  ExReleaseResourceLite(v35);
  v116 = 0;
  v37 = v119;
  if ( v115 && !v119 )
  {
    if ( v126 )
    {
      if ( *((_BYTE *)v155[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v129, 128, (const void **)_Max, 0, 0LL, 0LL);
        v77 = (const UNICODE_STRING *)(Scb + 124);
        do
        {
          NtfsDeleteAttributeRecord(a1, v129, 7, (__int64)v155);
          v78 = *((_DWORD *)Scb + 60);
          v79 = *((_QWORD *)Scb + 21);
          if ( v155[5] )
          {
            LODWORD(v114) = 0;
            v80 = NtfsLookupExternalAttribute(a1, v79, v78, v77, 0LL, 0, 0LL, (size_t)v114, (__int64)v155);
          }
          else
          {
            v80 = NtfsLookupInFileRecord(a1, v79, 0LL, v78, v77, 0LL, 0, 0LL, 0, (__int64)v155);
          }
        }
        while ( v80 );
        v13 = v134;
        v37 = v119;
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v129, v119 + 7, (__int64)v155);
      }
    }
    NtfsCleanupAttributeContext(v36, v155);
    memset(v155, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      *((_QWORD *)v10 + 21),
      0x80u,
      (const UNICODE_STRING *)_Max,
      &v160,
      0x20u,
      0,
      0LL,
      1,
      v155);
  }
  if ( v123 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_140;
  }
  *(__m128i *)(a2 + 1880) = v160;
  v38 = v161;
  *(__m128i *)(a2 + 1896) = v161;
  v39 = _mm_srli_si128(v38, 8).m128i_u64[0];
  v40 = v39;
  v161.m128i_i64[1] = v39;
  if ( v39 >= *((_QWORD *)v10 + 4) && !v37 )
  {
    v81 = *((_QWORD *)v10 + 3);
    if ( v39 > v81 )
    {
      NtfsAddSparseAllocation(a1, v39 - v81);
      v40 = v161.m128i_i64[1];
    }
    *((_QWORD *)v10 + 56) = v40;
    *((_QWORD *)v10 + 4) = v161.m128i_i64[1];
    *((_QWORD *)v10 + 5) = v161.m128i_i64[1];
    NtfsWriteFileSizes(a1, (__int64)v10, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(a1, 0LL, (__int64)v10, 0LL, (v161.m128i_i64[1] >> *(_BYTE *)(a2 + 480)) - 1, 1u, 0);
    v82 = v160.m128i_i64[0] + 2 * v160.m128i_i64[1];
    v83 = *((_QWORD *)v10 + 57);
    if ( v82 < v83 )
    {
      v84 = v160.m128i_u64[1];
      v137 = v160.m128i_u64[1];
    }
    else
    {
      v84 = v82 - v83;
      v137 = v84;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    v85 = *(unsigned int *)(a2 + 472);
    v86 = *(_BYTE *)(a2 + 480);
    *(_QWORD *)(a2 + 320) -= (v85 + *v13) >> v86;
    *(_QWORD *)(a2 + 320) += (__int64)(v85 + v84) >> v86;
    *v13 = v84;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  }
  v41 = v10[222];
  v42 = v119;
  if ( v41 >= 0 && !v119 )
  {
    NtfsChangeAttributeCompression(a1, (__int64)v10, a2, 0LL, v41 | 0x8000);
    NtfsUpdateDuplicateInfo(a1, *((_QWORD *)v10 + 21), 0LL, *(_QWORD *)(a2 + 96));
    v136 = 0LL;
    v131 = *v134;
  }
  if ( !v42 )
  {
    v43 = v129;
    if ( !NtfsLookupInFileRecord(a1, v129, v144, 0x80u, (PCUNICODE_STRING)&_Info, 0LL, 0, 0LL, 0, (__int64)v159) )
    {
LABEL_66:
      v42 = v119;
      goto LABEL_67;
    }
    NtfsMapAttributeValue(a1, v43, v143, &v117, &v132, v159);
    if ( v117 >= 0x20 )
    {
      v36 = 18762LL;
      if ( *(_WORD *)v143[0] == 18762 && *(_WORD *)(v143[0] + 2LL) && (*(_DWORD *)(v143[0] + 4LL) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7672), 1u);
        v87 = v143[0];
        v88 = *(_QWORD *)(v143[0] + 16LL);
        *(_QWORD *)(a2 + 7656) = v88;
        v89 = *(_QWORD *)(v87 + 8);
        *(_QWORD *)(a2 + 7664) = v89;
        v90 = 0x4000;
        if ( v88 >= 0x4000 )
        {
          if ( v88 <= 0x100000000LL )
          {
            v141 = 0x4000;
            while ( (unsigned __int64)v90 < *(_QWORD *)(a2 + 7656) )
            {
              v90 *= 4;
              v141 = v90;
            }
            *(_QWORD *)(a2 + 7656) = v90;
            v89 = *(_QWORD *)(a2 + 7664);
          }
          else
          {
            *(_QWORD *)(a2 + 7656) = 0x100000000LL;
          }
        }
        else
        {
          *(_QWORD *)(a2 + 7656) = 0x4000LL;
        }
        if ( v89 < 0x100000 )
          *(_QWORD *)(a2 + 7664) = 0x100000LL;
        *(_DWORD *)(a2 + 7648) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 7672));
      }
    }
    if ( v159[2] )
    {
      v36 = (__int64)v132;
      if ( !v132 )
        goto LABEL_66;
      CcUnpinData(v132);
    }
    else
    {
      v159[2] = (int *)v132;
    }
    v132 = 0LL;
    goto LABEL_66;
  }
LABEL_67:
  NtfsCleanupAttributeContext(v36, v159);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v68 = (signed __int64 *)(v10 + 272);
    v134 = (signed __int64 *)(v10 + 272);
    v131 = *((_QWORD *)v10 + 68);
    v136 = 0LL;
    goto LABEL_227;
  }
  *(_DWORD *)(*((_QWORD *)v10 + 21) + 4LL) |= 0x8000u;
  if ( !v42 )
  {
    RtlInitializeGenericTableAvl(
      &Table,
      NtfsUsnTableCompare,
      NtfsUsnTableAllocate,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      0LL);
    v118 = 1;
  }
  NtfsPreloadAllocation(a1, (__int64)v10, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( *((_QWORD *)v10 + 3) )
  {
    v45 = 0LL;
    v157 = 0LL;
    while ( !(unsigned __int8)NtfsLookupRealAllocation(a1, (__int64)v10, v45, (__int64 *)Length, &v146, 0LL, 0LL) )
    {
      v45 += v146;
      if ( v45 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v91 = *((_QWORD *)v10 + 4);
LABEL_219:
        *(_QWORD *)(a2 + 1912) = v91;
        break;
      }
      v92 = (v146 << *(_BYTE *)(a2 + 480)) + *(_QWORD *)(a2 + 1912);
      *(_QWORD *)(a2 + 1912) = v92;
      v91 = *((_QWORD *)v10 + 4);
      if ( v92 >= v91 )
        goto LABEL_219;
      v157 = v45;
    }
    v42 = v119;
  }
  v46 = *(_QWORD *)(a2 + 1912);
  v47 = v161.m128i_i64[1];
  if ( v46 < v161.m128i_i64[1] )
  {
    *(_QWORD *)(a2 + 1912) = v161.m128i_i64[1];
    v46 = v47;
  }
  v48 = *(_QWORD *)(a2 + 1920);
  v130 = v48;
  if ( v48 < v46 )
    v48 = v46;
  v130 = v48;
  if ( !*(_QWORD *)(*((_QWORD *)v10 + 34) + 16LL) )
  {
    v49 = v46 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 1936) = v49;
    if ( v49 )
      *(_QWORD *)(a2 + 1936) = v49 - 0x400000;
    NtfsCreateInternalAttributeStream(a1, (__int64)v10, 1, 0, 0LL, 0LL);
    v48 = v130;
  }
  while ( 1 )
  {
    v50 = *((_QWORD *)v10 + 4);
    if ( v48 >= v50 || v42 )
      break;
    v51 = v50 - v48;
    *(_QWORD *)Length = v51;
    if ( v51 > 0x40000 - ((unsigned int)v48 & 0x3FFFF) )
      v51 = 0x40000 - ((unsigned int)v48 & 0x3FFFF);
    *(_QWORD *)Length = v51;
    FileOffset.QuadPart = v48 - *(_QWORD *)(a2 + 1936);
    NtfsPerformPrefetch(*((PFILE_OBJECT *)v10 + 33), FileOffset.QuadPart, v51);
    CcMapData(*((PFILE_OBJECT *)v10 + 33), &FileOffset, Length[0], 1u, &Bcb, &Src);
    v151 = FileOffset;
    v52 = *(_QWORD *)Length;
    v152 = Length[0];
    v53 = (unsigned int *)Src;
    v153 = Src;
    v48 = v130;
    while ( v52 )
    {
      v54 = 4096 - (v48 & 0xFFF);
      v55 = v54;
      v117 = v54;
      if ( v54 >= 0x3E && (v56 = *v53, (_DWORD)v56) )
      {
        v55 = *v53;
        v117 = *v53;
        if ( (v56 & 7) != 0 || v56 > v52 || (unsigned int)v56 > v54 || v48 != *((_QWORD *)v53 + 3) )
        {
          v55 = 4096 - (v48 & 0xFFF);
          v117 = v55;
          if ( v54 > v52 )
          {
            v55 = v52;
            v117 = v52;
          }
        }
        else if ( (unsigned __int16)(*((_WORD *)v53 + 2) - 1) <= 1u )
        {
          if ( (v53[10] & 0x80000000) != 0 )
          {
            RtlDeleteElementGenericTableAvl(&Table, v53);
          }
          else
          {
            inserted = RtlInsertElementGenericTableAvl(&Table, v53, v56, NewElement);
            v158[2] = inserted;
            if ( !NewElement[0] )
            {
              if ( *inserted == *(_DWORD *)Src )
              {
                memmove(inserted, Src, *(unsigned int *)Src);
              }
              else
              {
                RtlDeleteElementGenericTableAvl(&Table, Src);
                RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, NewElement);
              }
            }
          }
          v53 = (unsigned int *)Src;
          v148 = *((_QWORD *)Src + 4);
          v52 = *(_QWORD *)Length;
          v48 = v130;
        }
      }
      else if ( v54 > v52 || !v54 )
      {
        v117 = 4096 - (v48 & 0xFFF);
        if ( v54 > v52 )
          v55 = v52;
        v117 = v55;
      }
      v48 += v55;
      v130 = v48;
      v52 -= v55;
      *(_QWORD *)Length = v52;
      v53 = (unsigned int *)((char *)v53 + v55);
      Src = v53;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v48 = v130;
    }
    v42 = v119;
  }
  v117 = 0;
  if ( v118 )
    v58 = RtlEnumerateGenericTableAvl(&Table, 1u);
  else
    v58 = 0LL;
  Src = v58;
  while ( v58 )
  {
    if ( !a4 && v160.m128i_i64[0] + v160.m128i_i64[1] + *(_QWORD *)(a2 + 1912) < *((_QWORD *)v10 + 4) )
    {
      NtfsTrimUsnJournal(a1, (__int64)v10, 0, 0LL);
      v58 = Src;
    }
    v59 = *((_QWORD *)v10 + 4);
    v130 = v59;
    v60 = 4096 - (v59 & 0xFFF);
    if ( v60 < *(_DWORD *)v58 )
    {
      NtOfsPutData(a1, (__int64)v10, -1LL, v60, 0LL);
      v59 = v60 + v130;
      v130 = v59;
      v58 = Src;
    }
    v58[3] = v59;
    *((_QWORD *)Src + 4) = v148;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData(a1, (__int64)v10, -1LL, *(unsigned int *)Src, (__int64 *)Src);
    v61 = *((_DWORD *)Src + 10);
    *(_QWORD *)v138 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    v62 = ++v117;
    if ( (v61 & 0x200) == 0 )
    {
      v63 = (__int64)v125;
      if ( v125 )
      {
        CcUnpinData(v125);
        v125 = 0LL;
      }
      LOBYTE(v63) = *(_BYTE *)(a2 + 484);
      v64 = (*(_QWORD *)v138 & 0xFFFFFFFFFFFFLL) << v63;
      NtfsCleanupAttributeContext(v63, v155);
      memset(v155, 0, 0x58uLL);
      if ( v64 + *(unsigned int *)(a2 + 352) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v65 = *(void **)(v129 + 8);
        v158[1] = v65;
        NtfsReadMftRecord(a1, a2, v138, 0LL, (int)TableContext, 0, &v125, v158);
        if ( *(_DWORD *)v158[0] == FileSignature
          && (*((_BYTE *)v158[0] + 22) & 1) != 0
          && *((_WORD *)v158[0] + 8) == HIWORD(v138[1]) )
        {
          v155[0] = (unsigned int *)((char *)v158[0] + *((unsigned __int16 *)v158[0] + 10));
          if ( *v155[0] != 16 )
          {
            v67 = v129;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2821905, v66, v149 + 8, v129, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0F11LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2821905LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v149 + 8, v67, 2821905LL);
          }
          v155[2] = (unsigned int *)v125;
          v155[1] = (unsigned int *)v158[0];
          v155[5] = 0LL;
          v155[6] = 0LL;
          v125 = 0LL;
          *(_QWORD *)(v149 + 8) = *(_QWORD *)v138;
          NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
            a1,
            v129,
            0x40u,
            (char *)&v130,
            8u,
            0,
            0,
            0,
            0,
            (__int64 *)v155);
          *(_QWORD *)(v129 + 8) = v65;
        }
      }
      if ( v125 )
      {
        CcUnpinData(v125);
        v125 = 0LL;
      }
      v62 = v117;
    }
    if ( v62 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v131 = *((_QWORD *)v10 + 68);
      v136 = 0LL;
      v117 = 0;
    }
    v58 = RtlEnumerateGenericTableAvl(&Table, 1u);
    Src = v58;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v119 )
    NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
  v136 = 0LL;
  v134 = (signed __int64 *)(v10 + 272);
  v131 = *((_QWORD *)v10 + 68);
  *(_QWORD *)(a2 + 40) = v10;
  v121 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
  v163[0] = 0LL;
  v163[1] = -1LL;
  ExSetTimer(qword_1C00871B8, -600000000LL * (unsigned int)dword_1C00875FC, 0LL, v163, TableContext, Buffer);
  v10 = v122;
LABEL_140:
  v68 = v134;
LABEL_227:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v162, v133);
  if ( v118 )
  {
    while ( 1 )
    {
      v93 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v93;
      if ( !v93 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v93);
    }
  }
  v94 = v136;
  if ( v136 )
  {
    *(_OWORD *)(a2 + 1880) = *v136;
    *(_OWORD *)(a2 + 1896) = v94[1];
  }
  if ( *v68 != v131 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    v96 = *(unsigned int *)(a2 + 472);
    v97 = *(_BYTE *)(a2 + 480);
    v98 = v131;
    v99 = *(_QWORD *)(a2 + 320) + ((v96 + v131) >> v97);
    *(_QWORD *)(a2 + 320) = v99;
    v100 = v134;
    *(_QWORD *)(a2 + 320) = v99 - ((*v134 + v96) >> v97);
    *v100 = v98;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  }
  NtfsCleanupAttributeContext(v44, v159);
  v95 = v132;
  if ( v132 )
  {
    CcUnpinData(v132);
    v132 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v95, v155);
  if ( v125 )
  {
    CcUnpinData(v125);
    v125 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v121 )
    NtfsDecrementCloseCounts(a1, (__int64)v10, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v101 = (__int64 *)(v10 + 224);
    *((_QWORD *)v10 + 56) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    v102 = v10 + 92;
    v128 = v10 + 92;
    v103 = *((_DWORD *)v10 + 46);
    if ( (v103 & 0x20000) == 0 || *((__int64 *)v10 + 4) >= 0 )
      goto LABEL_280;
    v104 = 0LL;
    if ( *v101 <= 0 )
      v104 = *v101;
    v105 = (__int64 *)(v10 + 20);
    v133 = (__int64 *)(v10 + 20);
    if ( v104 <= *((_QWORD *)v10 + 5) )
    {
LABEL_280:
      *((_QWORD *)v10 + 4) = 0LL;
      if ( (*(_DWORD *)v102 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822142LL);
          v102 = v128;
        }
        v10 = v122;
      }
      if ( (*(_DWORD *)v102 & 0x20000) == 0 )
        goto LABEL_297;
      v110 = *v101;
      if ( *v101 >= 0 )
      {
        if ( *((__int64 *)v10 + 5) <= 0 || *(_QWORD *)(*((_QWORD *)v10 + 34) + 16LL) && v110 <= 0 )
          goto LABEL_297;
        if ( (*(_DWORD *)v102 & 0x200) == 0 )
        {
LABEL_296:
          *v101 = 0LL;
LABEL_297:
          *((_QWORD *)v10 + 5) = 0LL;
          *((_DWORD *)v10 + 60) = 0;
          *((_DWORD *)v10 + 124) |= 0x40u;
          *(_DWORD *)(*((_QWORD *)v10 + 21) + 4LL) &= ~0x100u;
          NtfsTeardownStructures(a1, (__int64)v10, 0LL, 1u, 0LL);
          return;
        }
        v111 = v110 == 0;
      }
      else
      {
        v111 = (*(_DWORD *)v102 & 0x200) == 0;
      }
      if ( !v111 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822142LL);
        v10 = v122;
      }
      goto LABEL_296;
    }
    if ( (v103 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822141LL);
        v102 = v128;
      }
      v105 = v133;
      v10 = v122;
    }
    v106 = *(_DWORD *)v102;
    if ( (*(_DWORD *)v102 & 0x20000) != 0 )
    {
      v107 = (_DWORD *)*v101;
      if ( *v101 < v104 )
      {
        v108 = (*(_DWORD *)v102 & 0x200) == 0;
        goto LABEL_274;
      }
      if ( *v105 > v104 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v10 + 34) + 16LL) && v104 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v109 = (_DWORD *)((v104 + 4095) & 0xFFFFFFFFFFFFF000uLL);
          v144 = v109;
          if ( (__int64)v109 < (__int64)v107 )
          {
            if ( (v106 & 0x200) != 0 && v107 != v109 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822141LL);
                v109 = v144;
                v102 = v128;
              }
              v10 = v122;
            }
            *v101 = (__int64)v109;
          }
          goto LABEL_279;
        }
        if ( (v106 & 0x200) == 0 )
          goto LABEL_278;
        v108 = v107 == (_DWORD *)v104;
LABEL_274:
        if ( !v108 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822141LL);
            v102 = v128;
          }
          v10 = v122;
        }
LABEL_278:
        *v101 = v104;
      }
    }
LABEL_279:
    *v133 = v104;
    goto LABEL_280;
  }
}
