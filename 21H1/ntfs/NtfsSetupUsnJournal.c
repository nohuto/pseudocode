/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C01A3BE0
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C01A2C78 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000A1E8 (NtfsAcquireResourceExclusive.c)
 *     NtfsPerformPrefetch @ 0x1C000ADF0 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F2D0 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C005E0D8 (NtfsAdvanceUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C00D2514 (NtfsAddSparseAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00FC524 (NtfsIsNoSpaceForReserve.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FBC00 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0256DE8 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  PSLIST_ENTRY v10; // r14
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // r13
  int v13; // eax
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // r8
  char v20; // cl
  unsigned int v21; // r8d
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rbx
  _SLIST_ENTRY *v27; // rbx
  __int64 v28; // r8
  char v29; // cl
  __int64 v30; // rcx
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // rcx
  __m128i v33; // xmm1
  signed __int64 v34; // xmm1_8
  _SLIST_ENTRY *v35; // rax
  __int64 v36; // rcx
  __int16 v37; // ax
  unsigned int v38; // ebx
  int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  _SLIST_ENTRY *v46; // r8
  __int64 v47; // r8
  __int64 v48; // rcx
  unsigned int *v49; // r10
  unsigned int v50; // r9d
  unsigned int v51; // ebx
  __int64 v52; // r8
  _DWORD *inserted; // rax
  _QWORD *v54; // rcx
  _SLIST_ENTRY *v55; // rdx
  unsigned int v56; // ebx
  int v57; // ebx
  unsigned int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rbx
  int v62; // r9d
  int v63; // ebx
  _SLIST_ENTRY *v64; // rbx
  int v65; // r9d
  __int64 v66; // rcx
  __int64 v67; // rax
  unsigned __int64 v68; // r8
  __int64 v69; // rcx
  struct _ERESOURCE *v70; // rcx
  unsigned int v71; // eax
  int v72; // edx
  PSLIST_ENTRY Scb; // rbx
  unsigned int v74; // r8d
  __int64 v75; // rdx
  char v76; // al
  __int64 v77; // r9
  __int64 v78; // rbx
  __int64 v79; // rax
  _SLIST_ENTRY *v80; // rbx
  __int64 v81; // r8
  char v82; // cl
  __int64 v83; // rax
  unsigned __int64 v84; // rdx
  __int64 v85; // rcx
  unsigned int v86; // eax
  _SLIST_ENTRY *v87; // rax
  __int64 v88; // rcx
  PVOID v89; // rax
  _OWORD *v90; // rax
  PVOID v91; // rcx
  __int64 v92; // rdx
  char v93; // cl
  _SLIST_ENTRY *v94; // r9
  __int64 v95; // r8
  _SLIST_ENTRY *v96; // r10
  __int64 *v97; // rdx
  int *v98; // r11
  int v99; // r8d
  __int64 v100; // rcx
  __int64 *v101; // rbx
  signed __int64 v102; // r10
  bool v103; // zf
  signed __int64 v104; // r9
  int v105; // ecx
  __int64 v106; // r8
  bool v107; // zf
  PVOID TableContext; // [rsp+20h] [rbp-358h]
  PVOID *Buffer; // [rsp+28h] [rbp-350h]
  PVOID *v110; // [rsp+38h] [rbp-340h]
  char v111; // [rsp+50h] [rbp-328h] BYREF
  char v112; // [rsp+51h] [rbp-327h]
  unsigned int v113; // [rsp+54h] [rbp-324h] BYREF
  char v114; // [rsp+58h] [rbp-320h]
  unsigned int v115; // [rsp+5Ch] [rbp-31Ch]
  char v116; // [rsp+60h] [rbp-318h]
  BOOLEAN NewElement; // [rsp+61h] [rbp-317h] BYREF
  char v118; // [rsp+62h] [rbp-316h]
  PSLIST_ENTRY v119; // [rsp+68h] [rbp-310h] BYREF
  char v120; // [rsp+70h] [rbp-308h]
  PVOID Src; // [rsp+78h] [rbp-300h] BYREF
  PVOID v122; // [rsp+80h] [rbp-2F8h] BYREF
  char v123; // [rsp+88h] [rbp-2F0h]
  _SLIST_ENTRY *v124; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v125; // [rsp+98h] [rbp-2E0h]
  _SLIST_ENTRY *Next; // [rsp+A0h] [rbp-2D8h]
  int v127; // [rsp+A8h] [rbp-2D0h]
  PVOID v128[2]; // [rsp+B0h] [rbp-2C8h] BYREF
  ULONG Length[2]; // [rsp+C0h] [rbp-2B8h] BYREF
  __int64 v130; // [rsp+C8h] [rbp-2B0h]
  _OWORD *v131; // [rsp+D0h] [rbp-2A8h]
  _SLIST_ENTRY *v132; // [rsp+D8h] [rbp-2A0h]
  int v133[2]; // [rsp+E0h] [rbp-298h] BYREF
  _SLIST_ENTRY *v134; // [rsp+E8h] [rbp-290h]
  __m128i *v135; // [rsp+F0h] [rbp-288h]
  __m128i *v136; // [rsp+F8h] [rbp-280h] BYREF
  unsigned __int64 v137; // [rsp+100h] [rbp-278h]
  int v138; // [rsp+108h] [rbp-270h]
  unsigned int v139; // [rsp+10Ch] [rbp-26Ch]
  __int64 v140; // [rsp+110h] [rbp-268h] BYREF
  __int64 v141; // [rsp+118h] [rbp-260h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-258h] BYREF
  __int64 v143; // [rsp+128h] [rbp-250h]
  LARGE_INTEGER v144; // [rsp+130h] [rbp-248h]
  __int128 v145; // [rsp+138h] [rbp-240h]
  PVOID Bcb; // [rsp+148h] [rbp-230h] BYREF
  __int64 v147; // [rsp+150h] [rbp-228h] BYREF
  PSLIST_ENTRY v148; // [rsp+158h] [rbp-220h]
  __int64 v149; // [rsp+160h] [rbp-218h]
  PVOID v150; // [rsp+168h] [rbp-210h] BYREF
  __int64 v151; // [rsp+170h] [rbp-208h]
  __int64 v152; // [rsp+178h] [rbp-200h]
  int v153[24]; // [rsp+180h] [rbp-1F8h] BYREF
  _DWORD *v154; // [rsp+1E0h] [rbp-198h]
  __int64 i; // [rsp+1E8h] [rbp-190h]
  __int64 v156; // [rsp+1F0h] [rbp-188h]
  __int64 v157; // [rsp+1F8h] [rbp-180h]
  _DWORD *v158; // [rsp+200h] [rbp-178h]
  _QWORD v159[12]; // [rsp+210h] [rbp-168h] BYREF
  __m128i v160; // [rsp+270h] [rbp-108h] BYREF
  __m128i v161; // [rsp+280h] [rbp-F8h]
  _OWORD v162[2]; // [rsp+290h] [rbp-E8h] BYREF
  _QWORD v163[2]; // [rsp+2B0h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2C0h] [rbp-B8h] BYREF

  v125 = a3;
  v130 = a1;
  v143 = a2;
  v152 = a3;
  v151 = a3;
  v135 = a6;
  memset(&Table, 0, sizeof(Table));
  v119 = 0LL;
  Src = 0LL;
  v114 = 0;
  v144.QuadPart = 0LL;
  v145 = 0LL;
  v124 = 0LL;
  v141 = 0LL;
  v136 = 0LL;
  v140 = 0LL;
  v122 = 0LL;
  v128[0] = 0LL;
  v111 = 0;
  v120 = 0;
  v118 = 1;
  NewElement = 0;
  v149 = 0LL;
  v113 = 0;
  *(_QWORD *)Length = 0LL;
  v137 = 0LL;
  v115 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v139 = v115;
  v112 = 0;
  NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&JournalStreamName, 0x80u, (v115 != 0) + 1, 1, &v119);
  v10 = v119;
  v148 = v119 + 31;
  LODWORD(v119[31].Next) |= 1u;
  memset(v159, 0, 0x58uLL);
  memset(v153, 0, 0x58uLL);
  Bcb = 0LL;
  v11 = v135->m128i_i64[0];
  v160 = *v135;
  v161 = *(__m128i *)(a2 + 1912);
  if ( !a4 || (v116 = 1, (v11 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v116 = 0;
  v12 = v10 + 34;
  v134 = v10 + 34;
  Next = v10[34].Next;
  v162[0] = *(_OWORD *)(a2 + 1896);
  v162[1] = *(_OWORD *)(a2 + 1912);
  v131 = v162;
  v13 = *((_DWORD *)&v10[11].Next + 2);
  if ( (v13 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v10, 0LL);
    v13 = *((_DWORD *)&v10[11].Next + 2);
  }
  if ( (v13 & 8) != 0 && !v115 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v10[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v10[10].Next + 1) + 8LL),
            (unsigned int)v10[15].Next,
            (PCUNICODE_STRING)(&v10[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)v153)
      && ((__int64)v148->Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2820876,
        v65,
        *((_QWORD *)&v10[10].Next + 1) + 8LL,
        *((_QWORD *)&v10[10].Next + 1),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0B0CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2820876LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v10[10].Next + 1) + 8,
        *((_QWORD *)&v10[10].Next + 1),
        2820876LL);
    }
    NtfsConvertToNonresident(a1, a3, *(__int64 *)v153, 1, (__int64 *)v153);
    NtfsCleanupAttributeContext(v66, v153);
    memset(v153, 0, 0x58uLL);
  }
  v14 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v14 = a5;
  v154 = (_DWORD *)(v125 + 8);
  v123 = NtfsLookupInFileRecord(
           a1,
           v125,
           (_DWORD *)(v125 + 8),
           0x80u,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v153);
  if ( !v123 || v14 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v160, (__int64)v10[2].Next, &v111);
    v15 = a4;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(*(_QWORD *)v153 + 8LL) )
  {
    v113 = *(_DWORD *)(*(_QWORD *)v153 + 48LL);
    v111 = 1;
  }
  else
  {
    v113 = *(_DWORD *)(*(_QWORD *)v153 + 16LL);
  }
  NtfsMapAttributeValue(a1, v125, &v136, &v113, &v122, v153);
  if ( v113 == 16 )
  {
    v161 = (__m128i)MEMORY[0xFFFFF78000000014];
    v111 = 1;
    v15 = a4;
    v10 = v119;
    if ( !a4 )
      v160 = *v136;
  }
  else if ( v113 == 32 )
  {
    v15 = a4;
    if ( a4 )
      v111 = 1;
    else
      v160 = *v136;
    v161 = v136[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v160, (__int64)v10[2].Next, &v111);
    v15 = a4;
  }
  if ( *(_QWORD *)&v153[4] )
  {
    if ( !v122 )
      goto LABEL_20;
    CcUnpinData(v122);
  }
  else
  {
    *(_QWORD *)&v153[4] = v122;
  }
  v122 = 0LL;
LABEL_20:
  if ( !v111 )
  {
    v16 = *((_QWORD *)&v10[1].Next + 1);
    if ( v16 )
    {
      if ( v161.m128i_i64[1] != v16 )
      {
        v147 = 0LL;
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                 a1,
                                 (__int64)v10,
                                 0,
                                 (v16 - 1) >> *(_BYTE *)(a2 + 488),
                                 &v147,
                                 &v141,
                                 0LL,
                                 0LL)
          || v147 == -1 )
        {
          NtfsAdvanceUsnJournal(a2, (__int64)&v160, *((_QWORD *)&v10[1].Next + 1), &v111);
        }
      }
    }
  }
  v17 = v160.m128i_i64[0];
  if ( v160.m128i_i64[0] < *(_QWORD *)&v162[0] || v116 )
  {
    v17 = *(_QWORD *)&v162[0];
    v160.m128i_i64[0] = *(_QWORD *)&v162[0];
    v67 = v160.m128i_i64[1];
    if ( !v160.m128i_i64[1] )
      v67 = *((_QWORD *)&v162[0] + 1);
    v160.m128i_i64[1] = v67;
  }
  if ( v15 )
  {
    if ( (dword_1C0096350 & 0x2000000) != 0
      || (v18 = *(_BYTE *)(a2 + 488), v19 = *(_QWORD *)(a2 + 296), (unsigned __int64)(v19 << v18) <= 0x40000000) )
    {
      v137 = 0x100000LL;
      v17 = 0LL;
      v160.m128i_i64[0] = 0LL;
      goto LABEL_30;
    }
  }
  else
  {
    v18 = *(_BYTE *)(a2 + 488);
    v19 = *(_QWORD *)(a2 + 296);
  }
  if ( v116 )
  {
    v68 = v19 << v18;
    if ( v68 > 0x400000000LL )
      v137 = 0x2000000LL;
    else
      v137 = (-(__int64)(v68 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_30:
  if ( v137 > v17 )
  {
    v17 = v137;
    v160.m128i_i64[0] = v137;
    v160.m128i_i64[1] = v137 >> 2;
  }
  v20 = *(_BYTE *)(a2 + 488);
  if ( v17 > *(_QWORD *)(a2 + 296) << v20 >> 1 )
    v17 = *(_QWORD *)(a2 + 296) << v20 >> 1;
  v160.m128i_i64[0] = v17;
  if ( v17 > 0x100000000LL )
    v17 = 0x100000000LL;
  v160.m128i_i64[0] = v17;
  if ( v17 < 0x100000 )
    v17 = 0x100000LL;
  v160.m128i_i64[0] = v17;
  v21 = *(_DWORD *)(a2 + 356);
  if ( v17 < 4 * v21 )
    v17 = (unsigned int)(4 * *(_DWORD *)(a2 + 356));
  v160.m128i_i64[0] = v17 & 0x1FFFC0000LL;
  v22 = *(int *)(a2 + 484) & ((v17 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v160.m128i_i64[0] = v22;
  v23 = v160.m128i_u64[1];
  if ( v160.m128i_i64[1] < *((_QWORD *)&v162[0] + 1) )
    v23 = *((_QWORD *)&v162[0] + 1);
  v160.m128i_i64[1] = v23;
  v24 = v21;
  if ( v21 < 0x40000 )
    v24 = 0x40000LL;
  v157 = v24;
  if ( v23 >= v24 )
  {
    v24 = v23;
    if ( v23 > v22 >> 2 )
      v24 = v22 >> 2;
  }
  v160.m128i_i64[1] = v24;
  if ( v21 < 0x40000 )
    v21 = 0x40000;
  v25 = (unsigned int)v24 & -v21;
  v160.m128i_i64[1] = v25;
  if ( __PAIR128__(v25, v22) != v162[0] )
    v111 = 1;
  v26 = v22 + 2 * v25;
  if ( v115 )
  {
    v27 = 0LL;
  }
  else
  {
    v24 = *((_QWORD *)&v10[28].Next + 1);
    if ( v26 < v24 )
    {
      v27 = (_SLIST_ENTRY *)v25;
      v132 = (_SLIST_ENTRY *)v25;
      goto LABEL_55;
    }
    v27 = (_SLIST_ENTRY *)(v26 - v24);
  }
  v132 = v27;
LABEL_55:
  NtfsAcquireResourceExclusive(v24, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v112 = 1;
  if ( (__int64)v27 > (__int64)Next
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 328) + (((__int64)v27 + *(unsigned int *)(a2 + 480) - (_QWORD)Next) >> *(_BYTE *)(a2 + 488)),
         *(_QWORD *)(a2 + 304)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v69 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v69 == 1794 )
        v70 = (struct _ERESOURCE *)(*(_QWORD *)(v69 + 104) + 64LL);
      else
        v70 = *(struct _ERESOURCE **)(v69 + 8);
      ExReleaseResourceLite(v70);
      v112 = 0;
      NtfsAllocateDiskFullContext(a1, (char *)v27 - (char *)Next);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 2821291LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2821291LL);
    }
    v113 = 0x2000;
    v71 = *(_DWORD *)(a2 + 356);
    v72 = 0x2000;
    if ( v71 > 0x2000 )
    {
      v113 = *(_DWORD *)(a2 + 356);
      v72 = v71;
    }
    v161.m128i_i64[1] = -v72 & ((__int64)v10[2].Next + v72 - 1);
    v161.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v111 = 1;
    v120 = 1;
    v10 = v119;
    v27 = v132;
  }
  v28 = *(unsigned int *)(a2 + 480);
  v29 = *(_BYTE *)(a2 + 488);
  *(_QWORD *)(a2 + 328) -= ((__int64)Next + v28) >> v29;
  *(_QWORD *)(a2 + 328) += ((__int64)v27 + v28) >> v29;
  v12->Next = v27;
  LODWORD(v148->Next) |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v30 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v30 == 1794 )
    v31 = (struct _ERESOURCE *)(*(_QWORD *)(v30 + 104) + 64LL);
  else
    v31 = *(struct _ERESOURCE **)(v30 + 8);
  ExReleaseResourceLite(v31);
  v112 = 0;
  if ( v111 && !v115 )
  {
    if ( v123 )
    {
      if ( *(_BYTE *)(*(_QWORD *)v153 + 8LL) )
      {
        Scb = NtfsCreateScb(a1, v125, 128, (const void **)_Max, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v125, 7, (__int64)v153);
          v74 = (unsigned int)Scb[15].Next;
          v75 = *((_QWORD *)&Scb[10].Next + 1);
          if ( *(_QWORD *)&v153[10] )
          {
            LODWORD(v110) = 0;
            v76 = NtfsLookupExternalAttribute(
                    a1,
                    v75,
                    v74,
                    (PCUNICODE_STRING)(&Scb[15].Next + 1),
                    0LL,
                    0,
                    0LL,
                    (size_t)v110,
                    (__int64)v153);
          }
          else
          {
            v76 = NtfsLookupInFileRecord(
                    a1,
                    v75,
                    0LL,
                    v74,
                    (PCUNICODE_STRING)(&Scb[15].Next + 1),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v153);
          }
        }
        while ( v76 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v125, 7, (__int64)v153);
      }
    }
    NtfsCleanupAttributeContext(v32, v153);
    memset(v153, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      *((_QWORD *)&v10[10].Next + 1),
      0x80u,
      (const UNICODE_STRING *)_Max,
      &v160,
      0x20u,
      0,
      0LL,
      1,
      (PVOID *)v153);
  }
  if ( v120 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v64 = v134;
    goto LABEL_234;
  }
  *(__m128i *)(a2 + 1896) = v160;
  v33 = v161;
  *(__m128i *)(a2 + 1912) = v161;
  v34 = _mm_srli_si128(v33, 8).m128i_u64[0];
  v35 = (_SLIST_ENTRY *)v34;
  v161.m128i_i64[1] = v34;
  v36 = v115;
  if ( v34 >= (__int64)v10[2].Next && !v115 )
  {
    v77 = *((_QWORD *)&v10[1].Next + 1);
    if ( v34 > v77 )
    {
      NtfsAddSparseAllocation(a1, 0LL, (__int64)v10, v77, v34 - v77);
      v35 = (_SLIST_ENTRY *)v161.m128i_i64[1];
    }
    v10[28].Next = v35;
    v10[2].Next = (_SLIST_ENTRY *)v161.m128i_i64[1];
    *((_QWORD *)&v10[2].Next + 1) = v161.m128i_i64[1];
    NtfsWriteFileSizes(a1, (__int64)v10, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      a1,
      0LL,
      (struct _CC_FILE_SIZES *)v10,
      0LL,
      (v161.m128i_i64[1] >> *(_BYTE *)(a2 + 488)) - 1,
      1u,
      0);
    v78 = v160.m128i_i64[0] + 2 * v160.m128i_i64[1];
    v79 = *((_QWORD *)&v10[28].Next + 1);
    if ( v78 < v79 )
    {
      v80 = (_SLIST_ENTRY *)v160.m128i_i64[1];
      v132 = (_SLIST_ENTRY *)v160.m128i_i64[1];
    }
    else
    {
      v80 = (_SLIST_ENTRY *)(v78 - v79);
      v132 = v80;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v81 = *(unsigned int *)(a2 + 480);
    v82 = *(_BYTE *)(a2 + 488);
    *(_QWORD *)(a2 + 328) -= ((__int64)v12->Next + v81) >> v82;
    *(_QWORD *)(a2 + 328) += ((__int64)v80 + v81) >> v82;
    v12->Next = v80;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v36 = v115;
  }
  v37 = *((_WORD *)&v10[27].Next + 6);
  if ( v37 >= 0 && !(_DWORD)v36 )
  {
    NtfsChangeAttributeCompression(a1, (__int64)v10, a2, 0LL, v37 | 0x8000);
    NtfsUpdateDuplicateInfo(a1, *((_QWORD *)&v10[10].Next + 1), 0LL, *(_QWORD *)(a2 + 96));
    v131 = 0LL;
    Next = v12->Next;
  }
  v38 = v115;
  if ( !v115 )
  {
    v39 = v125;
    if ( !NtfsLookupInFileRecord(a1, v125, v154, 0x80u, (PCUNICODE_STRING)&_Info, 0LL, 0, 0LL, 0, (__int64)v159) )
    {
LABEL_70:
      v38 = v115;
      goto LABEL_71;
    }
    NtfsMapAttributeValue(a1, v39, &v140, &v113, v128, v159);
    if ( v113 >= 0x20 )
    {
      v36 = 18762LL;
      if ( *(_WORD *)v140 == 18762 && *(_WORD *)(v140 + 2) && (*(_DWORD *)(v140 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8072), 1u);
        v83 = v140;
        v84 = *(_QWORD *)(v140 + 16);
        *(_QWORD *)(a2 + 8056) = v84;
        v85 = *(_QWORD *)(v83 + 8);
        *(_QWORD *)(a2 + 8064) = v85;
        v86 = 0x4000;
        if ( v84 >= 0x4000 )
        {
          if ( v84 <= 0x100000000LL )
          {
            v138 = 0x4000;
            while ( (unsigned __int64)v86 < *(_QWORD *)(a2 + 8056) )
            {
              v86 *= 4;
              v138 = v86;
            }
            *(_QWORD *)(a2 + 8056) = v86;
            v85 = *(_QWORD *)(a2 + 8064);
          }
          else
          {
            *(_QWORD *)(a2 + 8056) = 0x100000000LL;
          }
        }
        else
        {
          *(_QWORD *)(a2 + 8056) = 0x4000LL;
        }
        if ( v85 < 0x100000 )
          *(_QWORD *)(a2 + 8064) = 0x100000LL;
        *(_DWORD *)(a2 + 8048) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 8072));
      }
    }
    if ( v159[2] )
    {
      v36 = (__int64)v128[0];
      if ( !v128[0] )
        goto LABEL_70;
      CcUnpinData(v128[0]);
    }
    else
    {
      v159[2] = v128[0];
    }
    v128[0] = 0LL;
    goto LABEL_70;
  }
