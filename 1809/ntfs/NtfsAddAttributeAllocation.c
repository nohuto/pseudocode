/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00B68E4
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006198 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00066BC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqqiiiD @ 0x1C003F750 (WPP_SF_qqqiiiD.c)
 *     WPP_SF_qqqiiii @ 0x1C003F7EC (WPP_SF_qqqiiii.c)
 *     WPP_SF_qqqiiiiD @ 0x1C003F888 (WPP_SF_qqqiiiiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B80F0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B84A0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8780 (NtfsRestartChangeMapping.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C0115F1C (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C01438EC (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C01446B8 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C01447AC (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 *__fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char **a5, char a6)
{
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // rax
  int v15; // ecx
  LONGLONG v16; // rdx
  __int64 v17; // rcx
  LONGLONG v18; // rax
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  LONGLONG v23; // rdx
  int v24; // r15d
  int v25; // r9d
  int v26; // edx
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // r15d
  unsigned int v31; // r12d
  int v32; // r8d
  int v33; // eax
  int v34; // r9d
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned int v37; // eax
  __int64 v38; // r8
  bool v39; // zf
  __int64 v40; // r12
  __int64 v41; // r8
  int v42; // eax
  unsigned int v43; // edx
  __int64 v44; // rbx
  __int64 v45; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v47; // rdx
  unsigned int v48; // ecx
  int v49; // edx
  unsigned int v50; // r9d
  __int64 v51; // r10
  char v52; // cl
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // r8
  _BYTE *Src; // rbx
  __int64 v57; // rax
  int v58; // r8d
  int v59; // ebx
  __int64 v60; // r15
  PDEVICE_OBJECT v61; // rcx
  __int64 v62; // rcx
  int v63; // r9d
  __int64 v64; // rbx
  int v65; // ecx
  unsigned __int64 v66; // rdx
  __int64 v67; // rdx
  unsigned int v68; // r15d
  _BYTE *v69; // r15
  unsigned __int16 v70; // ax
  __int64 v71; // rdx
  char *v72; // rcx
  PVOID v73; // rcx
  __int64 *result; // rax
  int v75; // r9d
  int v76; // esi
  int v77; // r14d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  __int64 v80; // [rsp+50h] [rbp-188h]
  char v81; // [rsp+70h] [rbp-168h]
  __int64 v82; // [rsp+78h] [rbp-160h] BYREF
  int v83; // [rsp+80h] [rbp-158h]
  LONGLONG v84; // [rsp+88h] [rbp-150h] BYREF
  char v85; // [rsp+90h] [rbp-148h]
  unsigned int v86; // [rsp+94h] [rbp-144h]
  int SizeForMappingPairs; // [rsp+98h] [rbp-140h]
  int v88[2]; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v90; // [rsp+B0h] [rbp-128h] BYREF
  int v91; // [rsp+B8h] [rbp-120h]
  __int64 v92; // [rsp+C0h] [rbp-118h]
  int v93[2]; // [rsp+C8h] [rbp-110h]
  __int64 *v94; // [rsp+D0h] [rbp-108h]
  char *v95; // [rsp+D8h] [rbp-100h]
  unsigned int v96; // [rsp+E0h] [rbp-F8h]
  int v97; // [rsp+E4h] [rbp-F4h]
  int v98; // [rsp+E8h] [rbp-F0h]
  __int64 v99; // [rsp+F0h] [rbp-E8h]
  _BYTE *v100; // [rsp+F8h] [rbp-E0h]
  LARGE_INTEGER v101; // [rsp+100h] [rbp-D8h] BYREF
  unsigned int v102; // [rsp+108h] [rbp-D0h]
  int v103; // [rsp+10Ch] [rbp-CCh]
  unsigned int v104; // [rsp+110h] [rbp-C8h]
  int v105; // [rsp+114h] [rbp-C4h]
  int v106; // [rsp+118h] [rbp-C0h]
  unsigned int v107; // [rsp+11Ch] [rbp-BCh]
  __int64 v108; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v109; // [rsp+128h] [rbp-B0h]
  __int64 v110; // [rsp+130h] [rbp-A8h]
  char *v111; // [rsp+138h] [rbp-A0h]
  __int64 v112; // [rsp+140h] [rbp-98h]
  LONGLONG v113; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v94 = a4;
  v95 = 0LL;
  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v88 = v9;
  v10 = *(_QWORD *)(v9 + 96);
  if ( a5 )
    v95 = *a5;
  while ( 1 )
  {
    v11 = *a3;
    if ( a3[6] )
      v12 = *(unsigned int *)(a3[4] + 16);
    else
      v12 = *(unsigned int *)(v9 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
      v12 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v9 + 96) + 352LL),
      a3 + 2);
    v13 = (*(__int64 *)(v11 + 40) >> *(_BYTE *)(v10 + 480)) - 1;
    v112 = v13;
    v90 = a3[1];
    v81 = 0;
    v14 = -1LL;
    v84 = -1LL;
    if ( v94 )
    {
      v14 = (__int64)&v95[*v94 - 1];
      v84 = v14;
    }
    if ( v14 > v13 || !v94 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v84, &v113) )
    {
      v15 = *(_DWORD *)(a2 + 436);
      if ( v15 )
      {
        v16 = v84;
        if ( v13 > v84 )
          v16 = v13;
        v84 = v16;
        LODWORD(v84) = (((unsigned int)(v15 + *(_DWORD *)(v10 + 472)) >> *(_DWORD *)(v10 + 480)) - 1) | v16;
        if ( v84 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v84 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    if ( v84 > v13 )
    {
      *(_QWORD *)(a2 + 24) = (v84 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 480LL);
      v81 = 1;
    }
    if ( v81 || (v17 = 33023LL, (*(_WORD *)(v11 + 12) & 0x80FF) != 0) && *(_QWORD *)(v11 + 64) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != v13 && v84 > v18 )
    {
      NtfsCleanupAttributeContext(v17, a3);
      memset(a3, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (PCUNICODE_STRING)(a2 + 248),
                               (__int64)&v84,
                               0,
                               0LL,
                               0,
                               (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204506, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031EDALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204506LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204506LL);
      }
      v11 = *a3;
      v99 = *a3;
      v90 = a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v20 = *(_QWORD *)(a2 + 480);
      if ( v20 )
      {
        v21 = *(_QWORD *)(v11 + 16);
        if ( v21 < *(_QWORD *)(v20 + 64) )
        {
          *(_QWORD *)(v20 + 64) = v21;
          v20 = *(_QWORD *)(a2 + 480);
        }
        if ( v84 > *(_QWORD *)(v20 + 72) )
        {
          *(_QWORD *)(v20 + 72) = v84;
          v20 = *(_QWORD *)(a2 + 480);
        }
        v22 = *(_QWORD *)(v11 + 24);
        if ( v22 > *(_QWORD *)(v20 + 72) )
          *(_QWORD *)(v20 + 72) = v22;
      }
    }
    if ( v94 )
    {
      v23 = v84;
      if ( *(_QWORD *)(v11 + 24) > v84 )
        v23 = *(_QWORD *)(v11 + 24);
      v84 = v23;
    }
    v95 = *(char **)(v11 + 16);
    v111 = v95;
    v24 = *(unsigned __int16 *)(v11 + 10);
    if ( !(_WORD)v24 )
      v24 = *(unsigned __int16 *)(v11 + 32);
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_792430907_62820501_FeatureDescriptorDetails)
      && *(_WORD *)(v11 + 10)
      && *(unsigned __int16 *)(v11 + 32) != v24 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204588, v25, v9 + 8, v9, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0xD500031F2CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204588LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 204588LL);
    }
    v26 = v24 + 8;
    if ( !a6 )
      v26 = v24;
    v83 = v26;
    v27 = *(_DWORD *)(v10 + 352)
        - ((2 * (*(_DWORD *)(v10 + 352) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v26
        - 64;
    v92 = v27;
    v96 = v27;
    v28 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v110 = v28;
    if ( a2 == *(_QWORD *)(v10 + 48) && a3[5] && v28 != a2 && !v94 )
    {
      v92 = (unsigned int)(v27 - *(_DWORD *)(v10 + 496));
      v96 = v92;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
    v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v86 = v30;
    v31 = v30 + v83 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v104 = v31;
    v32 = v31 - *(_DWORD *)(v11 + 4);
    v83 = v32;
    v105 = v32;
    v33 = 0;
    v91 = 0;
    do
    {
      if ( v33 )
      {
        NtfsCleanupAttributeContext(v29, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v88[0],
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v108,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3) )
        {
          v76 = v88[0];
          v77 = v88[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204693, v34, *(_QWORD *)v88 + 8LL, *(__int64 *)v88, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x3A00031F95LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204693LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v77, v76, 204693LL);
        }
        if ( a3[6] )
          v35 = *(unsigned int *)(a3[4] + 16);
        else
          v35 = *(unsigned int *)(*(_QWORD *)v88 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 48LL),
          v35 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 484LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 352LL),
          a3 + 2);
        v33 = v91;
        v32 = v83;
      }
      v91 = v33 + 1;
      v11 = *a3;
      v99 = v11;
      v36 = a3[1];
      v90 = v36;
      if ( *(_DWORD *)v11 != 32
        && v32 > *(_DWORD *)(v36 + 28) - *(_DWORD *)(v36 + 24)
        && (v36 + *(unsigned __int16 *)(v36 + 20) != v11 || *(_DWORD *)(*(unsigned int *)(v11 + 4) + v11) != -1) )
      {
        if ( (v37 = *(_DWORD *)(v10 + 336), v31 >= v37) && a3[5] || *(_DWORD *)(v11 + 4) >= v37 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v36 + 32) )
          {
            v38 = a3[6] ? *(unsigned int *)(a3[4] + 16) : *(unsigned int *)(*(_QWORD *)v88 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 48LL),
              v38 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 484LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v88 + 96LL) + 352LL),
              a3 + 2);
            v109 = MoveAttributeToOwnRecord(a1, (__int64)&Bcb, (__int64)&v90, v83);
            v11 = v90 + *(unsigned __int16 *)(v90 + 20);
            v99 = v11;
            v90 = a3[1];
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v82;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
              v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v86 = v30;
            }
          }
        }
      }
      v108 = *(_QWORD *)(v11 + 16);
      v39 = (unsigned __int8)NtfsChangeAttributeSize(a1, v88[0]) == 0;
      v33 = v91;
      v32 = v83;
    }
    while ( v39 );
    v40 = *a3;
    v99 = v40;
    *(_QWORD *)v93 = a3[1];
    v90 = *(_QWORD *)v93;
    v97 = v40 - v93[0];
    v41 = v82;
    if ( v82 <= v84 )
    {
      if ( !v94 || v81 )
      {
        if ( a2 != *(_QWORD *)(v10 + 48) )
          goto LABEL_95;
LABEL_87:
        if ( (*(_DWORD *)(v10 + 5168) & 1) != 0 )
        {
          v42 = *(_DWORD *)(v10 + 488);
          v43 = *(_DWORD *)(a2 + 672) + 1;
          v44 = *(_DWORD *)(v10 + 388) ? (unsigned __int64)v43 >> v42 : (v43 << v42) + *(_DWORD *)(v10 + 384) - 1;
          if ( v82 <= v44 && v44 <= *(_QWORD *)(v40 + 24) )
          {
            v82 = *(_QWORD *)(v40 + 24);
            SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
            v86 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
            _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
            v41 = v82;
            if ( v82 <= v44 )
            {
              _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 204995LL);
              NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204995LL);
            }
            v40 = v99;
            *(_QWORD *)v93 = v90;
            v92 = v96;
            v30 = v86;
          }
        }
        goto LABEL_95;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
        goto LABEL_87;
      if ( v82 - *(_QWORD *)(v40 + 16) <= 0xFFFFFFFFLL )
      {
        if ( v30 > (unsigned int)v92 >> 1 )
        {
          v102 = (unsigned int)v92 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v94 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v10 + 472)) >> *(_BYTE *)(v10 + 480) )
          {
            v102 = ((unsigned int)v92 >> 3) + ((unsigned int)v92 >> 2) + ((unsigned int)v92 >> 1);
          }
          goto LABEL_85;
        }
      }
      else if ( v84 - v82 + 1 < 0xFFFFFFFFLL )
      {
        v82 = v84 - 0xFFFFFFFFLL;
LABEL_85:
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82);
        v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v86 = v30;
        v41 = v82;
      }
    }
