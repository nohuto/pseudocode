/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C017CF8C
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0151C74 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C0058F8C (NtfsAdvanceUsnJournal.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00E4CA8 (NtfsIsNoSpaceForReserve.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01BF254 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0220714 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(_QWORD *a1, __int64 a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  int v10; // ebx
  int v11; // r9d
  __int64 v12; // rcx
  char v13; // r13
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // r9
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  char v20; // cl
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  char v23; // cl
  unsigned int v24; // r8d
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  signed __int64 v28; // rbx
  signed __int64 v29; // rbx
  signed __int64 v30; // rcx
  unsigned int v31; // eax
  int v32; // edx
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // rcx
  struct _ERESOURCE *v36; // rcx
  int v37; // ebx
  __int16 *Scb; // rbx
  const UNICODE_STRING *v39; // r15
  unsigned int v40; // r8d
  __int64 v41; // rdx
  char v42; // al
  __m128i v43; // xmm1
  signed __int64 v44; // xmm1_8
  signed __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // cl
  __int16 v54; // ax
  int v55; // ebx
  int v56; // ebx
  __int64 v57; // rax
  unsigned __int64 v58; // rdx
  __int64 v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // r10
  __int64 v62; // rbx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r8
  __int64 v71; // r8
  unsigned int *v72; // r10
  unsigned int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // r11
  BOOL v76; // eax
  bool v77; // cc
  _DWORD *inserted; // rax
  _QWORD *v79; // rcx
  __int64 v80; // rdx
  unsigned int v81; // ebx
  int v82; // ebx
  __int64 v83; // rbx
  __int64 v84; // rbx
  _QWORD *v85; // r13
  __int64 v86; // r13
  PVOID v87; // rax
  _OWORD *v88; // rax
  __int64 v89; // r13
  __int64 v90; // rdx
  char v91; // cl
  __int64 v92; // r9
  __int64 v93; // r8
  int v94; // edx
  signed __int64 v95; // rbx
  int v96; // r8d
  signed __int64 v97; // rdx
  bool v98; // zf
  signed __int64 v99; // rsi
  int v100; // r8d
  __int64 v101; // rcx
  bool v102; // zf
  __int64 v103; // rcx
  struct _ERESOURCE *v104; // rcx
  int v105; // ebx
  PVOID TableContext; // [rsp+78h] [rbp-348h]
  PVOID *Buffer; // [rsp+80h] [rbp-340h]
  size_t Size; // [rsp+90h] [rbp-330h]
  __int64 v109; // [rsp+A8h] [rbp-318h] BYREF
  char v110; // [rsp+B0h] [rbp-310h] BYREF
  char v111; // [rsp+B1h] [rbp-30Fh]
  unsigned int v112; // [rsp+B4h] [rbp-30Ch] BYREF
  char v113; // [rsp+B8h] [rbp-308h]
  char v114; // [rsp+B9h] [rbp-307h]
  int v115; // [rsp+BCh] [rbp-304h]
  char v116; // [rsp+C0h] [rbp-300h]
  BOOLEAN NewElement[7]; // [rsp+C1h] [rbp-2FFh] BYREF
  PVOID Src; // [rsp+C8h] [rbp-2F8h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-2F0h] BYREF
  char v120; // [rsp+D8h] [rbp-2E8h]
  __int64 v121; // [rsp+E0h] [rbp-2E0h] BYREF
  __int64 v122; // [rsp+E8h] [rbp-2D8h]
  PVOID v123[2]; // [rsp+F0h] [rbp-2D0h] BYREF
  ULONG Length[2]; // [rsp+100h] [rbp-2C0h] BYREF
  __int64 v125; // [rsp+108h] [rbp-2B8h]
  _OWORD *v126; // [rsp+118h] [rbp-2A8h]
  __int64 v127; // [rsp+120h] [rbp-2A0h]
  int v128[2]; // [rsp+128h] [rbp-298h] BYREF
  __m128i *v129; // [rsp+130h] [rbp-290h]
  __m128i *v130; // [rsp+138h] [rbp-288h] BYREF
  unsigned __int64 v131; // [rsp+140h] [rbp-280h]
  int v132; // [rsp+148h] [rbp-278h]
  int v133; // [rsp+14Ch] [rbp-274h]
  _QWORD v134[2]; // [rsp+150h] [rbp-270h] BYREF
  __int64 v135; // [rsp+160h] [rbp-260h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+168h] [rbp-258h] BYREF
  __int64 v137; // [rsp+170h] [rbp-250h]
  __int64 v138; // [rsp+178h] [rbp-248h]
  LARGE_INTEGER v139; // [rsp+180h] [rbp-240h]
  ULONG v140; // [rsp+188h] [rbp-238h]
  PVOID v141; // [rsp+190h] [rbp-230h]
  PVOID v142; // [rsp+198h] [rbp-228h] BYREF
  __int64 v143[12]; // [rsp+1A8h] [rbp-218h] BYREF
  __int64 v144; // [rsp+208h] [rbp-1B8h] BYREF
  _DWORD *v145; // [rsp+210h] [rbp-1B0h]
  __int64 i; // [rsp+218h] [rbp-1A8h]
  PVOID v147; // [rsp+220h] [rbp-1A0h] BYREF
  __int64 v148; // [rsp+228h] [rbp-198h]
  __int64 v149; // [rsp+230h] [rbp-190h]
  unsigned __int64 v150; // [rsp+238h] [rbp-188h]
  _DWORD *v151; // [rsp+240h] [rbp-180h]
  __int64 v152[12]; // [rsp+258h] [rbp-168h] BYREF
  __m128i v153; // [rsp+2B8h] [rbp-108h] BYREF
  __m128i v154; // [rsp+2C8h] [rbp-F8h]
  _OWORD v155[2]; // [rsp+2D8h] [rbp-E8h] BYREF
  _QWORD v156[2]; // [rsp+2F8h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+308h] [rbp-B8h] BYREF

  v125 = a3;
  v123[1] = a1;
  v134[1] = a2;
  v138 = a3;
  v148 = a3;
  v129 = a6;
  v113 = 0;
  v130 = 0LL;
  v134[0] = 0LL;
  Bcb = 0LL;
  v123[0] = 0LL;
  v110 = 0;
  v116 = 0;
  v114 = 1;
  v137 = 0LL;
  v131 = 0LL;
  v10 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v115 = v10;
  v133 = v10;
  v111 = 0;
  NtOfsCreateAttributeEx(
    (__int64)a1,
    a3,
    (UNICODE_STRING *)&JournalStreamName,
    128,
    (v10 != 0) + 1,
    1,
    (__int16 **)&v109);
  *(_DWORD *)(v109 + 496) |= 1u;
  memset(v152, 0, 0x58uLL);
  memset(v143, 0, 0x58uLL);
  v142 = 0LL;
  v12 = v129->m128i_i64[0];
  v153 = *v129;
  v154 = *(__m128i *)(a2 + 1896);
  if ( !a4 || (v13 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v13 = 0;
  v14 = v109;
  v122 = *(_QWORD *)(v109 + 544);
  v155[0] = *(_OWORD *)(a2 + 1880);
  v155[1] = *(_OWORD *)(a2 + 1896);
  v126 = v155;
  if ( (*(_DWORD *)(v109 + 184) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v109, 0LL, v11);
    v14 = v109;
  }
  if ( (*(_DWORD *)(v14 + 184) & 8) != 0 && !v10 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v14 + 168),
            (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
            *(_DWORD *)(v14 + 240),
            (PCUNICODE_STRING)(v14 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v143)
      && (*(_DWORD *)(v109 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        2820729,
        0,
        *(_QWORD *)(v109 + 168) + 8LL,
        *(_QWORD *)(v109 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A79LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2820729LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v109 + 168) + 8, *(_QWORD *)(v109 + 168), 2820729LL);
    }
    NtfsConvertToNonresident((__int64)a1, a3, (int *)v143[0], 1, v143);
    NtfsCleanupAttributeContext((__int64)a1, v143);
    memset(v143, 0, 0x58uLL);
  }
  v15 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v15 = a5;
  v145 = (_DWORD *)(a3 + 8);
  v120 = NtfsLookupInFileRecord(
           (__int64)a1,
           a3,
           (_DWORD *)(a3 + 8),
           128,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v143);
  if ( !v120 || v15 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v153, *(_QWORD *)(v109 + 32), &v110);
    v16 = a4;
    goto LABEL_33;
  }
  if ( *(_BYTE *)(v143[0] + 8) )
  {
    v112 = *(_DWORD *)(v143[0] + 48);
    v110 = 1;
  }
  else
  {
    v112 = *(_DWORD *)(v143[0] + 16);
  }
  NtfsMapAttributeValue((__int64)a1, a3, &v130, &v112, &Bcb, (int **)v143);
  if ( v112 == 16 )
  {
    v154 = (__m128i)MEMORY[0xFFFFF78000000014];
    v110 = 1;
    v16 = a4;
    if ( !a4 )
      v153 = *v130;
  }
  else if ( v112 == 32 )
  {
    v16 = a4;
    if ( a4 )
      v110 = 1;
    else
      v153 = *v130;
    v154 = v130[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v153, *(_QWORD *)(v109 + 32), &v110);
    v16 = a4;
  }
  if ( v143[2] )
  {
    if ( !Bcb )
      goto LABEL_33;
    CcUnpinData(Bcb);
  }
  else
  {
    v143[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_33:
  if ( !v110 )
  {
    v17 = *(_QWORD *)(v109 + 24);
    if ( v17 )
    {
      if ( v154.m128i_i64[1] != v17
        && (!(unsigned __int8)NtfsLookupRealAllocationInternal(
                                (__int64)a1,
                                v109,
                                0,
                                (v17 - 1) >> *(_BYTE *)(a2 + 480),
                                &v144,
                                &v135,
                                0LL,
                                0LL)
         || v144 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)&v153, *(_QWORD *)(v109 + 24), &v110);
      }
    }
  }
  v18 = v153.m128i_i64[0];
  if ( v153.m128i_i64[0] < *(_QWORD *)&v155[0] || v13 )
  {
    v18 = *(_QWORD *)&v155[0];
    v153.m128i_i64[0] = *(_QWORD *)&v155[0];
    v19 = v153.m128i_i64[1];
    if ( !v153.m128i_i64[1] )
      v19 = *((_QWORD *)&v155[0] + 1);
    v153.m128i_i64[1] = v19;
  }
  if ( v16 )
  {
    if ( (dword_1C0090350 & 0x2000000) != 0
      || (v20 = *(_BYTE *)(a2 + 480), v21 = *(_QWORD *)(a2 + 288), (unsigned __int64)(v21 << v20) <= 0x40000000) )
    {
      v131 = 0x100000LL;
      v18 = 0LL;
      v153.m128i_i64[0] = 0LL;
      goto LABEL_53;
    }
  }
  else
  {
    v20 = *(_BYTE *)(a2 + 480);
    v21 = *(_QWORD *)(a2 + 288);
  }
  if ( v13 )
  {
    v22 = v21 << v20;
    if ( v22 > 0x400000000LL )
      v131 = 0x2000000LL;
    else
      v131 = (-(__int64)(v22 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_53:
  if ( v131 > v18 )
  {
    v18 = v131;
    v153.m128i_i64[0] = v131;
    v153.m128i_i64[1] = v131 >> 2;
  }
  v23 = *(_BYTE *)(a2 + 480);
  if ( v18 > *(_QWORD *)(a2 + 288) << v23 >> 1 )
    v18 = *(_QWORD *)(a2 + 288) << v23 >> 1;
  v153.m128i_i64[0] = v18;
  if ( v18 > 0x100000000LL )
    v18 = 0x100000000LL;
  v153.m128i_i64[0] = v18;
  if ( v18 < 0x100000 )
    v18 = 0x100000LL;
  v153.m128i_i64[0] = v18;
  v24 = *(_DWORD *)(a2 + 348);
  if ( v18 < 4 * v24 )
    v18 = (unsigned int)(4 * *(_DWORD *)(a2 + 348));
  v153.m128i_i64[0] = v18 & 0x1FFFC0000LL;
  v25 = *(int *)(a2 + 476) & ((v18 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 472));
  v153.m128i_i64[0] = v25;
  if ( v153.m128i_i64[1] < *((_QWORD *)&v155[0] + 1) )
    v153.m128i_i64[1] = *((_QWORD *)&v155[0] + 1);
  v26 = v24;
  if ( v24 < 0x40000 )
    v26 = 0x40000LL;
  v150 = v26;
  if ( v153.m128i_i64[1] >= v26 )
  {
    v26 = v153.m128i_u64[1];
    if ( v153.m128i_i64[1] > v25 >> 2 )
      v26 = v25 >> 2;
  }
  v153.m128i_i64[1] = v26;
  if ( v24 < 0x40000 )
    v24 = 0x40000;
  v27 = (unsigned int)v26 & -v24;
  v153.m128i_i64[1] = v27;
  if ( __PAIR128__(v27, v25) != v155[0] )
    v110 = 1;
  v28 = v25 + 2 * v27;
  if ( v115 )
  {
    v29 = 0LL;
  }
  else
  {
    v30 = *(_QWORD *)(v109 + 456);
    if ( v28 < v30 )
    {
      v29 = v27;
      v127 = v27;
      goto LABEL_80;
    }
    v29 = v28 - v30;
  }
  v127 = v29;
LABEL_80:
  NtfsAcquireResourceExclusive((__int64)a1, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  v111 = 1;
  if ( v29 > v122
    && NtfsIsNoSpaceForReserve(
         (__int64)a1,
         *(_QWORD *)(a2 + 320) + ((v29 + *(unsigned int *)(a2 + 472) - v122) >> *(_BYTE *)(a2 + 480)),
         *(_QWORD *)(a2 + 296)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
      v103 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v103 == 1794 )
        v104 = (struct _ERESOURCE *)(*(_QWORD *)(v103 + 104) + 64LL);
      else
        v104 = *(struct _ERESOURCE **)(v103 + 8);
      ExReleaseResourceLite(v104);
      v111 = 0;
      NtfsAllocateDiskFullContext((__int64)a1, v29 - v122);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 2821144LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821144LL);
    }
    v112 = 0x2000;
    v31 = *(_DWORD *)(a2 + 348);
    v32 = 0x2000;
    if ( v31 > 0x2000 )
    {
      v112 = *(_DWORD *)(a2 + 348);
      v32 = v31;
    }
    v154.m128i_i64[1] = -v32 & (*(_QWORD *)(v109 + 32) + v32 - 1);
    v154.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v110 = 1;
    v116 = 1;
    v29 = v127;
  }
  v33 = *(unsigned int *)(a2 + 472);
  v34 = *(_BYTE *)(a2 + 480);
  *(_QWORD *)(a2 + 320) -= (v33 + v122) >> v34;
  *(_QWORD *)(a2 + 320) += (v33 + v29) >> v34;
  *(_QWORD *)(v109 + 544) = v29;
  *(_DWORD *)(v109 + 496) |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  v35 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v35 == 1794 )
    v36 = (struct _ERESOURCE *)(*(_QWORD *)(v35 + 104) + 64LL);
  else
    v36 = *(struct _ERESOURCE **)(v35 + 8);
  ExReleaseResourceLite(v36);
  v111 = 0;
  v37 = v115;
  if ( v110 && !v115 )
  {
    if ( v120 )
    {
      if ( *(_BYTE *)(v143[0] + 8) )
      {
        Scb = NtfsCreateScb((__int64)a1, v125, 128, (const void **)_Max, 0, 0LL, 0LL);
        v39 = (const UNICODE_STRING *)(Scb + 124);
        do
        {
          NtfsDeleteAttributeRecord(a1, v125, 7, (int **)v143);
          v40 = *((_DWORD *)Scb + 60);
          v41 = *((_QWORD *)Scb + 21);
          if ( v143[5] )
          {
            LODWORD(Size) = 0;
            v42 = NtfsLookupExternalAttribute((__int64)a1, v41, v40, v39, 0LL, 0, 0LL, Size, (__int64)v143);
          }
          else
          {
            v42 = NtfsLookupInFileRecord((__int64)a1, v41, 0LL, v40, v39, 0LL, 0, 0LL, 0, (__int64)v143);
          }
        }
        while ( v42 );
        v37 = v115;
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v125, v115 + 7, (int **)v143);
      }
    }
    NtfsCleanupAttributeContext((__int64)a1, v143);
    memset(v143, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(v109 + 168),
      128,
      (UNICODE_STRING *)_Max,
      v153.m128i_i8,
      0x20u,
      0,
      0LL,
      1,
      (PVOID *)v143);
  }
  if ( v116 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    goto LABEL_228;
  }
  *(__m128i *)(a2 + 1880) = v153;
  v43 = v154;
  *(__m128i *)(a2 + 1896) = v154;
  v44 = _mm_srli_si128(v43, 8).m128i_u64[0];
  v45 = v44;
  v154.m128i_i64[1] = v44;
  v46 = v109;
  if ( v44 >= *(_QWORD *)(v109 + 32) && !v37 )
  {
    v47 = *(_QWORD *)(v109 + 24);
    if ( v44 > v47 )
    {
      NtfsAddSparseAllocation((__int64)a1, 0LL, v109, v47, v44 - v47);
      v46 = v109;
      v45 = v154.m128i_i64[1];
    }
    *(_QWORD *)(v46 + 448) = v45;
    *(_QWORD *)(v109 + 32) = v154.m128i_i64[1];
    *(_QWORD *)(v109 + 40) = v154.m128i_i64[1];
    NtfsWriteFileSizes((__int64)a1, v109, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      (__int64)a1,
      0LL,
      (struct _CC_FILE_SIZES *)v109,
      0LL,
      (v154.m128i_i64[1] >> *(_BYTE *)(a2 + 480)) - 1,
      1u,
      0);
    v48 = v153.m128i_i64[0] + 2 * v153.m128i_i64[1];
    v49 = *(_QWORD *)(v109 + 456);
    if ( v48 < v49 )
    {
      v50 = v153.m128i_i64[1];
      v127 = v153.m128i_i64[1];
    }
    else
    {
      v50 = v48 - v49;
      v127 = v50;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    v51 = *(unsigned int *)(a2 + 472);
    v52 = v109;
    v53 = *(_BYTE *)(a2 + 480);
    *(_QWORD *)(a2 + 320) -= (v51 + *(_QWORD *)(v109 + 544)) >> v53;
    *(_QWORD *)(a2 + 320) += (v51 + v50) >> v53;
    *(_QWORD *)(v52 + 544) = v50;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    v46 = v109;
  }
  v54 = *(_WORD *)(v46 + 444);
  v55 = v115;
  if ( v54 >= 0 && !v115 )
  {
    NtfsChangeAttributeCompression((__int64)a1, v46, a2, 0LL, v54 | 0x8000);
    NtfsUpdateDuplicateInfo((__int64)a1, *(_QWORD *)(v109 + 168), 0LL, *(_QWORD *)(a2 + 96));
    v126 = 0LL;
    v122 = *(_QWORD *)(v109 + 544);
  }
  if ( !v55 )
  {
    v56 = v125;
    if ( NtfsLookupInFileRecord((__int64)a1, v125, v145, 128, (PCUNICODE_STRING)&_Info, 0LL, 0, 0LL, 0, (__int64)v152) )
    {
      NtfsMapAttributeValue((__int64)a1, v56, v134, &v112, v123, (int **)v152);
      if ( v112 >= 0x20
        && *(_WORD *)v134[0] == 18762
        && *(_WORD *)(v134[0] + 2LL)
        && (*(_DWORD *)(v134[0] + 4LL) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7952), 1u);
        v57 = v134[0];
        v58 = *(_QWORD *)(v134[0] + 16LL);
        *(_QWORD *)(a2 + 7936) = v58;
        v59 = *(_QWORD *)(v57 + 8);
        *(_QWORD *)(a2 + 7944) = v59;
        v60 = 0x4000;
        if ( v58 >= 0x4000 )
        {
          if ( v58 <= 0x100000000LL )
          {
            v132 = 0x4000;
            while ( (unsigned __int64)v60 < *(_QWORD *)(a2 + 7936) )
            {
              v60 *= 4;
              v132 = v60;
            }
            *(_QWORD *)(a2 + 7936) = v60;
            v59 = *(_QWORD *)(a2 + 7944);
          }
          else
          {
            *(_QWORD *)(a2 + 7936) = 0x100000000LL;
          }
        }
        else
        {
          *(_QWORD *)(a2 + 7936) = 0x4000LL;
        }
        if ( v59 < 0x100000 )
          *(_QWORD *)(a2 + 7944) = 0x100000LL;
        *(_DWORD *)(a2 + 7928) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 7952));
      }
      if ( !v152[2] )
      {
        v152[2] = (__int64)v123[0];
LABEL_135:
        v123[0] = 0LL;
        goto LABEL_136;
      }
      if ( v123[0] )
      {
        CcUnpinData(v123[0]);
        goto LABEL_135;
      }
    }
LABEL_136:
    v55 = v115;
  }
  NtfsCleanupAttributeContext((__int64)a1, v152);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v122 = *(_QWORD *)(v109 + 544);
    v126 = 0LL;
    goto LABEL_228;
  }
  *(_DWORD *)(*(_QWORD *)(v109 + 168) + 4LL) |= 0x8000u;
  if ( !v55 )
  {
    RtlInitializeGenericTableAvl(
      &Table,
      NtfsUsnTableCompare,
      NtfsUsnTableAllocate,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      0LL);
    v113 = 1;
  }
  NtfsPreloadAllocationInternal((__int64)a1, v109, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v61 = v109;
  if ( *(_QWORD *)(v109 + 24) )
  {
    v62 = 0LL;
    for ( i = 0LL; ; i = v62 )
    {
      Buffer = (PVOID *)&v135;
      if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v61, 0, v62, Length) )
        break;
      v62 += v135;
      if ( v62 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v61 = v109;
        v63 = *(_QWORD *)(v109 + 32);
LABEL_146:
        *(_QWORD *)(a2 + 1912) = v63;
        goto LABEL_150;
      }
      v64 = (v135 << *(_BYTE *)(a2 + 480)) + *(_QWORD *)(a2 + 1912);
      *(_QWORD *)(a2 + 1912) = v64;
      v61 = v109;
      v63 = *(_QWORD *)(v109 + 32);
      if ( v64 >= v63 )
        goto LABEL_146;
    }
    v61 = v109;
LABEL_150:
    v55 = v115;
  }
  v65 = *(_QWORD *)(a2 + 1912);
  v66 = v154.m128i_i64[1];
  if ( v65 < v154.m128i_i64[1] )
  {
    *(_QWORD *)(a2 + 1912) = v154.m128i_i64[1];
    v65 = v66;
  }
  v67 = *(_QWORD *)(a2 + 1920);
  v121 = v67;
  if ( v67 < v65 )
    v67 = v65;
  v121 = v67;
  if ( !*(_QWORD *)(*(_QWORD *)(v61 + 272) + 16LL) )
  {
    v68 = v65 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 1936) = v68;
    if ( v68 )
      *(_QWORD *)(a2 + 1936) = v68 - 0x400000;
    NtfsCreateInternalAttributeStream((__int64)a1, v61, 1, 0, 0LL, 0LL);
    v67 = v121;
LABEL_159:
    v61 = v109;
  }
  v69 = *(_QWORD *)(v61 + 32);
  if ( v67 < v69 && !v55 )
  {
    v70 = v69 - v67;
    *(_QWORD *)Length = v70;
    if ( v70 > 0x40000 - ((unsigned int)v67 & 0x3FFFF) )
      v70 = 0x40000 - ((unsigned int)v67 & 0x3FFFF);
    *(_QWORD *)Length = v70;
    FileOffset.QuadPart = v67 - *(_QWORD *)(a2 + 1936);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v61 + 264), FileOffset.QuadPart, v70);
    CcMapData(*(PFILE_OBJECT *)(v109 + 264), &FileOffset, Length[0], 1u, &v142, &Src);
    v139 = FileOffset;
    v71 = *(_QWORD *)Length;
    v140 = Length[0];
    v72 = (unsigned int *)Src;
    v141 = Src;
    v67 = v121;
    while ( 1 )
    {
      if ( !v71 )
      {
        if ( v142 )
        {
          CcUnpinData(v142);
          v142 = 0LL;
          v67 = v121;
        }
        goto LABEL_159;
      }
      v73 = 4096 - (v67 & 0xFFF);
      LODWORD(v74) = v73;
      v112 = v73;
      if ( v73 >= 0x3E && (v75 = *v72, (_DWORD)v75) )
      {
        LODWORD(v74) = *v72;
        v112 = *v72;
        if ( (v75 & 7) != 0 || v75 > v71 || (unsigned int)v75 > v73 || v67 != *((_QWORD *)v72 + 3) )
        {
          LODWORD(v74) = 4096 - (v67 & 0xFFF);
          v112 = v74;
          if ( v73 > v71 )
          {
            LODWORD(v74) = v71;
            goto LABEL_179;
          }
        }
        else
        {
          if ( (unsigned __int16)(*((_WORD *)v72 + 2) - 1) > 1u )
            goto LABEL_180;
          v76 = EvaluateCurrentState((_DWORD **)&g_Feature_1417662778_61358539_FeatureDescriptorDetails);
          v72 = (unsigned int *)Src;
          if ( v76
            && (v112 != ((*((unsigned __int16 *)Src + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) || *((_WORD *)Src + 29) != 60) )
          {
            v67 = v121;
            v74 = 4096 - (unsigned int)(v121 & 0xFFF);
            v112 = 4096 - (v121 & 0xFFF);
            v71 = *(_QWORD *)Length;
            v77 = v74 <= *(_QWORD *)Length;
LABEL_177:
            if ( !v77 )
              LODWORD(v74) = v71;
LABEL_179:
            v112 = v74;
            goto LABEL_180;
          }
          if ( *((int *)Src + 10) < 0 )
          {
            RtlDeleteElementGenericTableAvl(&Table, Src);
          }
          else
          {
            inserted = RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, NewElement);
            v151 = inserted;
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
          v72 = (unsigned int *)Src;
          v137 = *((_QWORD *)Src + 4);
          LODWORD(v74) = v112;
          v71 = *(_QWORD *)Length;
          v67 = v121;
        }
      }
      else if ( v73 > v71 || !v73 )
      {
        LODWORD(v74) = 4096 - (v67 & 0xFFF);
        v112 = v74;
        v77 = v73 <= v71;
        goto LABEL_177;
      }
LABEL_180:
      v67 += (unsigned int)v74;
      v121 = v67;
      v71 -= (unsigned int)v74;
      *(_QWORD *)Length = v71;
      v72 = (unsigned int *)((char *)v72 + (unsigned int)v74);
      Src = v72;
    }
  }
  v112 = 0;
  if ( v113 )
  {
    v79 = RtlEnumerateGenericTableAvl(&Table, 1u);
    v61 = v109;
  }
  else
  {
    v79 = 0LL;
  }
  Src = v79;
  while ( v79 )
  {
    if ( !a4 && v153.m128i_i64[0] + v153.m128i_i64[1] + *(_QWORD *)(a2 + 1912) < *(_QWORD *)(v61 + 32) )
    {
      NtfsTrimUsnJournal(a1, v61, 0, 0LL);
      v61 = v109;
      v79 = Src;
    }
    v80 = *(_QWORD *)(v61 + 32);
    v121 = v80;
    v81 = 4096 - (v80 & 0xFFF);
    if ( v81 < *(_DWORD *)v79 )
    {
      NtOfsPutData((__int64)a1, v61, -1LL, v81, 0LL);
      v80 = v81 + v121;
      v121 = v80;
      v79 = Src;
    }
    v79[3] = v80;
    *((_QWORD *)Src + 4) = v137;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData((__int64)a1, v109, -1LL, *(_DWORD *)Src, (__int64 *)Src);
    v82 = *((_DWORD *)Src + 10);
    *(_QWORD *)v128 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    ++v112;
    if ( (v82 & 0x200) == 0 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v83 = (*(_QWORD *)v128 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
      NtfsCleanupAttributeContext((__int64)a1, v143);
      memset(v143, 0, 0x58uLL);
      if ( v83 + *(unsigned int *)(a2 + 352) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v84 = *(_QWORD *)(v125 + 8);
        v149 = v84;
        NtfsReadMftRecord((__int64)a1, a2, v128, 0LL, 0, 0, &Bcb, &v147);
        if ( *(_DWORD *)v147 == FileSignature
          && (*((_BYTE *)v147 + 22) & 1) != 0
          && *((_WORD *)v147 + 8) == HIWORD(v128[1]) )
        {
          v143[0] = (__int64)v147 + *((unsigned __int16 *)v147 + 10);
          v85 = (_QWORD *)(v148 + 8);
          if ( *(_DWORD *)v143[0] != 16 )
          {
            v105 = v125;
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2821933, 0, (__int64)v85, v125, 0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0F2DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2821933LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v85, v105, 2821933LL);
          }
          v143[2] = (__int64)Bcb;
          v143[1] = (__int64)v147;
          v143[5] = 0LL;
          v143[6] = 0LL;
          Bcb = 0LL;
          *v85 = *(_QWORD *)v128;
          v86 = v125;
          NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
            (__int64)a1,
            v125,
            0x40u,
            (char *)&v121,
            8u,
            0,
            0,
            0,
            0,
            v143);
          *(_QWORD *)(v86 + 8) = v84;
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    if ( v112 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      v122 = *(_QWORD *)(v109 + 544);
      v126 = 0LL;
      v112 = 0;
    }
    v79 = RtlEnumerateGenericTableAvl(&Table, 1u);
    Src = v79;
    v61 = v109;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v115 )
  {
    NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
    v61 = v109;
  }
  v126 = 0LL;
  v122 = *(_QWORD *)(v61 + 544);
  *(_QWORD *)(a2 + 40) = v61;
  v114 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
  if ( (*(_DWORD *)(a2 + 4) & 0x80000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 648));
  v156[0] = 0LL;
  v156[1] = -1LL;
  ExSetTimer(qword_1C00902F8, -600000000LL * (unsigned int)dword_1C0090744, 0LL, v156, TableContext, Buffer);
LABEL_228:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v155, v129);
  if ( v113 )
  {
    while ( 1 )
    {
      v87 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v87;
      if ( !v87 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v87);
    }
  }
  v88 = v126;
  if ( v126 )
  {
    *(_OWORD *)(a2 + 1880) = *v126;
    *(_OWORD *)(a2 + 1896) = v88[1];
  }
  v89 = v122;
  if ( *(_QWORD *)(v109 + 544) != v122 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
    v90 = *(unsigned int *)(a2 + 472);
    v91 = *(_BYTE *)(a2 + 480);
    v92 = *(_QWORD *)(a2 + 320) + ((v90 + v89) >> v91);
    *(_QWORD *)(a2 + 320) = v92;
    v93 = v109;
    *(_QWORD *)(a2 + 320) = v92 - ((*(_QWORD *)(v109 + 544) + v90) >> v91);
    *(_QWORD *)(v93 + 544) = v89;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
  }
  NtfsCleanupAttributeContext((__int64)a1, v152);
  if ( v123[0] )
  {
    CcUnpinData(v123[0]);
    v123[0] = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)a1, v143);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v142 )
  {
    CcUnpinData(v142);
    v142 = 0LL;
  }
  if ( v114 )
    NtfsDecrementCloseCounts((int)a1, v109, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)(v109 + 448) = 0LL;
    *(_QWORD *)(v109 + 24) = 0LL;
    v94 = *(_DWORD *)(v109 + 184);
    if ( (v94 & 0x20000) == 0 || *(__int64 *)(v109 + 32) >= 0 )
      goto LABEL_276;
    v95 = 0LL;
    if ( *(__int64 *)(v109 + 448) <= 0 )
      v95 = *(_QWORD *)(v109 + 448);
    if ( v95 <= *(_QWORD *)(v109 + 40) )
    {
LABEL_276:
      *(_QWORD *)(v109 + 32) = 0LL;
      if ( (*(_DWORD *)(v109 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822170LL);
      v100 = *(_DWORD *)(v109 + 184);
      if ( (v100 & 0x20000) == 0 )
        goto LABEL_291;
      v101 = *(_QWORD *)(v109 + 448);
      if ( v101 >= 0 )
      {
        if ( *(__int64 *)(v109 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v109 + 272) + 16LL) && v101 <= 0 )
          goto LABEL_291;
        if ( (v100 & 0x200) == 0 )
        {
LABEL_290:
          *(_QWORD *)(v109 + 448) = 0LL;
LABEL_291:
          *(_QWORD *)(v109 + 40) = 0LL;
          *(_DWORD *)(v109 + 240) = 0;
          *(_DWORD *)(v109 + 496) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)(v109 + 168) + 4LL) &= ~0x100u;
          NtfsTeardownStructures((__int64)a1, v109, 0LL, 1u, 0LL);
          return;
        }
        v102 = v101 == 0;
      }
      else
      {
        v102 = (*(_DWORD *)(v109 + 184) & 0x200) == 0;
      }
      if ( !v102 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822170LL);
      }
      goto LABEL_290;
    }
    if ( (v94 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822169LL);
    v96 = *(_DWORD *)(v109 + 184);
    if ( (v96 & 0x20000) != 0 )
    {
      v97 = *(_QWORD *)(v109 + 448);
      if ( v97 < v95 )
      {
        v98 = (*(_DWORD *)(v109 + 184) & 0x200) == 0;
        goto LABEL_271;
      }
      if ( *(_QWORD *)(v109 + 40) > v95 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v109 + 272) + 16LL) && v95 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v99 = (v95 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v99 < v97 )
          {
            if ( (v96 & 0x200) != 0 && v97 != v99 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822169LL);
            *(_QWORD *)(v109 + 448) = v99;
          }
          goto LABEL_275;
        }
        if ( (v96 & 0x200) == 0 )
          goto LABEL_274;
        v98 = v97 == v95;
LABEL_271:
        if ( !v98 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822169LL);
LABEL_274:
        *(_QWORD *)(v109 + 448) = v95;
      }
    }
LABEL_275:
    *(_QWORD *)(v109 + 40) = v95;
    goto LABEL_276;
  }
}
