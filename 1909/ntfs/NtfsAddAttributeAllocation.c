/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00F0928
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C0108074 (NtfsReallocateRange.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     NtfsMoveAllocationRange @ 0x1C01C5380 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01CB368 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000E418 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqqiiiD @ 0x1C0040FB4 (WPP_SF_qqqiiiD.c)
 *     WPP_SF_qqqiiii @ 0x1C0041050 (WPP_SF_qqqiiii.c)
 *     WPP_SF_qqqiiiiD @ 0x1C00410EC (WPP_SF_qqqiiiiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C00D8C08 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeMapping @ 0x1C00F07A4 (NtfsRestartChangeMapping.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F21D0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F2570 (NtfsBuildMappingPairs.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsMergeFileRecords2 @ 0x1C0135FD8 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C0139A50 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C013C328 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C013C41C (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, PVOID *a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  LONGLONG v15; // rax
  int v16; // ecx
  LONGLONG v17; // r12
  int v18; // eax
  __int64 v19; // rcx
  LONGLONG v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // r13
  int v25; // ecx
  int v26; // edx
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // r13d
  unsigned int v31; // r12d
  int v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  bool v35; // zf
  __int64 *v36; // r12
  __int64 v37; // r8
  __int64 v38; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // r11d
  unsigned int v43; // r9d
  PVOID v44; // r10
  __int64 v45; // rdx
  char v46; // cl
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 *Src; // rbx
  LARGE_INTEGER v50; // rax
  __int64 v51; // rcx
  int v52; // r13d
  LONGLONG v53; // rdx
  int v54; // r9d
  unsigned int v55; // r12d
  LONGLONG v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rbx
  unsigned int v59; // r12d
  _BYTE *v60; // r12
  unsigned __int16 v61; // ax
  __int64 v62; // rcx
  _DWORD *v63; // rax
  LARGE_INTEGER *v64; // r12
  unsigned int v65; // eax
  __int64 v66; // r8
  __int64 v67; // rbx
  int v68; // r9d
  int v69; // r14d
  int v70; // edi
  __int64 v71; // r8
  __int64 v72; // rcx
  int v73; // r9d
  int v74; // ecx
  unsigned __int64 v75; // rdx
  __int64 v76; // rdx
  PVOID v77; // rcx
  int v78; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  __int64 v81; // [rsp+50h] [rbp-188h]
  char v82; // [rsp+70h] [rbp-168h]
  __int64 v83; // [rsp+78h] [rbp-160h] BYREF
  LONGLONG v84; // [rsp+80h] [rbp-158h] BYREF
  char v85; // [rsp+88h] [rbp-150h]
  int v86; // [rsp+8Ch] [rbp-14Ch]
  unsigned int v87; // [rsp+90h] [rbp-148h]
  int SizeForMappingPairs; // [rsp+94h] [rbp-144h]
  int v89[2]; // [rsp+98h] [rbp-140h]
  size_t v90; // [rsp+A0h] [rbp-138h]
  PVOID Bcb; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v92; // [rsp+B0h] [rbp-128h] BYREF
  __int64 *v93; // [rsp+B8h] [rbp-120h]
  int v94; // [rsp+C0h] [rbp-118h]
  __int64 v95; // [rsp+C8h] [rbp-110h]
  int v96[2]; // [rsp+D0h] [rbp-108h]
  unsigned int v97; // [rsp+D8h] [rbp-100h]
  int v98; // [rsp+DCh] [rbp-FCh]
  __int64 v99; // [rsp+E0h] [rbp-F8h]
  LARGE_INTEGER v100; // [rsp+E8h] [rbp-F0h] BYREF
  __int64 *v101; // [rsp+F0h] [rbp-E8h]
  PVOID P; // [rsp+F8h] [rbp-E0h]
  unsigned int v103; // [rsp+100h] [rbp-D8h]
  unsigned int v104; // [rsp+104h] [rbp-D4h]
  int v105; // [rsp+108h] [rbp-D0h]
  _DWORD *v106; // [rsp+110h] [rbp-C8h]
  int v107; // [rsp+118h] [rbp-C0h]
  int v108; // [rsp+11Ch] [rbp-BCh]
  unsigned int v109; // [rsp+120h] [rbp-B8h]
  __int64 v110; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v111; // [rsp+130h] [rbp-A8h]
  __int64 v112; // [rsp+138h] [rbp-A0h]
  _DWORD *v113; // [rsp+140h] [rbp-98h]
  LONGLONG v114; // [rsp+148h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v101 = a4;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v89 = v10;
  v11 = *(_QWORD *)(v10 + 96);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = (__int64 *)*a3;
    v93 = (__int64 *)*a3;
    if ( a3[6] )
      v13 = *((unsigned int *)a3[4] + 4);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      (LARGE_INTEGER)(v13 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v10 + 96) + 360LL),
      a3 + 2);
    v99 = (v12[5] >> *(_BYTE *)(v11 + 488)) - 1;
    v92 = (__int64)a3[1];
    v82 = 0;
    v15 = -1LL;
    v84 = -1LL;
    if ( v101 )
    {
      v15 = v9 + *v101 - 1;
      v84 = v15;
    }
    if ( v15 > v99 || !v101 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v84, &v114) )
    {
      v16 = *(_DWORD *)(a2 + 436);
      if ( v16 )
      {
        v56 = v84;
        if ( v99 > v84 )
          v56 = v99;
        v84 = v56;
        LODWORD(v84) = (((unsigned int)(v16 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v56;
        if ( v84 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
        {
          LOBYTE(v14) = 1;
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v84 + 1, 0x7FFFFFFFFFFFFFFFLL, v14, 0);
        }
      }
    }
    if ( v84 > v99 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
        NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v17 = (v84 + 1) << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 488LL);
      v18 = *(_DWORD *)(a2 + 184);
      if ( (v18 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v17 && *(_QWORD *)(a2 + 448) > v17 )
      {
        if ( (v18 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 204523LL);
          v12 = v93;
        }
        *(_QWORD *)(a2 + 448) = v17;
      }
      *(_QWORD *)(a2 + 24) = v17;
      v82 = 1;
    }
    if ( v82 || (v19 = 33023LL, (*((_WORD *)v12 + 6) & 0x80FF) != 0) && v12[8] != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    v20 = v12[3];
    if ( v20 != v99 && v84 > v20 )
    {
      NtfsCleanupAttributeContext(v19, a3);
      memset(a3, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v84,
              0,
              0LL,
              0,
              (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204559, v54, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F0FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204559LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204559LL);
      }
      v12 = (__int64 *)*a3;
      v93 = (__int64 *)*a3;
      v92 = (__int64)a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v21 = *(_QWORD *)(a2 + 480);
      if ( v21 )
      {
        v22 = v12[2];
        if ( v22 < *(_QWORD *)(v21 + 64) )
        {
          *(_QWORD *)(v21 + 64) = v22;
          v21 = *(_QWORD *)(a2 + 480);
        }
        if ( v84 > *(_QWORD *)(v21 + 72) )
        {
          *(_QWORD *)(v21 + 72) = v84;
          v21 = *(_QWORD *)(a2 + 480);
        }
        v23 = v12[3];
        if ( v23 > *(_QWORD *)(v21 + 72) )
          *(_QWORD *)(v21 + 72) = v23;
      }
    }
    v24 = v101;
    if ( v101 )
    {
      v53 = v84;
      if ( v12[3] > v84 )
        v53 = v12[3];
      v84 = v53;
    }
    v106 = (_DWORD *)v12[2];
    v113 = v106;
    v25 = *((unsigned __int16 *)v12 + 5);
    if ( !(_WORD)v25 )
      v25 = *((unsigned __int16 *)v12 + 16);
    v26 = v25 + 8;
    if ( !a6 )
      v26 = v25;
    LODWORD(v90) = v26;
    v27 = *(_DWORD *)(v11 + 360)
        - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - v26
        - 64;
    v95 = v27;
    v97 = v27;
    v28 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v112 = v28;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && v28 != a2 && !v24 )
    {
      v55 = v27 - *(_DWORD *)(v11 + 504);
      v95 = v55;
      v97 = v55;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v83);
    v29 = 4294967288LL;
    v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v87 = v30;
    v31 = v30 + v90 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    v104 = v31;
    v32 = v31 - *((_DWORD *)v12 + 1);
    v86 = v32;
    v107 = v32;
    v33 = 0;
    v94 = 0;
    do
    {
      if ( v33 )
      {
        NtfsCleanupAttributeContext(v29, a3);
        memset(a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v89,
                (_DWORD *)(*(_QWORD *)v89 + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                (__int64)&v110,
                0,
                0LL,
                0,
                (__int64)a3) )
        {
          v69 = v89[0];
          v70 = v89[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204723, v68, *(_QWORD *)v89 + 8LL, *(__int64 *)v89, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031FB3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 204723LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v70, v69, 204723LL);
        }
        if ( a3[6] )
          v71 = *((unsigned int *)a3[4] + 4);
        else
          v71 = *(unsigned int *)(*(_QWORD *)v89 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 96LL) + 48LL),
          (LARGE_INTEGER)(v71 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v89 + 96LL) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 96LL) + 360LL),
          a3 + 2);
        v33 = v94;
        v32 = v86;
      }
      v94 = v33 + 1;
      v12 = (__int64 *)*a3;
      v93 = v12;
      v34 = (__int64)a3[1];
      v92 = v34;
      if ( *(_DWORD *)v12 != 32
        && v32 > *(_DWORD *)(v34 + 28) - *(_DWORD *)(v34 + 24)
        && ((__int64 *)(v34 + *(unsigned __int16 *)(v34 + 20)) != v12
         || *(_DWORD *)((char *)v12 + *((unsigned int *)v12 + 1)) != -1) )
      {
        if ( (v65 = *(_DWORD *)(v11 + 344), v31 >= v65) && a3[5] || *((_DWORD *)v12 + 1) >= v65 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v34 + 32) )
          {
            v66 = a3[6] ? *((unsigned int *)a3[4] + 4) : *(unsigned int *)(*(_QWORD *)v89 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 96LL) + 48LL),
              (LARGE_INTEGER)(v66 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v89 + 96LL) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 96LL) + 360LL),
              a3 + 2);
            v111 = MoveAttributeToOwnRecord(a1, v89[0], v12, (__int64)a3, (__int64)&Bcb, (__int64)&v92, v86);
            v12 = (__int64 *)(v92 + *(unsigned __int16 *)(v92 + 20));
            v93 = v12;
            v92 = (__int64)a3[1];
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v83;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v83);
              v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v87 = v30;
            }
          }
        }
      }
      v110 = v12[2];
      v35 = NtfsChangeAttributeSize(a1, *(__int64 *)v89, v31, (__int64 *)a3) == 0;
      v33 = v94;
      v32 = v86;
    }
    while ( v35 );
    v36 = (__int64 *)*a3;
    v93 = v36;
    *(_QWORD *)v96 = a3[1];
    v92 = *(_QWORD *)v96;
    v98 = (_DWORD)v36 - v96[0];
    v37 = v83;
    if ( v83 <= v84 )
    {
      if ( !v101 || v82 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_39;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        if ( v83 - v36[2] > 0xFFFFFFFFLL )
        {
          if ( v84 - v83 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_39;
          v83 = v84 - 0xFFFFFFFFLL;
        }
        else
        {
          if ( v30 <= (unsigned int)v95 >> 1 )
            goto LABEL_39;
          v103 = (unsigned int)v95 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v101 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
          {
            v103 = ((unsigned int)v95 >> 3) + ((unsigned int)v95 >> 2) + ((unsigned int)v95 >> 1);
          }
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v83);
        v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v87 = v30;
        v37 = v83;
        goto LABEL_39;
      }
      if ( (*(_DWORD *)(v11 + 5184) & 1) != 0 )
      {
        v67 = *(_DWORD *)(v11 + 396)
            ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 672) + 1) >> *(_BYTE *)(v11 + 496)
            : (unsigned int)(((*(_DWORD *)(a2 + 672) + 1) << *(_DWORD *)(v11 + 496)) + *(_DWORD *)(v11 + 392) - 1);
        if ( v83 <= v67 && v67 <= v36[3] )
        {
          v83 = v36[3];
          SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v83);
          v87 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v37 = v83;
          if ( v83 <= v67 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205025LL);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205025LL);
          }
          v36 = v93;
          *(_QWORD *)v96 = v92;
          v95 = v97;
          v30 = v87;
        }
      }
    }