LABEL_95:
    v45 = v41 - 1;
    if ( v45 != *(_QWORD *)(v40 + 24) && !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v40 + 16), v45, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205014LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205014LL);
    }
    PoolWithTag = Source1;
    v100 = Source1;
    if ( v30 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v30 + 8, 0x4146744Eu);
      v100 = PoolWithTag;
    }
    memset(PoolWithTag, 0, v30);
    v85 = NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v40 + 16), &v82, PoolWithTag);
    v47 = *(unsigned __int16 *)(v40 + 32);
    v83 = v47;
    v48 = *(_DWORD *)(v40 + 4) - v47;
    if ( v48 > v30 )
      v48 = v30;
    v49 = RtlCompareMemory(PoolWithTag, (const void *)(v40 + v47), v48);
    v106 = v49;
    v50 = v49 + v83;
    v83 = v50;
    v107 = v50;
    v103 = v30 - v49;
    if ( v30 != v49 || *(_DWORD *)(v40 + 4) != v50 )
    {
      LODWORD(v51) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v52 = *(_BYTE *)(v10 + 484);
        v53 = v109;
      }
      else
      {
        v54 = *(_QWORD *)(a2 + 168);
        v52 = *(_BYTE *)(*(_QWORD *)(v54 + 96) + 484LL);
        if ( a3[6] )
          v53 = *(unsigned int *)(a3[4] + 16);
        else
          v53 = *(unsigned int *)(v54 + 8);
      }
      v55 = v53 << v52;
      if ( !Bcb )
        v51 = a3[2];
      Src = &PoolWithTag[v49];
      v57 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v10 + 48),
              v51,
              9,
              (__int64)Src,
              v30 - v49,
              9,
              v40 + v50,
              *(_DWORD *)(v40 + 4) - v50,
              v55,
              v97,
              v50,
              *(_DWORD *)(v10 + 352));
      v58 = v93[0];
      *(_QWORD *)(*(_QWORD *)v93 + 8LL) = v57;
      LODWORD(Sizea) = v103;
      NtfsRestartChangeMapping(a1, v83, v58, v97, v83, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = v100;
    }
    memset(
      (void *)(v40 + (unsigned int)*(unsigned __int16 *)(v40 + 32) + SizeForMappingPairs),
      0,
      v30 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v85
      && v94
      && !v81
      && a3[5]
      && a2 != *(_QWORD *)(v10 + 48)
      && (*(_QWORD *)(v40 + 16) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v10 + 480) != *(_QWORD *)(v40 + 24) + 1LL) )
    {
      NtfsMergeFileRecords(a1);
    }
    v59 = 0;
    v98 = 0;
    v9 = *(_QWORD *)v88;
    v60 = *(_QWORD *)v93;
    while ( v82 < v84 )
    {
      if ( v110 == a2 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 205217LL);
        ExRaiseStatus(-1073741595);
      }
      v61 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v59 == 1 && (dword_1C0090350 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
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
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(*a3 + 16),
            *(_QWORD *)(*a3 + 24),
            *(_QWORD *)(a3[4] + 8));
        }
        NtfsMergeFileRecords2(a1);
        v61 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqiiii(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            *a3,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(*a3 + 16),
            *(_QWORD *)(*a3 + 24),
            *(_QWORD *)(a3[4] + 8));
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v61, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(v60);
        CreateAttributeList(a1, v9, v60, 0, *(_QWORD *)(v9 + 8), 0LL, Size, (__int64)a3);
        NtfsCleanupAttributeContext(v62, a3);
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
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205326, v63, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003220ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205326LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205326LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      *(_QWORD *)v93 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v101);
      v90 = *(_QWORD *)v93;
      v64 = *(_QWORD *)v93 + *(unsigned __int16 *)(*(_QWORD *)v93 + 20LL);
      v99 = v64;
      *(_QWORD *)(v64 + 16) = ++v82;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v65 = *(_DWORD *)(v10 + 488);
        v66 = v101.QuadPart & 0xFFFFFFFFFFFFLL;
        v67 = *(_DWORD *)(v10 + 388) ? v66 >> v65 : (unsigned int)(*(_DWORD *)(v10 + 384) - 1) + (v66 << v65);
        if ( v82 <= v67 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205396LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205396LL);
        }
      }
      v68 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v82) + 7) & 0xFFFFFFF8);
      v104 = v68;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v64 + 16), v82 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205420LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205420LL);
      }
      *(_DWORD *)v64 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v64 + 4) = v68;
      *(_BYTE *)(v64 + 8) = 1;
      v69 = (_BYTE *)(v64 + 64);
      v100 = (_BYTE *)(v64 + 64);
      v70 = *(_WORD *)(a2 + 248);
      if ( v70 )
      {
        *(_BYTE *)(v64 + 9) = v70 >> 1;
        *(_WORD *)(v64 + 10) = 64;
        memmove((void *)(v64 + 64), *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v69 += (*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        v100 = v69;
      }
      *(_WORD *)(v64 + 12) = *(_WORD *)(a2 + 444);
      v71 = *(_QWORD *)v93;
      *(_WORD *)(v64 + 14) = *(_WORD *)(*(_QWORD *)v93 + 40LL);
      ++*(_WORD *)(v71 + 40);
      *(_WORD *)(v64 + 32) = (_WORD)v69 - v64;
      v72 = (char *)(v64 + *(unsigned int *)(v64 + 4));
      v95 = v72;
      *(_DWORD *)v72 = -1;
      *((_DWORD *)v72 + 1) = 289896834;
      *(_DWORD *)(v71 + 24) = (_DWORD)v72 - v71 + 8;
      *v69 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v64 + 16), &v82, v69);
      *(_QWORD *)(v64 + 24) = v82;
      v60 = *(_QWORD *)v93;
      *(_QWORD *)(v60 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v10 + 48),
                               (_DWORD)Bcb,
                               2,
                               *(__int64 *)v93,
                               *(_DWORD *)(*(_QWORD *)v93 + 24LL),
                               0,
                               0LL,
                               0,
                               (v101.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 484),
                               0,
                               0,
                               *(_DWORD *)(v10 + 352));
      a3[1] = v60;
      *a3 = v64;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4);
      NtfsAddToAttributeList(a1);
      v59 = ++v98;
    }
    if ( v59 && (dword_1C0090350 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v80) = v59;
        WPP_SF_qqqiiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqqiiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          *a3,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*a3 + 16),
          *(_QWORD *)(*a3 + 24),
          *(_QWORD *)(a3[4] + 8),
          v80);
      }
    }
    v73 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    result = v94;
    if ( !v94 )
      return result;
    result = (__int64 *)*v94;
    if ( (__int64)v111 <= *v94 )
      return result;
    v95 = (char *)(v111 - (char *)result);
    NtfsCleanupAttributeContext(v73, a3);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205615, v75, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003232FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205615LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205615LL);
    }
  }
}
