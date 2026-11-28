/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00EDF28
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015148 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qqqxxxD @ 0x1C003B828 (WPP_SF_qqqxxxD.c)
 *     WPP_SF_qqqxxxx @ 0x1C003B8C4 (WPP_SF_qqqxxxx.c)
 *     WPP_SF_qqqxxxxD @ 0x1C003B960 (WPP_SF_qqqxxxxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00EF6A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C00EFD50 (NtfsRestartChangeMapping.c)
 *     NtfsChangeAttributeSize @ 0x1C00EFED4 (NtfsChangeAttributeSize.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C0133A04 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C013471C (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C01348C4 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // r13
  LARGE_INTEGER *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r15
  LONGLONG v15; // rax
  int v16; // ecx
  __int64 v17; // rcx
  LONGLONG QuadPart; // rax
  LARGE_INTEGER *v19; // rax
  LARGE_INTEGER v20; // rcx
  LARGE_INTEGER v21; // rcx
  int LowPart_high; // ecx
  int v23; // edx
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // r15d
  unsigned int v28; // r12d
  int v29; // r8d
  int v30; // eax
  __int64 v31; // rdx
  bool v32; // zf
  LARGE_INTEGER *v33; // r12
  __int64 v34; // r8
  __int64 v35; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 LowPart_low; // rdx
  unsigned int v38; // ecx
  int v39; // edx
  unsigned int v40; // r9d
  PVOID v41; // r10
  __int64 v42; // rax
  char v43; // cl
  __int64 v44; // r8
  __int64 v45; // r8
  __int64 *Src; // rbx
  LARGE_INTEGER v47; // rax
  int v48; // ecx
  int v49; // r12d
  LONGLONG v50; // rdx
  int v51; // r9d
  unsigned int v52; // r15d
  LONGLONG v53; // rdx
  __int64 v54; // rcx
  LARGE_INTEGER *v55; // rbx
  unsigned __int32 v56; // r15d
  LARGE_INTEGER *v57; // r15
  unsigned __int16 v58; // ax
  LARGE_INTEGER *v59; // rdx
  LARGE_INTEGER *v60; // rcx
  LARGE_INTEGER *v61; // r15
  unsigned __int32 v62; // eax
  __int64 v63; // r8
  int v64; // r9d
  int v65; // r14d
  int v66; // edi
  __int64 v67; // r8
  int v68; // eax
  unsigned int v69; // edx
  __int64 v70; // rbx
  int v71; // r8d
  __int64 v72; // rcx
  int v73; // r9d
  int v74; // ecx
  unsigned __int64 v75; // rdx
  __int64 v76; // rdx
  PVOID v77; // rcx
  char v78; // al
  int v79; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  __int64 v82; // [rsp+50h] [rbp-188h]
  char v83; // [rsp+70h] [rbp-168h]
  __int64 v84; // [rsp+78h] [rbp-160h] BYREF
  int v85; // [rsp+80h] [rbp-158h]
  LONGLONG v86; // [rsp+88h] [rbp-150h] BYREF
  char v87; // [rsp+90h] [rbp-148h]
  unsigned int v88; // [rsp+94h] [rbp-144h]
  int SizeForMappingPairs; // [rsp+98h] [rbp-140h]
  int v90[2]; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  LARGE_INTEGER *v92; // [rsp+B0h] [rbp-128h] BYREF
  int v93; // [rsp+B8h] [rbp-120h]
  __int64 v94; // [rsp+C0h] [rbp-118h]
  int v95[2]; // [rsp+C8h] [rbp-110h]
  __int64 *v96; // [rsp+D0h] [rbp-108h]
  unsigned int v97; // [rsp+D8h] [rbp-100h]
  int v98; // [rsp+DCh] [rbp-FCh]
  LARGE_INTEGER *v99; // [rsp+E0h] [rbp-F8h]
  PVOID P; // [rsp+E8h] [rbp-F0h]
  LARGE_INTEGER v101; // [rsp+F0h] [rbp-E8h] BYREF
  unsigned int v102; // [rsp+F8h] [rbp-E0h]
  int v103; // [rsp+FCh] [rbp-DCh]
  unsigned int v104; // [rsp+100h] [rbp-D8h]
  int v105; // [rsp+104h] [rbp-D4h]
  _DWORD *v106; // [rsp+108h] [rbp-D0h]
  int v107; // [rsp+110h] [rbp-C8h]
  int v108; // [rsp+114h] [rbp-C4h]
  unsigned int v109; // [rsp+118h] [rbp-C0h]
  LARGE_INTEGER v110; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v111; // [rsp+128h] [rbp-B0h]
  __int64 v112; // [rsp+130h] [rbp-A8h]
  _DWORD *v113; // [rsp+138h] [rbp-A0h]
  __int64 v114; // [rsp+140h] [rbp-98h]
  LONGLONG v115; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v96 = a4;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v90 = v10;
  v11 = *(_QWORD *)(v10 + 88);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = *(LARGE_INTEGER **)a3;
    if ( *(_QWORD *)(a3 + 48) )
      v13 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 88) + 48LL),
      (LARGE_INTEGER)(v13 << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v10 + 88) + 352LL),
      (PVOID *)(a3 + 16));
    v14 = ((*(unsigned int *)(v11 + 472) + v12[5].QuadPart) >> *(_BYTE *)(v11 + 480)) - 1;
    v114 = v14;
    v92 = *(LARGE_INTEGER **)(a3 + 8);
    v83 = 0;
    v15 = -1LL;
    v86 = -1LL;
    if ( v96 )
    {
      v15 = v9 + *v96 - 1;
      v86 = v15;
    }
    if ( v15 > v14 || !v96 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v86, &v115) )
    {
      v16 = *(_DWORD *)(a2 + 436);
      if ( v16 )
      {
        v53 = v86;
        if ( v14 > v86 )
          v53 = v14;
        v86 = v53;
        LODWORD(v86) = (((unsigned int)(v16 + *(_DWORD *)(v11 + 472)) >> *(_DWORD *)(v11 + 480)) - 1) | v53;
        if ( v86 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v86 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v86 > v14 )
    {
      *(_QWORD *)(a2 + 24) = (v86 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 480LL);
      v83 = 1;
    }
    if ( v83 || (v17 = 33023LL, (v12[1].QuadPart & 0x80FF00000000LL) != 0) && v12[8].QuadPart != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    QuadPart = v12[3].QuadPart;
    if ( QuadPart != v14 && v86 > QuadPart )
    {
      NtfsCleanupAttributeContext(v17, a3);
      memset((void *)a3, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              &v86,
              0,
              0LL,
              0,
              a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204215, v51, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031DB7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204215LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204215LL);
      }
      v12 = *(LARGE_INTEGER **)a3;
      v99 = *(LARGE_INTEGER **)a3;
      v92 = *(LARGE_INTEGER **)(a3 + 8);
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v19 = *(LARGE_INTEGER **)(a2 + 480);
      if ( v19 )
      {
        v20 = v12[2];
        if ( v20.QuadPart < v19[8].QuadPart )
        {
          v19[8] = v20;
          v19 = *(LARGE_INTEGER **)(a2 + 480);
        }
        if ( v86 > v19[9].QuadPart )
        {
          v19[9].QuadPart = v86;
          v19 = *(LARGE_INTEGER **)(a2 + 480);
        }
        v21 = v12[3];
        if ( v21.QuadPart > v19[9].QuadPart )
          v19[9] = v21;
      }
    }
    if ( v96 )
    {
      v50 = v86;
      if ( v12[3].QuadPart > v86 )
        v50 = v12[3].QuadPart;
      v86 = v50;
    }
    v106 = (_DWORD *)v12[2].QuadPart;
    v113 = v106;
    LowPart_high = HIWORD(v12[1].u.LowPart);
    if ( !(_WORD)LowPart_high )
      LowPart_high = LOWORD(v12[4].LowPart);
    v23 = LowPart_high + 8;
    if ( !a6 )
      v23 = LowPart_high;
    v85 = v23;
    v24 = *(_DWORD *)(v11 + 352)
        - ((2 * (*(_DWORD *)(v11 + 352) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v23
        - 64;
    v94 = v24;
    v97 = v24;
    v25 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v112 = v25;
    if ( a2 == *(_QWORD *)(v11 + 48) && *(_QWORD *)(a3 + 40) && v25 != a2 && !v96 )
    {
      v52 = v24 - *(_DWORD *)(v11 + 496);
      v94 = v52;
      v97 = v52;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v84);
    v27 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v88 = v27;
    v28 = v27 + v85 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v104 = v28;
    v29 = v28 - v12->HighPart;
    v85 = v29;
    v107 = v29;
    v30 = 0;
    v93 = 0;
    do
    {
      if ( v30 )
      {
        NtfsCleanupAttributeContext(v26, a3);
        memset((void *)a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v90,
                (_DWORD *)(*(_QWORD *)v90 + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                &v110,
                0,
                0LL,
                0,
                a3) )
        {
          v65 = v90[0];
          v66 = v90[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204379, v64, *(_QWORD *)v90 + 8LL, *(__int64 *)v90, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031E5BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204379LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v66, v65, 204379LL);
        }
        if ( *(_QWORD *)(a3 + 48) )
          v67 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v67 = *(unsigned int *)(*(_QWORD *)v90 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 48LL),
          (LARGE_INTEGER)(v67 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 352LL),
          (PVOID *)(a3 + 16));
        v30 = v93;
        v29 = v85;
      }
      v93 = v30 + 1;
      v12 = *(LARGE_INTEGER **)a3;
      v99 = v12;
      v31 = *(_QWORD *)(a3 + 8);
      v92 = (LARGE_INTEGER *)v31;
      if ( v12->LowPart != 32
        && v29 > *(_DWORD *)(v31 + 28) - *(_DWORD *)(v31 + 24)
        && ((LARGE_INTEGER *)(v31 + *(unsigned __int16 *)(v31 + 20)) != v12
         || *(DWORD *)((char *)&v12->LowPart + (unsigned int)v12->HighPart) != -1) )
      {
        if ( (v62 = *(_DWORD *)(v11 + 336), v28 >= v62) && *(_QWORD *)(a3 + 40) || v12->HighPart >= v62 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v31 + 32) )
          {
            v63 = *(_QWORD *)(a3 + 48)
                ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL)
                : *(unsigned int *)(*(_QWORD *)v90 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 48LL),
              (LARGE_INTEGER)(v63 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 484LL)),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 88LL) + 352LL),
              (PVOID *)(a3 + 16));
            v111 = MoveAttributeToOwnRecord(a1, v90[0], v12, (void *)a3, (__int64)&Bcb, (__int64)&v92, v85);
            v12 = (LARGE_INTEGER *)((char *)v92 + WORD2(v92[2].QuadPart));
            v99 = v12;
            v92 = *(LARGE_INTEGER **)(a3 + 8);
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v84;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v84);
              v27 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v88 = v27;
            }
          }
        }
      }
      v110 = v12[2];
      v32 = (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)v90, v28, a3) == 0;
      v30 = v93;
      v29 = v85;
    }
    while ( v32 );
    v33 = *(LARGE_INTEGER **)a3;
    v99 = v33;
    *(_QWORD *)v95 = *(_QWORD *)(a3 + 8);
    v92 = *(LARGE_INTEGER **)v95;
    v98 = (_DWORD)v33 - v95[0];
    v34 = v84;
    if ( v84 <= v86 )
    {
      if ( !v96 || v83 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_36;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        if ( v84 - v33[2].QuadPart > 0xFFFFFFFFLL )
        {
          if ( v86 - v84 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_36;
          v84 = v86 - 0xFFFFFFFFLL;
        }
        else
        {
          if ( v27 <= (unsigned int)v94 >> 1 )
            goto LABEL_36;
          v102 = (unsigned int)v94 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v96 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 472)) >> *(_BYTE *)(v11 + 480) )
          {
            v102 = ((unsigned int)v94 >> 3) + ((unsigned int)v94 >> 2) + ((unsigned int)v94 >> 1);
          }
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v84);
        v27 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v88 = v27;
        v34 = v84;
        goto LABEL_36;
      }
      if ( (*(_DWORD *)(v11 + 4888) & 1) != 0 )
      {
        v68 = *(_DWORD *)(v11 + 488);
        v69 = *(_DWORD *)(a2 + 672) + 1;
        v70 = *(_DWORD *)(v11 + 388) ? (unsigned __int64)v69 >> v68 : (v69 << v68) + *(_DWORD *)(v11 + 384) - 1;
        if ( v84 <= v70 && v70 <= v33[3].QuadPart )
        {
          v84 = v33[3].QuadPart;
          SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v84);
          v88 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v34 = v84;
          if ( v84 <= v70 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 204681LL);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204681LL);
          }
          v33 = v99;
          *(_QWORD *)v95 = v92;
          v94 = v97;
          v27 = v88;
        }
      }
    }