LABEL_39:
    v38 = v37 - 1;
    if ( v38 != v36[3] && !NtfsDefineNtfsMcbRange(a2 + 384, v36[2], v38, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205044LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205044LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v30 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v30 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v30);
    v85 = NtfsBuildMappingPairs(a1, a2 + 384, v36[2], &v83, PoolWithTag);
    v40 = *((unsigned __int16 *)v36 + 16);
    v86 = v40;
    v41 = *((_DWORD *)v36 + 1) - v40;
    if ( v41 > v30 )
      v41 = v30;
    v42 = RtlCompareMemory(PoolWithTag, (char *)v36 + v40, v41);
    v108 = v42;
    v43 = v42 + v86;
    v86 = v43;
    v109 = v43;
    LODWORD(v90) = v30 - v42;
    if ( v30 != v42 || *((_DWORD *)v36 + 1) != v43 )
    {
      v44 = Bcb;
      if ( Bcb )
      {
        v46 = *(_BYTE *)(v11 + 492);
        v47 = v111;
      }
      else if ( a3[6] )
      {
        v46 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
        v47 = *((unsigned int *)a3[4] + 4);
      }
      else
      {
        v45 = *(_QWORD *)(a2 + 168);
        v46 = *(_BYTE *)(*(_QWORD *)(v45 + 96) + 492LL);
        v47 = *(unsigned int *)(v45 + 8);
      }
      v48 = v47 << v46;
      if ( !Bcb )
        v44 = a3[2];
      Src = (__int64 *)&PoolWithTag[v42];
      v50 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v44,
              9,
              Src,
              v90,
              9,
              (__int64 *)((char *)v36 + v43),
              *((_DWORD *)v36 + 1) - v43,
              v48,
              v98,
              v43,
              *(_DWORD *)(v11 + 360));
      v51 = *(_QWORD *)v96;
      *(LARGE_INTEGER *)(*(_QWORD *)v96 + 8LL) = v50;
      LODWORD(Sizea) = v90;
      NtfsRestartChangeMapping(a1, (unsigned int)v86, v51, v98, v86, Src, Sizea, *(_QWORD *)(a2 + 168) + 8LL, a2);
      PoolWithTag = P;
    }
    memset(
      (char *)v36 + (unsigned int)*((unsigned __int16 *)v36 + 16) + SizeForMappingPairs,
      0,
      v30 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v85
      && v101
      && !v82
      && a3[5]
      && a2 != *(_QWORD *)(v11 + 48)
      && (v36[2] || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 488) != v36[3] + 1) )
    {
      NtfsMergeFileRecords(a1, a2);
    }
    v52 = 0;
    v105 = 0;
    v10 = *(_QWORD *)v89;
    while ( v83 < v84 )
    {
      v100.QuadPart = 0LL;
      if ( v112 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 205247LL);
        ExRaiseStatus(-1073741595);
      }
      v57 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        Size = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v52 == 1 && (dword_1C008F250 & 8) == 0 )
      {
        v57 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqqiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)*a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *((_QWORD *)*a3 + 2),
              *((_QWORD *)*a3 + 3),
              *((_QWORD *)a3[4] + 1),
              v81);
          }
          NtfsMergeFileRecords2(a1, a2);
          v57 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqqiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)*a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *((_QWORD *)*a3 + 2),
              *((_QWORD *)*a3 + 3),
              *((_QWORD *)a3[4] + 1));
          }
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v57, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(*(_QWORD *)v96);
        CreateAttributeList(a1, v10, v96[0], 0, *(_QWORD *)(v10 + 8), 0LL, Size, (__int64)a3);
        NtfsCleanupAttributeContext(v72, a3);
        memset(a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                (__int64)&v83,
                0,
                0LL,
                0,
                (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205356, v73, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003222CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205356LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205356LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      *(_QWORD *)v96 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v100);
      v92 = *(_QWORD *)v96;
      v58 = *(_QWORD *)v96 + *(unsigned __int16 *)(*(_QWORD *)v96 + 20LL);
      v93 = (__int64 *)v58;
      *(_QWORD *)(v58 + 16) = ++v83;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v74 = *(_DWORD *)(v11 + 496);
        v75 = v100.QuadPart & 0xFFFFFFFFFFFFLL;
        v76 = *(_DWORD *)(v11 + 396) ? v75 >> v74 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v75 << v74);
        if ( v83 <= v76 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 205426LL);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205426LL);
        }
      }
      v59 = ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v83) + 7) & 0xFFFFFFF8);
      v104 = v59;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v58 + 16), v83 - 1, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 205450LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205450LL);
      }
      *(_DWORD *)v58 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v58 + 4) = v59;
      *(_BYTE *)(v58 + 8) = 1;
      v60 = (_BYTE *)(v58 + 64);
      P = (PVOID)(v58 + 64);
      v61 = *(_WORD *)(a2 + 248);
      if ( v61 )
      {
        *(_BYTE *)(v58 + 9) = v61 >> 1;
        *(_WORD *)(v58 + 10) = 64;
        memmove(v60, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v60 += (*(unsigned __int16 *)(a2 + 248) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v60;
      }
      *(_WORD *)(v58 + 12) = *(_WORD *)(a2 + 444);
      v62 = *(_QWORD *)v96;
      *(_WORD *)(v58 + 14) = *(_WORD *)(*(_QWORD *)v96 + 40LL);
      ++*(_WORD *)(v62 + 40);
      *(_WORD *)(v58 + 32) = (_WORD)v60 - v58;
      v63 = (_DWORD *)(v58 + *(unsigned int *)(v58 + 4));
      v106 = v63;
      *v63 = -1;
      v63[1] = 289896834;
      *(_DWORD *)(v62 + 24) = (_DWORD)v63 - v62 + 8;
      *v60 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v58 + 16), &v83, v60);
      *(_QWORD *)(v58 + 24) = v83;
      v64 = *(LARGE_INTEGER **)v96;
      v64[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v11 + 48),
                 Bcb,
                 2,
                 *(__int64 **)v96,
                 *(_DWORD *)(*(_QWORD *)v96 + 24LL),
                 0,
                 0LL,
                 0,
                 (v100.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
                 0,
                 0,
                 *(_DWORD *)(v11 + 360));
      a3[1] = v64;
      *a3 = (PVOID)v58;
      a3[4] = (char *)a3[4] + *((unsigned __int16 *)a3[4] + 2);
      v10 = *(_QWORD *)v89;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
        a1,
        *(_QWORD *)v89,
        (LARGE_INTEGER)v100.QuadPart,
        a3);
      v105 = ++v52;
    }
    if ( v52 && (dword_1C008F250 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v81) = v52;
        WPP_SF_qqqiiiiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1, a2);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qqqiiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)*a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *((_QWORD *)*a3 + 2),
          *((_QWORD *)*a3 + 3),
          *((_QWORD *)a3[4] + 1));
      }
    }
    v77 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v101 || (__int64)v113 <= *v101 )
      break;
    v9 = (__int64)v113 - *v101;
    NtfsCleanupAttributeContext((__int64)v77, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)a3)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205645, v78, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003234DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205645LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 205645LL);
    }
  }
}
