/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00B93B4
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00AEB98 (NtfsAddSparseAllocation.c)
 *     NtfsReallocateRange @ 0x1C00B5E0C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B8724 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsMoveAllocationRange @ 0x1C01C6240 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0004AB8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qqqiiiD @ 0x1C0041578 (WPP_SF_qqqiiiD.c)
 *     WPP_SF_qqqiiii @ 0x1C0041614 (WPP_SF_qqqiiii.c)
 *     WPP_SF_qqqiiiiD @ 0x1C00416B0 (WPP_SF_qqqiiiiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C00BB2DC (NtfsRestartChangeMapping.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C00FDC40 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C0124354 (GetSizeForAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C0124388 (NtfsCloneFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C01252A0 (CreateAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 *     NtfsAddToAttributeList @ 0x1C014986C (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r8
  LONGLONG v14; // rax
  int v15; // ecx
  LONGLONG v16; // r12
  int v17; // eax
  __int64 v18; // rcx
  LONGLONG v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 *v23; // r13
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r12
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // r13d
  unsigned int v30; // r12d
  int v31; // r8d
  int v32; // eax
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // r12
  __int64 v36; // r8
  __int64 v37; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v39; // rdx
  unsigned int v40; // ecx
  int v41; // r11d
  unsigned int v42; // r9d
  __int64 v43; // r10
  __int64 v44; // rdx
  char v45; // cl
  __int64 v46; // r8
  __int64 v47; // r8
  _BYTE *Src; // rbx
  __int64 v49; // rax
  int v50; // ecx
  int v51; // r13d
  LONGLONG v52; // rdx
  int v53; // r9d
  unsigned int v54; // r12d
  LONGLONG v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rbx
  unsigned int v58; // r12d
  _BYTE *v59; // r12
  unsigned __int16 v60; // ax
  __int64 v61; // rcx
  _DWORD *v62; // rax
  __int64 v63; // r12
  unsigned int v64; // eax
  __int64 v65; // r8
  __int64 v66; // rbx
  int v67; // r9d
  int v68; // r14d
  int v69; // edi
  __int64 v70; // r8
  __int64 v71; // rcx
  int v72; // r9d
  int v73; // ecx
  unsigned __int64 v74; // rdx
  __int64 v75; // rdx
  PVOID v76; // rcx
  int v77; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  __int64 v80; // [rsp+50h] [rbp-188h]
  char v81; // [rsp+70h] [rbp-168h]
  __int64 v82; // [rsp+78h] [rbp-160h] BYREF
  LONGLONG v83; // [rsp+80h] [rbp-158h] BYREF
  char v84; // [rsp+88h] [rbp-150h]
  int v85; // [rsp+8Ch] [rbp-14Ch]
  unsigned int v86; // [rsp+90h] [rbp-148h]
  int SizeForMappingPairs; // [rsp+94h] [rbp-144h]
  int v88[2]; // [rsp+98h] [rbp-140h]
  size_t v89; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v91; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v92; // [rsp+B8h] [rbp-120h]
  int v93; // [rsp+C0h] [rbp-118h]
  __int64 v94; // [rsp+C8h] [rbp-110h]
  int v95[2]; // [rsp+D0h] [rbp-108h]
  unsigned int v96; // [rsp+D8h] [rbp-100h]
  int v97; // [rsp+DCh] [rbp-FCh]
  __int64 v98; // [rsp+E0h] [rbp-F8h]
  LARGE_INTEGER v99; // [rsp+E8h] [rbp-F0h] BYREF
  __int64 *v100; // [rsp+F0h] [rbp-E8h]
  PVOID P; // [rsp+F8h] [rbp-E0h]
  unsigned int v102; // [rsp+100h] [rbp-D8h]
  unsigned int v103; // [rsp+104h] [rbp-D4h]
  int v104; // [rsp+108h] [rbp-D0h]
  _DWORD *v105; // [rsp+110h] [rbp-C8h]
  int v106; // [rsp+118h] [rbp-C0h]
  int v107; // [rsp+11Ch] [rbp-BCh]
  unsigned int v108; // [rsp+120h] [rbp-B8h]
  __int64 v109; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v110; // [rsp+130h] [rbp-A8h]
  __int64 v111; // [rsp+138h] [rbp-A0h]
  _DWORD *v112; // [rsp+140h] [rbp-98h]
  LONGLONG v113; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v100 = a4;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v88 = v10;
  v11 = *(_QWORD *)(v10 + 96);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = *a3;
    v92 = *a3;
    if ( a3[6] )
      v13 = *(unsigned int *)(a3[4] + 16);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
      a3 + 2);
    v98 = (*(__int64 *)(v12 + 40) >> *(_BYTE *)(v11 + 488)) - 1;
    v91 = a3[1];
    v81 = 0;
    v14 = -1LL;
    v83 = -1LL;
    if ( v100 )
    {
      v14 = v9 + *v100 - 1;
      v83 = v14;
    }
    if ( v14 > v98 || !v100 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v83, &v113) )
    {
      v15 = *(_DWORD *)(a2 + 436);
      if ( v15 )
      {
        v55 = v83;
        if ( v98 > v83 )
          v55 = v98;
        v83 = v55;
        LODWORD(v83) = (((unsigned int)(v15 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v55;
        if ( v83 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v83 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v83 > v98 )
    {
      if ( !*(_DWORD *)(a1 + 20) )
        NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v16 = (v83 + 1) << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 488LL);
      v17 = *(_DWORD *)(a2 + 184);
      if ( (v17 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v16 && *(_QWORD *)(a2 + 448) > v16 )
      {
        if ( (v17 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 204516LL);
          v12 = v92;
        }
        *(_QWORD *)(a2 + 448) = v16;
      }
      *(_QWORD *)(a2 + 24) = v16;
      v81 = 1;
    }
    if ( v81 || (v18 = 33023LL, (*(_WORD *)(v12 + 12) & 0x80FF) != 0) && *(_QWORD *)(v12 + 64) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    v19 = *(_QWORD *)(v12 + 24);
    if ( v19 != v98 && v83 > v19 )
    {
      NtfsCleanupAttributeContext(v18, a3);
      memset(a3, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (PCUNICODE_STRING)(a2 + 248),
                               (__int64)&v83,
                               0,
                               0LL,
                               0,
                               (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204552, v53, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F08LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204552LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204552LL);
      }
      v12 = *a3;
      v92 = *a3;
      v91 = a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v20 = *(_QWORD *)(a2 + 480);
      if ( v20 )
      {
        v21 = *(_QWORD *)(v12 + 16);
        if ( v21 < *(_QWORD *)(v20 + 64) )
        {
          *(_QWORD *)(v20 + 64) = v21;
          v20 = *(_QWORD *)(a2 + 480);
        }
        if ( v83 > *(_QWORD *)(v20 + 72) )
        {
          *(_QWORD *)(v20 + 72) = v83;
          v20 = *(_QWORD *)(a2 + 480);
        }
        v22 = *(_QWORD *)(v12 + 24);
        if ( v22 > *(_QWORD *)(v20 + 72) )
          *(_QWORD *)(v20 + 72) = v22;
      }
    }
    v23 = v100;
    if ( v100 )
    {
      v52 = v83;
      if ( *(_QWORD *)(v12 + 24) > v83 )
        v52 = *(_QWORD *)(v12 + 24);
      v83 = v52;
    }
    v105 = *(_DWORD **)(v12 + 16);
    v112 = v105;
    v24 = *(unsigned __int16 *)(v12 + 10);
    if ( !(_WORD)v24 )
      v24 = *(unsigned __int16 *)(v12 + 32);
    v25 = v24 + 8;
    if ( !a6 )
      v25 = v24;
    LODWORD(v89) = v25;
    v26 = *(_DWORD *)(v11 + 360)
        - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v25
        - 64;
    v94 = v26;
    v96 = v26;
    v27 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v111 = v27;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && v27 != a2 && !v23 )
    {
      v54 = v26 - *(_DWORD *)(v11 + 504);
      v94 = v54;
      v96 = v54;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
    v28 = 4294967288LL;
    v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v86 = v29;
    v30 = v29 + v89 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v103 = v30;
    v31 = v30 - *(_DWORD *)(v12 + 4);
    v85 = v31;
    v106 = v31;
    v32 = 0;
    v93 = 0;
    do
    {
      if ( v32 )
      {
        NtfsCleanupAttributeContext(v28, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v88[0],
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v109,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3) )
        {
          v68 = v88[0];
          v69 = v88[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204716, v67, *(_QWORD *)v88 + 8LL, *(__int64 *)v88, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v12, (_LIST_ENTRY *)0x3A00031FACLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204716LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v69, v68, 204716LL);
        }
        if ( a3[6] )
          v70 = *(unsigned int *)(a3[4] + 16);
        else
          v70 = *(unsigned int *)(*(_QWORD *)v88 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 48LL),
          v70 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 492LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 360LL),
          a3 + 2);
        v32 = v93;
        v31 = v85;
      }
      v93 = v32 + 1;
      v12 = *a3;
      v92 = v12;
      v33 = a3[1];
      v91 = v33;
      if ( *(_DWORD *)v12 != 32
        && v31 > *(_DWORD *)(v33 + 28) - *(_DWORD *)(v33 + 24)
        && (v33 + *(unsigned __int16 *)(v33 + 20) != v12 || *(_DWORD *)(*(unsigned int *)(v12 + 4) + v12) != -1) )
      {
        if ( (v64 = *(_DWORD *)(v11 + 344), v30 >= v64) && a3[5] || *(_DWORD *)(v12 + 4) >= v64 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v33 + 32) )
          {
            v65 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(*(_QWORD *)v88 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 48LL),
              v65 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 492LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 360LL),
              a3 + 2);
            v110 = MoveAttributeToOwnRecord(a1, (__int64)&Bcb, (__int64)&v91, v85);
            v12 = v91 + *(unsigned __int16 *)(v91 + 20);
            v92 = v12;
            v91 = a3[1];
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v82;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
              v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v86 = v29;
            }
          }
        }
      }
      v109 = *(_QWORD *)(v12 + 16);
      v34 = (unsigned __int8)NtfsChangeAttributeSize(a1, v88[0]) == 0;
      v32 = v93;
      v31 = v85;
    }
    while ( v34 );
    v35 = *a3;
    v92 = v35;
    *(_QWORD *)v95 = a3[1];
    v91 = *(_QWORD *)v95;
    v97 = v35 - v95[0];
    v36 = v82;
    if ( v82 <= v83 )
    {
      if ( !v100 || v81 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_39;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        if ( v82 - *(_QWORD *)(v35 + 16) > 0xFFFFFFFFLL )
        {
          if ( v83 - v82 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_39;
          v82 = v83 - 0xFFFFFFFFLL;
        }
        else
        {
          if ( v29 <= (unsigned int)v94 >> 1 )
            goto LABEL_39;
          v102 = (unsigned int)v94 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v100 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
          {
            v102 = ((unsigned int)v94 >> 3) + ((unsigned int)v94 >> 2) + ((unsigned int)v94 >> 1);
          }
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
        v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v86 = v29;
        v36 = v82;
        goto LABEL_39;
      }
      if ( (*(_DWORD *)(v11 + 5184) & 1) != 0 )
      {
        v66 = *(_DWORD *)(v11 + 396)
            ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 672) + 1) >> *(_BYTE *)(v11 + 496)
            : (unsigned int)(((*(_DWORD *)(a2 + 672) + 1) << *(_DWORD *)(v11 + 496)) + *(_DWORD *)(v11 + 392) - 1);
        if ( v82 <= v66 && v66 <= *(_QWORD *)(v35 + 24) )
        {
          v82 = *(_QWORD *)(v35 + 24);
          SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
          v86 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v36 = v82;
          if ( v82 <= v66 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205018LL);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205018LL);
          }
          v35 = v92;
          *(_QWORD *)v95 = v91;
          v94 = v96;
          v29 = v86;
        }
      }
    }