LABEL_36:
    v35 = v34 - 1;
    if ( v35 != v33[3].QuadPart && !NtfsDefineNtfsMcbRange(a2 + 384, v33[2].QuadPart, v35, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 204700LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204700LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v27 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v27 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v27);
    v87 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))NtfsBuildMappingPairs)(
            a1,
            a2 + 384,
            (LARGE_INTEGER)v33[2].QuadPart,
            &v84,
            PoolWithTag);
    LowPart_low = LOWORD(v33[4].LowPart);
    v85 = LowPart_low;
    v38 = v33->HighPart - LowPart_low;
    if ( v38 > v27 )
      v38 = v27;
    v39 = RtlCompareMemory(PoolWithTag, (char *)v33 + LowPart_low, v38);
    v108 = v39;
    v40 = v39 + v85;
    v85 = v40;
    v109 = v40;
    v103 = v27 - v39;
    if ( v27 != v39 || v33->HighPart != v40 )
    {
      v41 = Bcb;
      if ( Bcb )
      {
        v43 = *(_BYTE *)(v11 + 484);
        v44 = v111;
      }
      else
      {
        v42 = *(_QWORD *)(a2 + 168);
        v43 = *(_BYTE *)(*(_QWORD *)(v42 + 88) + 484LL);
        if ( *(_QWORD *)(a3 + 48) )
          v44 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v44 = *(unsigned int *)(v42 + 8);
      }
      v45 = v44 << v43;
      if ( !Bcb )
        v41 = *(PVOID *)(a3 + 16);
      Src = (__int64 *)&PoolWithTag[v39];
      v47 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v41,
              9,
              Src,
              v27 - v39,
              9,
              (__int64 *)((char *)v33 + v40),
              v33->HighPart - v40,
              v45,
              v98,
              v40,
              *(_DWORD *)(v11 + 352));
      v48 = v95[0];
      *(LARGE_INTEGER *)(*(_QWORD *)v95 + 8LL) = v47;
      LODWORD(Sizea) = v103;
      NtfsRestartChangeMapping(a1, v85, v48, v98, v85, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = P;
    }
    memset((char *)v33 + (unsigned int)LOWORD(v33[4].LowPart) + SizeForMappingPairs, 0, v27 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v87
      && v96
      && !v83
      && *(_QWORD *)(a3 + 40)
      && a2 != *(_QWORD *)(v11 + 48)
      && (v33[2].QuadPart || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 480) != v33[3].QuadPart + 1) )
    {
      v71 = 2;
      if ( (__int64)v106 <= *v96 )
        v71 = 0;
      NtfsMergeFileRecords(a1, a2, ((v84 < v86) + 16) | (unsigned int)v71, a3);
    }
    v49 = 0;
    v105 = 0;
    v10 = *(_QWORD *)v90;
    while ( v84 < v86 )
    {
      if ( v112 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 204906LL);
        ExRaiseStatus(-1073741595);
      }
      v54 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v49 == 1 && (dword_1C0087210 & 8) == 0 )
      {
        v54 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              *(_QWORD *)a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL),
              v82);
          }
          NtfsMergeFileRecords2(a1, a2);
          v54 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              *(_QWORD *)a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
          }
        }
      }
      if ( !*(_QWORD *)(a3 + 40) )
      {
        NtfsCleanupAttributeContext(v54, a3);
        memset((void *)a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(*(_QWORD *)v95);
        CreateAttributeList(a1, v10, v95[0], 0, *(_QWORD *)(v10 + 8), 0LL, Size, a3);
        NtfsCleanupAttributeContext(v72, a3);
        memset((void *)a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                &v84,
                0,
                0LL,
                0,
                a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205015, v73, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000320D7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205015LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205015LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      *(_QWORD *)v95 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v101);
      v92 = *(LARGE_INTEGER **)v95;
      v55 = (LARGE_INTEGER *)(*(_QWORD *)v95 + *(unsigned __int16 *)(*(_QWORD *)v95 + 20LL));
      v99 = v55;
      v55[2].QuadPart = ++v84;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v74 = *(_DWORD *)(v11 + 488);
        v75 = v101.QuadPart & 0xFFFFFFFFFFFFLL;
        v76 = *(_DWORD *)(v11 + 388) ? v75 >> v74 : (unsigned int)(*(_DWORD *)(v11 + 384) - 1) + (v75 << v74);
        if ( v84 <= v76 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205085LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205085LL);
        }
      }
      v56 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v84) + 7) & 0xFFFFFFF8);
      v104 = v56;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, v55[2].QuadPart, v84 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205109LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205109LL);
      }
      v55->LowPart = *(_DWORD *)(a2 + 240);
      v55->HighPart = v56;
      LOBYTE(v55[1].LowPart) = 1;
      v57 = v55 + 8;
      P = &v55[8];
      v58 = *(_WORD *)(a2 + 248);
      if ( v58 )
      {
        BYTE1(v55[1].LowPart) = v58 >> 1;
        HIWORD(v55[1].u.LowPart) = 64;
        memmove(v57, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v57 = (LARGE_INTEGER *)((char *)v57 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8));
        P = v57;
      }
      WORD2(v55[1].QuadPart) = *(_WORD *)(a2 + 444);
      v59 = *(LARGE_INTEGER **)v95;
      HIWORD(v55[1].QuadPart) = *(_WORD *)(*(_QWORD *)v95 + 40LL);
      ++LOWORD(v59[5].LowPart);
      LOWORD(v55[4].LowPart) = (_WORD)v57 - (_WORD)v55;
      v60 = (LARGE_INTEGER *)((char *)v55 + (unsigned int)v55->HighPart);
      v106 = v60;
      v60->LowPart = -1;
      v60->HighPart = 289896834;
      v59[3].LowPart = (_DWORD)v60 - (_DWORD)v59 + 8;
      LOBYTE(v57->LowPart) = 0;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))NtfsBuildMappingPairs)(
        a1,
        a2 + 384,
        (LARGE_INTEGER)v55[2].QuadPart,
        &v84,
        v57);
      v55[3].QuadPart = v84;
      v61 = *(LARGE_INTEGER **)v95;
      v61[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v11 + 48),
                 Bcb,
                 2,
                 *(__int64 **)v95,
                 *(_DWORD *)(*(_QWORD *)v95 + 24LL),
                 0,
                 0LL,
                 0,
                 (v101.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 484),
                 0,
                 0,
                 *(_DWORD *)(v11 + 352));
      *(_QWORD *)(a3 + 8) = v61;
      *(_QWORD *)a3 = v55;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      v10 = *(_QWORD *)v90;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
        a1,
        *(_QWORD *)v90,
        (LARGE_INTEGER)v101.QuadPart,
        a3);
      v105 = ++v49;
    }
    if ( v49 && (dword_1C0087210 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v82) = v49;
        WPP_SF_qqqxxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1, a2);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqqxxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          *(_QWORD *)a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
      }
    }
    v77 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v96 || (__int64)v113 <= *v96 )
      break;
    v9 = (__int64)v113 - *v96;
    NtfsCleanupAttributeContext(v77, a3);
    memset((void *)a3, 0, 0x58uLL);
    v78 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            a3);
    if ( !v78 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205304, v79, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000321F8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205304LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205304LL);
    }
  }
}
