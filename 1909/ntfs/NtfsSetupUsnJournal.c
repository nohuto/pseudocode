/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C0180734
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C016C4F4 (NtfsInitializeUsnJournal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsPerformPrefetch @ 0x1C0011C28 (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C0058B68 (NtfsAdvanceUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00B146C (NtfsCleanupExceptionFilter.c)
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0147638 (NtfsIsNoSpaceForReserve.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C022B014 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(void *a1, __int64 a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  char v12; // r13
  __int64 v13; // rcx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // r8
  char v20; // cl
  unsigned int v21; // r8d
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  signed __int64 v25; // rbx
  signed __int64 v26; // rcx
  signed __int64 v27; // rbx
  __int64 v28; // r8
  char v29; // cl
  __int64 v30; // rcx
  struct _ERESOURCE *v31; // rcx
  int v32; // ebx
  __m128i v33; // xmm1
  signed __int64 v34; // xmm1_8
  signed __int64 v35; // rax
  __int64 v36; // rdx
  __int16 v37; // ax
  int v38; // ebx
  int v39; // ebx
  __int64 v40; // r10
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r8
  __int64 v48; // r8
  unsigned int *v49; // r10
  unsigned int v50; // r9d
  unsigned int v51; // ecx
  __int64 v52; // r11
  _DWORD *inserted; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rdx
  unsigned int v56; // ebx
  int v57; // ebx
  __int64 v58; // rbx
  _QWORD *v59; // r13
  void *v60; // rbx
  int v61; // ebx
  __int64 v62; // rax
  unsigned __int64 v63; // r8
  __int64 v64; // rcx
  struct _ERESOURCE *v65; // rcx
  unsigned int v66; // eax
  int v67; // edx
  __int16 *Scb; // rbx
  const UNICODE_STRING *v69; // r15
  __int64 v70; // rdx
  char v71; // al
  __int64 v72; // r9
  __int64 v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rbx
  __int64 v76; // r8
  __int64 v77; // r9
  char v78; // cl
  _QWORD *v79; // rax
  unsigned __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned int v82; // eax
  __int64 v83; // rcx
  PVOID v84; // rax
  _OWORD *v85; // rax
  __int64 v86; // r13
  __int64 v87; // rdx
  char v88; // cl
  __int64 v89; // r9
  __int64 v90; // r8
  int v91; // ecx
  int v92; // edx
  signed __int64 v93; // rbx
  int v94; // r8d
  signed __int64 v95; // rdx
  bool v96; // zf
  signed __int64 v97; // r13
  int v98; // edx
  __int64 v99; // rcx
  bool v100; // zf
  PVOID TableContext; // [rsp+20h] [rbp-338h]
  PVOID *Buffer; // [rsp+28h] [rbp-330h]
  size_t Size; // [rsp+38h] [rbp-320h]
  __int64 v104; // [rsp+50h] [rbp-308h] BYREF
  char v105; // [rsp+58h] [rbp-300h] BYREF
  char v106; // [rsp+59h] [rbp-2FFh]
  unsigned int v107; // [rsp+5Ch] [rbp-2FCh] BYREF
  char v108; // [rsp+60h] [rbp-2F8h]
  char v109; // [rsp+61h] [rbp-2F7h]
  int v110; // [rsp+64h] [rbp-2F4h]
  char v111; // [rsp+68h] [rbp-2F0h]
  BOOLEAN NewElement[7]; // [rsp+69h] [rbp-2EFh] BYREF
  PVOID v113; // [rsp+70h] [rbp-2E8h] BYREF
  char v114; // [rsp+78h] [rbp-2E0h]
  PVOID Src; // [rsp+80h] [rbp-2D8h] BYREF
  __int64 v116; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v117; // [rsp+90h] [rbp-2C8h]
  PVOID v118[2]; // [rsp+98h] [rbp-2C0h] BYREF
  __int64 v119; // [rsp+A8h] [rbp-2B0h]
  ULONG Length[2]; // [rsp+B8h] [rbp-2A0h] BYREF
  _OWORD *v121; // [rsp+C0h] [rbp-298h]
  __int64 v122; // [rsp+C8h] [rbp-290h]
  int v123[2]; // [rsp+D0h] [rbp-288h] BYREF
  __m128i *v124; // [rsp+D8h] [rbp-280h] BYREF
  unsigned __int64 v125; // [rsp+E0h] [rbp-278h]
  __m128i *v126; // [rsp+E8h] [rbp-270h]
  int v127; // [rsp+F0h] [rbp-268h]
  int v128; // [rsp+F4h] [rbp-264h]
  PVOID v129[2]; // [rsp+F8h] [rbp-260h] BYREF
  LARGE_INTEGER v130; // [rsp+108h] [rbp-250h]
  __int128 v131; // [rsp+110h] [rbp-248h]
  PVOID Bcb; // [rsp+120h] [rbp-238h] BYREF
  __int64 v133; // [rsp+128h] [rbp-230h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+130h] [rbp-228h] BYREF
  __int64 v135; // [rsp+138h] [rbp-220h]
  __int64 v136; // [rsp+140h] [rbp-218h]
  __int64 v137[12]; // [rsp+150h] [rbp-208h] BYREF
  __int64 v138; // [rsp+1B0h] [rbp-1A8h] BYREF
  _DWORD *v139; // [rsp+1B8h] [rbp-1A0h]
  __int64 i; // [rsp+1C0h] [rbp-198h]
  PVOID v141[5]; // [rsp+1C8h] [rbp-190h] BYREF
  __int64 v142[12]; // [rsp+1F0h] [rbp-168h] BYREF
  __m128i v143; // [rsp+250h] [rbp-108h] BYREF
  __m128i v144; // [rsp+260h] [rbp-F8h]
  _OWORD v145[2]; // [rsp+270h] [rbp-E8h] BYREF
  _QWORD v146[2]; // [rsp+290h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2A0h] [rbp-B8h] BYREF

  v119 = a3;
  v118[1] = a1;
  v129[1] = (PVOID)a2;
  v136 = a3;
  v126 = a6;
  memset(&Table, 0, sizeof(Table));
  v108 = 0;
  memset(v137, 0, 0x58uLL);
  v130.QuadPart = 0LL;
  v131 = 0LL;
  v124 = 0LL;
  memset(v145, 0, sizeof(v145));
  v129[0] = 0LL;
  v113 = 0LL;
  v118[0] = 0LL;
  v105 = 0;
  v111 = 0;
  v109 = 1;
  v135 = 0LL;
  v125 = 0LL;
  v10 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v110 = v10;
  v128 = v10;
  v106 = 0;
  NtOfsCreateAttributeEx(
    (__int64)a1,
    a3,
    (UNICODE_STRING *)&JournalStreamName,
    128,
    (v10 != 0) + 1,
    1,
    (__int16 **)&v104);
  *(_DWORD *)(v104 + 496) |= 1u;
  memset(v142, 0, 0x58uLL);
  memset(v137, 0, 0x58uLL);
  Bcb = 0LL;
  v11 = v126->m128i_i64[0];
  v143 = *v126;
  v144 = *(__m128i *)(a2 + 1904);
  if ( !a4 || (v12 = 1, (v11 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v12 = 0;
  v13 = v104;
  v117 = *(_QWORD *)(v104 + 544);
  v145[0] = *(_OWORD *)(a2 + 1888);
  v145[1] = *(_OWORD *)(a2 + 1904);
  v121 = v145;
  if ( (*(_DWORD *)(v104 + 184) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v104, 0LL);
    v13 = v104;
  }
  if ( (*(_DWORD *)(v13 + 184) & 8) != 0 && !v10 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v13 + 168),
            (_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL),
            *(_DWORD *)(v13 + 240),
            (PCUNICODE_STRING)(v13 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v137)
      && (*(_DWORD *)(v104 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        2820886,
        0,
        *(_QWORD *)(v104 + 168) + 8LL,
        *(_QWORD *)(v104 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0B16LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2820886LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v104 + 168) + 8, *(_QWORD *)(v104 + 168), 2820886LL);
    }
    NtfsConvertToNonresident((__int64)a1, a3, v137[0], 1, v137);
    NtfsCleanupAttributeContext((__int64)a1, v137);
    memset(v137, 0, 0x58uLL);
  }
  v14 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v14 = a5;
  v139 = (_DWORD *)(a3 + 8);
  v114 = NtfsLookupInFileRecord(
           (__int64)a1,
           a3,
           (_DWORD *)(a3 + 8),
           128,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v137);
  if ( !v114 || v14 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v143, *(_QWORD *)(v104 + 32), &v105);
    v15 = a4;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(v137[0] + 8) )
  {
    v107 = *(_DWORD *)(v137[0] + 48);
    v105 = 1;
  }
  else
  {
    v107 = *(_DWORD *)(v137[0] + 16);
  }
  NtfsMapAttributeValue((__int64)a1, a3, (PVOID *)&v124, &v107, &v113, v137);
  if ( v107 == 16 )
  {
    v144 = (__m128i)MEMORY[0xFFFFF78000000014];
    v105 = 1;
    v15 = a4;
    if ( !a4 )
      v143 = *v124;
  }
  else if ( v107 == 32 )
  {
    v15 = a4;
    if ( a4 )
      v105 = 1;
    else
      v143 = *v124;
    v144 = v124[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)&v143, *(_QWORD *)(v104 + 32), &v105);
    v15 = a4;
  }
  if ( v137[2] )
  {
    if ( !v113 )
      goto LABEL_20;
    CcUnpinData(v113);
  }
  else
  {
    v137[2] = (__int64)v113;
  }
  v113 = 0LL;
LABEL_20:
  if ( !v105 )
  {
    v16 = *(_QWORD *)(v104 + 24);
    if ( v16 )
    {
      if ( v144.m128i_i64[1] != v16
        && (!(unsigned __int8)NtfsLookupRealAllocationInternal(
                                (__int64)a1,
                                v104,
                                0,
                                (v16 - 1) >> *(_BYTE *)(a2 + 488),
                                &v138,
                                &v133,
                                0LL,
                                0LL)
         || v138 == -1) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)&v143, *(_QWORD *)(v104 + 24), &v105);
      }
    }
  }
  v17 = v143.m128i_i64[0];
  if ( v143.m128i_i64[0] < *(_QWORD *)&v145[0] || v12 )
  {
    v17 = *(_QWORD *)&v145[0];
    v143.m128i_i64[0] = *(_QWORD *)&v145[0];
    v62 = v143.m128i_i64[1];
    if ( !v143.m128i_i64[1] )
      v62 = *((_QWORD *)&v145[0] + 1);
    v143.m128i_i64[1] = v62;
  }
  if ( v15 )
  {
    if ( (dword_1C008F250 & 0x2000000) != 0
      || (v18 = *(_BYTE *)(a2 + 488), v19 = *(_QWORD *)(a2 + 296), (unsigned __int64)(v19 << v18) <= 0x40000000) )
    {
      v125 = 0x100000LL;
      v17 = 0LL;
      v143.m128i_i64[0] = 0LL;
      goto LABEL_30;
    }
  }
  else
  {
    v18 = *(_BYTE *)(a2 + 488);
    v19 = *(_QWORD *)(a2 + 296);
  }
  if ( v12 )
  {
    v63 = v19 << v18;
    if ( v63 > 0x400000000LL )
      v125 = 0x2000000LL;
    else
      v125 = (-(__int64)(v63 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_30:
  if ( v125 > v17 )
  {
    v17 = v125;
    v143.m128i_i64[0] = v125;
    v143.m128i_i64[1] = v125 >> 2;
  }
  v20 = *(_BYTE *)(a2 + 488);
  if ( v17 > *(_QWORD *)(a2 + 296) << v20 >> 1 )
    v17 = *(_QWORD *)(a2 + 296) << v20 >> 1;
  v143.m128i_i64[0] = v17;
  if ( v17 > 0x100000000LL )
    v17 = 0x100000000LL;
  v143.m128i_i64[0] = v17;
  if ( v17 < 0x100000 )
    v17 = 0x100000LL;
  v143.m128i_i64[0] = v17;
  v21 = *(_DWORD *)(a2 + 356);
  if ( v17 < 4 * v21 )
    v17 = (unsigned int)(4 * *(_DWORD *)(a2 + 356));
  v143.m128i_i64[0] = v17 & 0x1FFFC0000LL;
  v22 = *(int *)(a2 + 484) & ((v17 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v143.m128i_i64[0] = v22;
  if ( v143.m128i_i64[1] < *((_QWORD *)&v145[0] + 1) )
    v143.m128i_i64[1] = *((_QWORD *)&v145[0] + 1);
  v23 = v21;
  if ( v21 < 0x40000 )
    v23 = 0x40000LL;
  v141[2] = (PVOID)v23;
  if ( v143.m128i_i64[1] >= v23 )
  {
    v23 = v143.m128i_u64[1];
    if ( v143.m128i_i64[1] > v22 >> 2 )
      v23 = v22 >> 2;
  }
  v143.m128i_i64[1] = v23;
  if ( v21 < 0x40000 )
    v21 = 0x40000;
  v24 = (unsigned int)v23 & -v21;
  v143.m128i_i64[1] = v24;
  if ( __PAIR128__(v24, v22) != v145[0] )
    v105 = 1;
  v25 = v22 + 2 * v24;
  if ( v110 )
  {
    v27 = 0LL;
  }
  else
  {
    v26 = *(_QWORD *)(v104 + 456);
    if ( v25 < v26 )
    {
      v27 = v24;
      v122 = v24;
      goto LABEL_55;
    }
    v27 = v25 - v26;
  }
  v122 = v27;
LABEL_55:
  NtfsAcquireResourceExclusive((__int64)a1, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  v106 = 1;
  if ( v27 > v117
    && NtfsIsNoSpaceForReserve(
         (__int64)a1,
         *(_QWORD *)(a2 + 328) + ((v27 + *(unsigned int *)(a2 + 480) - v117) >> *(_BYTE *)(a2 + 488)),
         *(_QWORD *)(a2 + 304)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
      v64 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v64 == 1794 )
        v65 = (struct _ERESOURCE *)(*(_QWORD *)(v64 + 104) + 64LL);
      else
        v65 = *(struct _ERESOURCE **)(v64 + 8);
      ExReleaseResourceLite(v65);
      v106 = 0;
      NtfsAllocateDiskFullContext((__int64)a1, v27 - v117);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 2821301LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821301LL);
    }
    v107 = 0x2000;
    v66 = *(_DWORD *)(a2 + 356);
    v67 = 0x2000;
    if ( v66 > 0x2000 )
    {
      v107 = *(_DWORD *)(a2 + 356);
      v67 = v66;
    }
    v144.m128i_i64[1] = -v67 & (*(_QWORD *)(v104 + 32) + v67 - 1);
    v144.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v105 = 1;
    v111 = 1;
    v27 = v122;
  }
  v28 = *(unsigned int *)(a2 + 480);
  v29 = *(_BYTE *)(a2 + 488);
  *(_QWORD *)(a2 + 328) -= (v28 + v117) >> v29;
  *(_QWORD *)(a2 + 328) += (v28 + v27) >> v29;
  *(_QWORD *)(v104 + 544) = v27;
  *(_DWORD *)(v104 + 496) |= 0x2000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  v30 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v30 == 1794 )
    v31 = (struct _ERESOURCE *)(*(_QWORD *)(v30 + 104) + 64LL);
  else
    v31 = *(struct _ERESOURCE **)(v30 + 8);
  ExReleaseResourceLite(v31);
  v106 = 0;
  v32 = v110;
  if ( v105 && !v110 )
  {
    if ( v114 )
    {
      if ( *(_BYTE *)(v137[0] + 8) )
      {
        Scb = NtfsCreateScb((__int64)a1, v119, 128, (const void **)_Max, 0, 0LL, 0LL);
        v69 = (const UNICODE_STRING *)(Scb + 124);
        do
        {
          NtfsDeleteAttributeRecord((__int64)a1, v119, 7, (PVOID *)v137);
          v70 = *((_QWORD *)Scb + 21);
          if ( v137[5] )
          {
            LODWORD(Size) = 0;
            v71 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v70,
                    *((_DWORD *)Scb + 60),
                    v69,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v137);
          }
          else
          {
            v71 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v70,
                    0LL,
                    *((_DWORD *)Scb + 60),
                    v69,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v137);
          }
        }
        while ( v71 );
        v32 = v110;
      }
      else
      {
        NtfsDeleteAttributeRecord((__int64)a1, v119, v110 + 7, (PVOID *)v137);
      }
    }
    NtfsCleanupAttributeContext((__int64)a1, v137);
    memset(v137, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(v104 + 168),
      128,
      (UNICODE_STRING *)_Max,
      v143.m128i_i8,
      0x20u,
      0,
      0LL,
      1,
      (PVOID *)v137);
  }
  if ( v111 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    goto LABEL_234;
  }
  *(__m128i *)(a2 + 1888) = v143;
  v33 = v144;
  *(__m128i *)(a2 + 1904) = v144;
  v34 = _mm_srli_si128(v33, 8).m128i_u64[0];
  v35 = v34;
  v144.m128i_i64[1] = v34;
  v36 = v104;
  if ( v34 >= *(_QWORD *)(v104 + 32) && !v32 )
  {
    v72 = *(_QWORD *)(v104 + 24);
    if ( v34 > v72 )
    {
      NtfsAddSparseAllocation((__int64)a1, 0LL, v104, v72, v34 - v72);
      v35 = v144.m128i_i64[1];
      v36 = v104;
    }
    *(_QWORD *)(v36 + 448) = v35;
    *(_QWORD *)(v104 + 32) = v144.m128i_i64[1];
    *(_QWORD *)(v104 + 40) = v144.m128i_i64[1];
    NtfsWriteFileSizes((__int64)a1, v104, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      (__int64)a1,
      0LL,
      (struct _CC_FILE_SIZES *)v104,
      0LL,
      (v144.m128i_i64[1] >> *(_BYTE *)(a2 + 488)) - 1,
      1u,
      0);
    v73 = v143.m128i_i64[0] + 2 * v143.m128i_i64[1];
    v74 = *(_QWORD *)(v104 + 456);
    if ( v73 < v74 )
    {
      v75 = v143.m128i_i64[1];
      v122 = v143.m128i_i64[1];
    }
    else
    {
      v75 = v73 - v74;
      v122 = v75;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
    v76 = *(unsigned int *)(a2 + 480);
    v77 = v104;
    v78 = *(_BYTE *)(a2 + 488);
    *(_QWORD *)(a2 + 328) -= (v76 + *(_QWORD *)(v104 + 544)) >> v78;
    *(_QWORD *)(a2 + 328) += (v76 + v75) >> v78;
    *(_QWORD *)(v77 + 544) = v75;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
    v36 = v104;
  }
  v37 = *(_WORD *)(v36 + 444);
  v38 = v110;
  if ( v37 >= 0 && !v110 )
  {
    NtfsChangeAttributeCompression((__int64)a1, v36, a2, 0LL, v37 | 0x8000);
    NtfsUpdateDuplicateInfo((__int64)a1, *(_QWORD *)(v104 + 168), 0LL, *(_QWORD *)(a2 + 96));
    v121 = 0LL;
    v117 = *(_QWORD *)(v104 + 544);
  }
  if ( !v38 )
  {
    v39 = v119;
    if ( !NtfsLookupInFileRecord((__int64)a1, v119, v139, 128, (PCUNICODE_STRING)&_Info, 0LL, 0, 0LL, 0, (__int64)v142) )
    {
LABEL_70:
      v38 = v110;
      goto LABEL_71;
    }
    NtfsMapAttributeValue((__int64)a1, v39, v129, &v107, v118, v142);
    if ( v107 >= 0x20 && *(_WORD *)v129[0] == 18762 && *((_WORD *)v129[0] + 1) && (*((_DWORD *)v129[0] + 1) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7952), 1u);
      v79 = v129[0];
      v80 = *((_QWORD *)v129[0] + 2);
      *(_QWORD *)(a2 + 7936) = v80;
      v81 = v79[1];
      *(_QWORD *)(a2 + 7944) = v81;
      v82 = 0x4000;
      if ( v80 >= 0x4000 )
      {
        if ( v80 <= 0x100000000LL )
        {
          v127 = 0x4000;
          while ( v82 < v80 )
          {
            v82 *= 4;
            v127 = v82;
          }
          *(_QWORD *)(a2 + 7936) = v82;
          v81 = *(_QWORD *)(a2 + 7944);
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
      if ( v81 < 0x100000 )
        *(_QWORD *)(a2 + 7944) = 0x100000LL;
      *(_DWORD *)(a2 + 7928) |= 1u;
      ExReleaseResourceLite((PERESOURCE)(a2 + 7952));
    }
    if ( v142[2] )
    {
      if ( !v118[0] )
        goto LABEL_70;
      CcUnpinData(v118[0]);
    }
    else
    {
      v142[2] = (__int64)v118[0];
    }
    v118[0] = 0LL;
    goto LABEL_70;
  }
LABEL_71:
  NtfsCleanupAttributeContext((__int64)a1, v142);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v117 = *(_QWORD *)(v104 + 544);
    v121 = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v104 + 168) + 4LL) |= 0x8000u;
    if ( !v38 )
    {
      RtlInitializeGenericTableAvl(
        &Table,
        NtfsUsnTableCompare,
        NtfsUsnTableAllocate,
        (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
        0LL);
      v108 = 1;
    }
    NtfsPreloadAllocationInternal((__int64)a1, v104, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v40 = v104;
    if ( *(_QWORD *)(v104 + 24) )
    {
      v41 = 0LL;
      for ( i = 0LL; ; i = v41 )
      {
        Buffer = (PVOID *)&v133;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v40, 0, v41, Length) )
        {
          v40 = v104;
          goto LABEL_78;
        }
        v41 += v133;
        if ( v41 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v40 = v104;
          *(_QWORD *)(a2 + 1920) = *(_QWORD *)(v104 + 32);
          goto LABEL_78;
        }
        *(_QWORD *)(a2 + 1920) += v133 << *(_BYTE *)(a2 + 488);
        v40 = v104;
        v83 = *(_QWORD *)(v104 + 32);
        if ( *(_QWORD *)(a2 + 1920) >= v83 )
          break;
      }
      *(_QWORD *)(a2 + 1920) = v83;
LABEL_78:
      v38 = v110;
    }
    v42 = *(_QWORD *)(a2 + 1920);
    v43 = v144.m128i_i64[1];
    if ( v42 < v144.m128i_i64[1] )
    {
      *(_QWORD *)(a2 + 1920) = v144.m128i_i64[1];
      v42 = v43;
    }
    v44 = *(_QWORD *)(a2 + 1928);
    v116 = v44;
    if ( v44 < v42 )
      v44 = v42;
    v116 = v44;
    if ( !*(_QWORD *)(*(_QWORD *)(v40 + 272) + 16LL) )
    {
      v45 = v42 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 1944) = v45;
      if ( v45 )
        *(_QWORD *)(a2 + 1944) = v45 - 0x400000;
      NtfsCreateInternalAttributeStream((__int64)a1, v40, 1, 0, 0LL, 0LL);
      v44 = v116;
LABEL_89:
      v40 = v104;
    }
    v46 = *(_QWORD *)(v40 + 32);
    if ( v44 < v46 && !v38 )
    {
      v47 = v46 - v44;
      *(_QWORD *)Length = v47;
      if ( v47 > 0x40000 - ((unsigned int)v44 & 0x3FFFF) )
        v47 = 0x40000 - ((unsigned int)v44 & 0x3FFFF);
      *(_QWORD *)Length = v47;
      FileOffset.QuadPart = v44 - *(_QWORD *)(a2 + 1944);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v40 + 264), FileOffset.QuadPart, v47);
      CcMapData(*(PFILE_OBJECT *)(v104 + 264), &FileOffset, Length[0], 1u, &Bcb, &Src);
      v130 = FileOffset;
      v48 = *(_QWORD *)Length;
      LODWORD(v131) = Length[0];
      v49 = (unsigned int *)Src;
      *((_QWORD *)&v131 + 1) = Src;
      v44 = v116;
      while ( 1 )
      {
        if ( !v48 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v44 = v116;
          }
          goto LABEL_89;
        }
        v50 = 4096 - (v44 & 0xFFF);
        v51 = v50;
        v107 = v50;
        if ( v50 >= 0x3E && (v52 = *v49, (_DWORD)v52) )
        {
          v51 = *v49;
          v107 = *v49;
          if ( (v52 & 7) != 0 || v52 > v48 || (unsigned int)v52 > v50 || v44 != *((_QWORD *)v49 + 3) )
          {
            v51 = 4096 - (v44 & 0xFFF);
            v107 = v51;
            if ( v50 > v48 )
            {
              v51 = v48;
LABEL_114:
              v107 = v51;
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
              inserted = RtlInsertElementGenericTableAvl(&Table, v49, *v49, NewElement);
              v141[3] = inserted;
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
            v49 = (unsigned int *)Src;
            v135 = *((_QWORD *)Src + 4);
            v51 = v107;
            v48 = *(_QWORD *)Length;
            v44 = v116;
          }
        }
        else if ( v50 > v48 || !v50 )
        {
          v107 = 4096 - (v44 & 0xFFF);
          if ( v50 > v48 )
            v51 = v48;
          goto LABEL_114;
        }
        v44 += v51;
        v116 = v44;
        v48 -= v51;
        *(_QWORD *)Length = v48;
        v49 = (unsigned int *)((char *)v49 + v51);
        Src = v49;
      }
    }
    v107 = 0;
    if ( v108 )
    {
      v54 = RtlEnumerateGenericTableAvl(&Table, 1u);
      v40 = v104;
    }
    else
    {
      v54 = 0LL;
    }
    Src = v54;
    while ( v54 )
    {
      *(_QWORD *)v123 = 0LL;
      if ( !a4 && v143.m128i_i64[0] + v143.m128i_i64[1] + *(_QWORD *)(a2 + 1920) < *(_QWORD *)(v40 + 32) )
      {
        NtfsTrimUsnJournal((__int64)a1, v40, 0, 0LL);
        v40 = v104;
        v54 = Src;
      }
      v55 = *(_QWORD *)(v40 + 32);
      v116 = v55;
      v56 = 4096 - (v55 & 0xFFF);
      if ( v56 < *(_DWORD *)v54 )
      {
        NtOfsPutData((__int64)a1, v40, -1LL, v56, 0LL);
        v55 = v56 + v116;
        v116 = v55;
        v54 = Src;
      }
      v54[3] = v55;
      *((_QWORD *)Src + 4) = v135;
      *((_DWORD *)Src + 10) |= 0x80000000;
      NtOfsPutData((__int64)a1, v104, -1LL, *(_DWORD *)Src, (__int64)Src);
      v57 = *((_DWORD *)Src + 10);
      *(_QWORD *)v123 = *((_QWORD *)Src + 1);
      RtlDeleteElementGenericTableAvl(&Table, Src);
      ++v107;
      if ( (v57 & 0x200) == 0 )
      {
        if ( v113 )
        {
          CcUnpinData(v113);
          v113 = 0LL;
        }
        v58 = (*(_QWORD *)v123 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
        NtfsCleanupAttributeContext((__int64)a1, v137);
        memset(v137, 0, 0x58uLL);
        if ( v58 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
        {
          v59 = (_QWORD *)(v119 + 8);
          v60 = *(void **)(v119 + 8);
          v141[1] = v60;
          NtfsReadMftRecord((__int64)a1, a2, v123, 0LL, 0, 0, &v113, v141);
          if ( *(_DWORD *)v141[0] == FileSignature
            && (*((_BYTE *)v141[0] + 22) & 1) != 0
            && *((_WORD *)v141[0] + 8) == HIWORD(v123[1]) )
          {
            v137[0] = (__int64)v141[0] + *((unsigned __int16 *)v141[0] + 10);
            if ( *(_DWORD *)v137[0] != 16 )
            {
              v61 = v119;
              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2822065, 0, (__int64)v59, v119, 0);
              NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0FB1LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2822065LL);
              NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v59, v61, 2822065LL);
            }
            v137[2] = (__int64)v113;
            v137[1] = (__int64)v141[0];
            v137[5] = 0LL;
            v137[6] = 0LL;
            v113 = 0LL;
            *v59 = *(_QWORD *)v123;
            NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
              (__int64)a1,
              v119,
              0x40u,
              (char *)&v116,
              8u,
              0,
              0,
              0,
              0,
              v137);
            *v59 = v60;
          }
        }
        if ( v113 )
        {
          CcUnpinData(v113);
          v113 = 0LL;
        }
      }
      if ( v107 > 0xC8 )
      {
        NtfsCheckpointCurrentTransaction((__int64)a1);
        v117 = *(_QWORD *)(v104 + 544);
        v121 = 0LL;
        v107 = 0;
      }
      v54 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v54;
      v40 = v104;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v110 )
    {
      NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
      v40 = v104;
    }
    v121 = 0LL;
    v117 = *(_QWORD *)(v40 + 544);
    *(_QWORD *)(a2 + 40) = v40;
    v109 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 656));
    if ( (*(_DWORD *)(a2 + 4) & 0x80000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80000u);
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFBFFFFF);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 656));
    v146[0] = 0LL;
    v146[1] = -1LL;
    ExSetTimer(qword_1C008F1F8, -600000000LL * (unsigned int)dword_1C008F63C, 0LL, v146, TableContext, Buffer);
  }