LABEL_71:
  NtfsCleanupAttributeContext(v36, v159);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v64 = v10 + 34;
    v134 = v10 + 34;
    Next = v10[34].Next;
    v131 = 0LL;
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)&v10[10].Next + 1) + 4LL) |= 0x8000u;
    if ( !v38 )
    {
      RtlInitializeGenericTableAvl(
        &Table,
        NtfsUsnTableCompare,
        NtfsUsnTableAllocate,
        (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
        0LL);
      v114 = 1;
    }
    NtfsPreloadAllocationInternal(a1, (__int64)v10, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( *((_QWORD *)&v10[1].Next + 1) )
    {
      v41 = 0LL;
      for ( i = 0LL; ; i = v41 )
      {
        Buffer = (PVOID *)&v141;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, (__int64)v10, 0, v41, Length) )
          break;
        v41 += v141;
        if ( v41 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v87 = v10[2].Next;
LABEL_226:
          *(_QWORD *)(a2 + 1928) = v87;
          break;
        }
        v88 = (v141 << *(_BYTE *)(a2 + 488)) + *(_QWORD *)(a2 + 1928);
        *(_QWORD *)(a2 + 1928) = v88;
        v87 = v10[2].Next;
        if ( v88 >= (__int64)v87 )
          goto LABEL_226;
      }
      v38 = v115;
    }
    v42 = *(_QWORD *)(a2 + 1928);
    v43 = v161.m128i_i64[1];
    if ( v42 < v161.m128i_i64[1] )
    {
      *(_QWORD *)(a2 + 1928) = v161.m128i_i64[1];
      v42 = v43;
    }
    v44 = *(_QWORD *)(a2 + 1936);
    v124 = (_SLIST_ENTRY *)v44;
    if ( v44 < v42 )
      v44 = v42;
    v124 = (_SLIST_ENTRY *)v44;
    if ( !v10[17].Next[1].Next )
    {
      v45 = v42 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 1952) = v45;
      if ( v45 )
        *(_QWORD *)(a2 + 1952) = v45 - 0x400000;
      NtfsCreateInternalAttributeStream(a1, (__int64)v10, 1, 0, 0LL, 0LL);
      v44 = (__int64)v124;
    }
    while ( 1 )
    {
      v46 = v10[2].Next;
      if ( v44 >= (__int64)v46 || v38 )
        break;
      FileOffset.QuadPart = 0LL;
      v47 = (__int64)v46 - v44;
      *(_QWORD *)Length = v47;
      if ( v47 > 0x40000 - ((unsigned int)v44 & 0x3FFFF) )
        v47 = 0x40000 - ((unsigned int)v44 & 0x3FFFF);
      *(_QWORD *)Length = v47;
      FileOffset.QuadPart = v44 - *(_QWORD *)(a2 + 1952);
      NtfsPerformPrefetch(*((_FILE_OBJECT **)&v10[16].Next + 1), FileOffset.QuadPart, v47);
      CcMapData(*((PFILE_OBJECT *)&v10[16].Next + 1), &FileOffset, Length[0], 1u, &Bcb, &Src);
      v144 = FileOffset;
      v48 = *(_QWORD *)Length;
      LODWORD(v145) = Length[0];
      v49 = (unsigned int *)Src;
      *((_QWORD *)&v145 + 1) = Src;
      v44 = (__int64)v124;
      while ( v48 )
      {
        v50 = 4096 - (v44 & 0xFFF);
        v51 = v50;
        v113 = v50;
        if ( v50 >= 0x3E && (v52 = *v49, (_DWORD)v52) )
        {
          v51 = *v49;
          v113 = *v49;
          if ( (v52 & 7) != 0 || v52 > v48 || (unsigned int)v52 > v50 || v44 != *((_QWORD *)v49 + 3) )
          {
            v51 = 4096 - (v44 & 0xFFF);
            v113 = v51;
            if ( v50 > v48 )
            {
              v51 = v48;
              v113 = v48;
            }
          }
          else if ( (unsigned __int16)(*((_WORD *)v49 + 2) - 1) <= 1u )
          {
            if ( (v49[10] & 0x80000000) != 0 )
            {
              RtlDeleteElementGenericTableAvl(&Table, v49);
            }
            else
            {
              inserted = RtlInsertElementGenericTableAvl(&Table, v49, v52, &NewElement);
              v158 = inserted;
              if ( !NewElement )
              {
                if ( *inserted == *(_DWORD *)Src )
                {
                  memmove(inserted, Src, *(unsigned int *)Src);
                }
                else
                {
                  RtlDeleteElementGenericTableAvl(&Table, Src);
                  RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
                }
              }
            }
            v49 = (unsigned int *)Src;
            v149 = *((_QWORD *)Src + 4);
            v44 = (__int64)v124;
            v48 = *(_QWORD *)Length;
          }
        }
        else if ( v50 > v48 || !v50 )
        {
          v113 = 4096 - (v44 & 0xFFF);
          if ( v50 > v48 )
            v51 = v48;
          v113 = v51;
        }
        v44 += v51;
        v124 = (_SLIST_ENTRY *)v44;
        v48 -= v51;
        *(_QWORD *)Length = v48;
        v49 = (unsigned int *)((char *)v49 + v51);
        Src = v49;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v44 = (__int64)v124;
      }
      v38 = v115;
    }
    v113 = 0;
    if ( v114 )
      v54 = RtlEnumerateGenericTableAvl(&Table, 1u);
    else
      v54 = 0LL;
    Src = v54;
    while ( v54 )
    {
      *(_QWORD *)v133 = 0LL;
      v150 = 0LL;
      v127 = 0;
      if ( !a4 && v160.m128i_i64[0] + v160.m128i_i64[1] + *(_QWORD *)(a2 + 1928) < (__int64)v10[2].Next )
      {
        NtfsTrimUsnJournal(a1, (__int64)v10, 0, 0LL);
        v54 = Src;
      }
      v55 = v10[2].Next;
      v124 = v55;
      v56 = 4096 - ((unsigned __int16)v55 & 0xFFF);
      if ( v56 < *(_DWORD *)v54 )
      {
        NtOfsPutData(a1, (__int64)v10, -1LL, v56, 0LL);
        v55 = (_SLIST_ENTRY *)((char *)v124 + v56);
        v124 = v55;
        v54 = Src;
      }
      v54[3] = v55;
      *((_QWORD *)Src + 4) = v149;
      *((_DWORD *)Src + 10) |= 0x80000000;
      NtOfsPutData(a1, (__int64)v10, -1LL, *(_DWORD *)Src, (__int64 *)Src);
      v57 = *((_DWORD *)Src + 10);
      *(_QWORD *)v133 = *((_QWORD *)Src + 1);
      RtlDeleteElementGenericTableAvl(&Table, Src);
      v58 = ++v113;
      if ( (v57 & 0x200) == 0 )
      {
        v59 = (__int64)v122;
        if ( v122 )
        {
          CcUnpinData(v122);
          v122 = 0LL;
        }
        LOBYTE(v59) = *(_BYTE *)(a2 + 492);
        v60 = (*(_QWORD *)v133 & 0xFFFFFFFFFFFFLL) << v59;
        NtfsCleanupAttributeContext(v59, v153);
        memset(v153, 0, 0x58uLL);
        if ( v60 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
        {
          v61 = *(_QWORD *)(v125 + 8);
          v156 = v61;
          NtfsReadMftRecord(a1, (LARGE_INTEGER)a2, v133, 0LL, (int)TableContext, 0, &v122, &v150);
          if ( *(_DWORD *)v150 == FileSignature
            && (*((_BYTE *)v150 + 22) & 1) != 0
            && *((_WORD *)v150 + 8) == HIWORD(v133[1]) )
          {
            *(_QWORD *)v153 = (char *)v150 + *((unsigned __int16 *)v150 + 10);
            if ( **(_DWORD **)v153 != 16 )
            {
              v63 = v125;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2822055, v62, v151 + 8, v125, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0FA7LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2822055LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v151 + 8, v63, 2822055LL);
            }
            *(_QWORD *)&v153[4] = v122;
            *(_QWORD *)&v153[2] = v150;
            *(_QWORD *)&v153[10] = 0LL;
            *(_QWORD *)&v153[12] = 0LL;
            v122 = 0LL;
            *(_QWORD *)(v151 + 8) = *(_QWORD *)v133;
            NtfsChangeAttributeValue(a1, v125, 0x40u, (char *)&v124, 8u, 0, 0, 0, 0, (__int64 *)v153);
            *(_QWORD *)(v125 + 8) = v61;
          }
        }
        if ( v122 )
        {
          CcUnpinData(v122);
          v122 = 0LL;
        }
        v58 = v113;
      }
      if ( v58 > 0xC8 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        Next = v10[34].Next;
        v131 = 0LL;
        v113 = 0;
      }
      v54 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v54;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v115 )
      NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
    v131 = 0LL;
    v64 = v10 + 34;
    v134 = v10 + 34;
    Next = v10[34].Next;
    *(_QWORD *)(a2 + 40) = v10;
    v118 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
    if ( (*(_DWORD *)(a2 + 4) & 0x80000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
    v163[0] = 0LL;
    v163[1] = -1LL;
    ExSetTimer(qword_1C00962F8, -600000000LL * (unsigned int)dword_1C009673C, 0LL, v163, TableContext, Buffer);
    v10 = v119;
  }
LABEL_234:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v162, v135);
  if ( v114 )
  {
    while ( 1 )
    {
      v89 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v89;
      if ( !v89 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v89);
    }
  }
  v90 = v131;
  if ( v131 )
  {
    *(_OWORD *)(a2 + 1896) = *v131;
    *(_OWORD *)(a2 + 1912) = v90[1];
  }
  if ( v64->Next != Next )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v92 = *(unsigned int *)(a2 + 480);
    v93 = *(_BYTE *)(a2 + 488);
    v94 = Next;
    v95 = *(_QWORD *)(a2 + 328) + (((__int64)Next + v92) >> v93);
    *(_QWORD *)(a2 + 328) = v95;
    v96 = v134;
    *(_QWORD *)(a2 + 328) = v95 - (((__int64)v134->Next + v92) >> v93);
    v96->Next = v94;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  }
  NtfsCleanupAttributeContext(v40, v159);
  v91 = v128[0];
  if ( v128[0] )
  {
    CcUnpinData(v128[0]);
    v128[0] = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v91, v153);
  if ( v122 )
  {
    CcUnpinData(v122);
    v122 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v118 )
    NtfsDecrementCloseCounts(a1, (__int64)v10, 0LL, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    v97 = (__int64 *)&v10[28];
    v10[28].Next = 0LL;
    *((_QWORD *)&v10[1].Next + 1) = 0LL;
    v98 = (int *)(&v10[11].Next + 1);
    v99 = *((_DWORD *)&v10[11].Next + 2);
    if ( (v99 & 0x20000) == 0 || (__int64)v10[2].Next >= 0 )
      goto LABEL_280;
    v100 = 0LL;
    if ( *v97 <= 0 )
      v100 = *v97;
    v101 = (__int64 *)(&v10[2].Next + 1);
    if ( v100 <= *((_QWORD *)&v10[2].Next + 1) )
      goto LABEL_280;
    if ( (v99 & 0x200) != 0 )
    {
      v99 = *v98;
      v10 = v119;
    }
    if ( (v99 & 0x20000) != 0 )
    {
      v102 = *v97;
      if ( *v97 < v100 )
      {
        v103 = (v99 & 0x200) == 0;
        goto LABEL_276;
      }
      if ( *v101 > v100 )
      {
        if ( v10[17].Next[1].Next && v100 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v104 = (v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v104 < v102 )
          {
            if ( (v99 & 0x200) != 0 )
              v10 = v119;
            *v97 = v104;
          }
          goto LABEL_279;
        }
        if ( (v99 & 0x200) == 0 )
          goto LABEL_278;
        v103 = v102 == v100;
LABEL_276:
        if ( !v103 )
          v10 = v119;
LABEL_278:
        *v97 = v100;
      }
    }
LABEL_279:
    *v101 = v100;
LABEL_280:
    v10[2].Next = 0LL;
    v105 = *v98;
    if ( (*v98 & 0x200) != 0 )
    {
      v105 = *v98;
      v10 = v119;
    }
    if ( (v105 & 0x20000) == 0 )
      goto LABEL_293;
    v106 = *v97;
    if ( *v97 < 0 )
      goto LABEL_287;
    if ( *((__int64 *)&v10[2].Next + 1) > 0 )
    {
      if ( !v10[17].Next[1].Next )
      {
        if ( (v105 & 0x200) == 0 )
        {
LABEL_292:
          *v97 = 0LL;
          goto LABEL_293;
        }
        v107 = v106 == 0;
LABEL_290:
        if ( !v107 )
          v10 = v119;
        goto LABEL_292;
      }
      if ( v106 > 0 )
      {
LABEL_287:
        v107 = (v105 & 0x200) == 0;
        goto LABEL_290;
      }
    }
LABEL_293:
    *((_QWORD *)&v10[2].Next + 1) = 0LL;
    LODWORD(v10[15].Next) = 0;
    LODWORD(v10[31].Next) |= 0x40u;
    *(_DWORD *)(*((_QWORD *)&v10[10].Next + 1) + 4LL) &= ~0x100u;
    NtfsTeardownStructures(a1, (__int64)v10, 0LL, 1, 0LL);
  }
}