LABEL_39:
    v37 = v36 - 1;
    if ( v37 != *(_QWORD *)(v35 + 24) && !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v35 + 16), v37, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205037LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205037LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v29 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v29 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v29);
    v84 = NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v35 + 16), &v82, PoolWithTag);
    v39 = *(unsigned __int16 *)(v35 + 32);
    v85 = v39;
    v40 = *(_DWORD *)(v35 + 4) - v39;
    if ( v40 > v29 )
      v40 = v29;
    v41 = RtlCompareMemory(PoolWithTag, (const void *)(v35 + v39), v40);
    v107 = v41;
    v42 = v41 + v85;
    v85 = v42;
    v108 = v42;
    LODWORD(v89) = v29 - v41;
    if ( v29 != v41 || *(_DWORD *)(v35 + 4) != v42 )
    {
      LODWORD(v43) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v45 = *(_BYTE *)(v11 + 492);
        v46 = v110;
      }
      else if ( a3[6] )
      {
        v45 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
        v46 = *(unsigned int *)(a3[4] + 16);
      }
      else
      {
        v44 = *(_QWORD *)(a2 + 168);
        v45 = *(_BYTE *)(*(_QWORD *)(v44 + 96) + 492LL);
        v46 = *(unsigned int *)(v44 + 8);
      }
      v47 = v46 << v45;
      if ( !Bcb )
        v43 = a3[2];
      Src = &PoolWithTag[v41];
      v49 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v43,
              9,
              (__int64)Src,
              v89,
              9,
              v35 + v42,
              *(_DWORD *)(v35 + 4) - v42,
              v47,
              v97,
              v42,
              *(_DWORD *)(v11 + 360));
      v50 = v95[0];
      *(_QWORD *)(*(_QWORD *)v95 + 8LL) = v49;
      LODWORD(Sizea) = v89;
      NtfsRestartChangeMapping(a1, v85, v50, v97, v85, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = P;
    }
    memset(
      (void *)(v35 + (unsigned int)*(unsigned __int16 *)(v35 + 32) + SizeForMappingPairs),
      0,
      v29 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v84
      && v100
      && !v81
      && a3[5]
      && a2 != *(_QWORD *)(v11 + 48)
      && (*(_QWORD *)(v35 + 16) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 488) != *(_QWORD *)(v35 + 24) + 1LL) )
    {
      NtfsMergeFileRecords(a1, a2);
    }
    v51 = 0;
    v104 = 0;
    v10 = *(_QWORD *)v88;
    while ( v82 < v83 )
    {
      v99.QuadPart = 0LL;
      if ( v111 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 205240LL);
        ExRaiseStatus(-1073741595);
      }
      v56 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v51 == 1 && (dword_1C008F250 & 8) == 0 )
      {
        v56 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              *a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*a3 + 16),
              *(_QWORD *)(*a3 + 24),
              *(_QWORD *)(a3[4] + 8),
              v80);
          }
          NtfsMergeFileRecords2(a1, a2);
          v56 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              *a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*a3 + 16),
              *(_QWORD *)(*a3 + 24),
              *(_QWORD *)(a3[4] + 8));
          }
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v56, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(*(_QWORD *)v95);
        CreateAttributeList(a1, v10, v95[0], 0, *(_QWORD *)(v10 + 8), 0LL, Size, (__int64)a3);
        NtfsCleanupAttributeContext(v71, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v82,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205349, v72, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032225LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205349LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205349LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      *(_QWORD *)v95 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v99);
      v91 = *(_QWORD *)v95;
      v57 = *(_QWORD *)v95 + *(unsigned __int16 *)(*(_QWORD *)v95 + 20LL);
      v92 = v57;
      *(_QWORD *)(v57 + 16) = ++v82;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v73 = *(_DWORD *)(v11 + 496);
        v74 = v99.QuadPart & 0xFFFFFFFFFFFFLL;
        v75 = *(_DWORD *)(v11 + 396) ? v74 >> v73 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v74 << v73);
        if ( v82 <= v75 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205419LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205419LL);
        }
      }
      v58 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82) + 7) & 0xFFFFFFF8);
      v103 = v58;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v57 + 16), v82 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205443LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205443LL);
      }
      *(_DWORD *)v57 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v57 + 4) = v58;
      *(_BYTE *)(v57 + 8) = 1;
      v59 = (_BYTE *)(v57 + 64);
      P = (PVOID)(v57 + 64);
      v60 = *(_WORD *)(a2 + 248);
      if ( v60 )
      {
        *(_BYTE *)(v57 + 9) = v60 >> 1;
        *(_WORD *)(v57 + 10) = 64;
        memmove(v59, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v59 += (*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v59;
      }
      *(_WORD *)(v57 + 12) = *(_WORD *)(a2 + 444);
      v61 = *(_QWORD *)v95;
      *(_WORD *)(v57 + 14) = *(_WORD *)(*(_QWORD *)v95 + 40LL);
      ++*(_WORD *)(v61 + 40);
      *(_WORD *)(v57 + 32) = (_WORD)v59 - v57;
      v62 = (_DWORD *)(v57 + *(unsigned int *)(v57 + 4));
      v105 = v62;
      *v62 = -1;
      v62[1] = 289896834;
      *(_DWORD *)(v61 + 24) = (_DWORD)v62 - v61 + 8;
      *v59 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v57 + 16), &v82, v59);
      *(_QWORD *)(v57 + 24) = v82;
      v63 = *(_QWORD *)v95;
      *(_QWORD *)(v63 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v11 + 48),
                               (_DWORD)Bcb,
                               2,
                               *(__int64 *)v95,
                               *(_DWORD *)(*(_QWORD *)v95 + 24LL),
                               0,
                               0LL,
                               0,
                               (v99.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
                               0,
                               0,
                               *(_DWORD *)(v11 + 360));
      a3[1] = v63;
      *a3 = v57;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4);
      v10 = *(_QWORD *)v88;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
        a1,
        *(_QWORD *)v88,
        (LARGE_INTEGER)v99.QuadPart,
        a3);
      v104 = ++v51;
    }
    if ( v51 && (dword_1C008F250 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v80) = v51;
        WPP_SF_qqqiiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1, a2);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqqiiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          *a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*a3 + 16),
          *(_QWORD *)(*a3 + 24),
          *(_QWORD *)(a3[4] + 8));
      }
    }
    v76 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v100 || (__int64)v112 <= *v100 )
      break;
    v9 = (__int64)v112 - *v100;
    NtfsCleanupAttributeContext(v76, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205638, v77, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032346LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205638LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205638LL);
    }
  }
}