LABEL_234:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v145, v126);
  if ( v108 )
  {
    while ( 1 )
    {
      v84 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v84;
      if ( !v84 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v84);
    }
  }
  v85 = v121;
  if ( v121 )
  {
    *(_OWORD *)(a2 + 1888) = *v121;
    *(_OWORD *)(a2 + 1904) = v85[1];
  }
  v86 = v117;
  if ( *(_QWORD *)(v104 + 544) != v117 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
    v87 = *(unsigned int *)(a2 + 480);
    v88 = *(_BYTE *)(a2 + 488);
    v89 = *(_QWORD *)(a2 + 328) + ((v87 + v86) >> v88);
    *(_QWORD *)(a2 + 328) = v89;
    v90 = v104;
    *(_QWORD *)(a2 + 328) = v89 - ((*(_QWORD *)(v104 + 544) + v87) >> v88);
    *(_QWORD *)(v90 + 544) = v86;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  }
  NtfsCleanupAttributeContext((__int64)a1, v142);
  if ( v118[0] )
  {
    CcUnpinData(v118[0]);
    v118[0] = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)a1, v137);
  if ( v113 )
  {
    CcUnpinData(v113);
    v113 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v109 )
    NtfsDecrementCloseCounts((int)a1, v104, 0LL, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)(v104 + 448) = 0LL;
    v91 = *(_DWORD *)(v104 + 184);
    if ( (v91 & 0x20000) != 0 && *(__int64 *)(v104 + 24) > 0 && *(__int64 *)(v104 + 448) > 0 )
    {
      if ( (v91 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822300LL);
      *(_QWORD *)(v104 + 448) = 0LL;
    }
    *(_QWORD *)(v104 + 24) = 0LL;
    v92 = *(_DWORD *)(v104 + 184);
    if ( (v92 & 0x20000) == 0 || *(__int64 *)(v104 + 32) >= 0 )
      goto LABEL_285;
    v93 = 0LL;
    if ( *(__int64 *)(v104 + 448) <= 0 )
      v93 = *(_QWORD *)(v104 + 448);
    if ( v93 <= *(_QWORD *)(v104 + 40) )
    {
LABEL_285:
      *(_QWORD *)(v104 + 32) = 0LL;
      if ( (*(_DWORD *)(v104 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822302LL);
      v98 = *(_DWORD *)(v104 + 184);
      if ( (v98 & 0x20000) == 0 )
        goto LABEL_306;
      v99 = *(_QWORD *)(v104 + 448);
      if ( v99 >= 0 )
      {
        if ( *(__int64 *)(v104 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v104 + 272) + 16LL) && v99 <= 0 )
          goto LABEL_306;
        if ( (v98 & 0x200) == 0 )
        {
LABEL_305:
          *(_QWORD *)(v104 + 448) = 0LL;
LABEL_306:
          *(_QWORD *)(v104 + 40) = 0LL;
          *(_DWORD *)(v104 + 240) = 0;
          *(_DWORD *)(v104 + 496) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)(v104 + 168) + 4LL) &= ~0x100u;
          NtfsTeardownStructures((__int64)a1, v104, 0LL, 1, 0LL);
          return;
        }
        v100 = v99 == 0;
      }
      else
      {
        v100 = (*(_DWORD *)(v104 + 184) & 0x200) == 0;
      }
      if ( !v100 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822302LL);
      goto LABEL_305;
    }
    if ( (v92 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2822301LL);
    v94 = *(_DWORD *)(v104 + 184);
    if ( (v94 & 0x20000) != 0 )
    {
      v95 = *(_QWORD *)(v104 + 448);
      if ( v95 < v93 )
      {
        v96 = (*(_DWORD *)(v104 + 184) & 0x200) == 0;
        goto LABEL_293;
      }
      if ( *(_QWORD *)(v104 + 40) > v93 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v104 + 272) + 16LL) && v93 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v97 = (v93 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v97 < v95 )
          {
            if ( (v94 & 0x200) != 0 && v95 != v97 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822301LL);
            *(_QWORD *)(v104 + 448) = v97;
          }
          goto LABEL_284;
        }
        if ( (v94 & 0x200) == 0 )
          goto LABEL_296;
        v96 = v95 == v93;
LABEL_293:
        if ( !v96 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2822301LL);
LABEL_296:
        *(_QWORD *)(v104 + 448) = v93;
      }
    }
LABEL_284:
    *(_QWORD *)(v104 + 40) = v93;
    goto LABEL_285;
  }
}
