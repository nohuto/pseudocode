/*
 * XREFs of NtfsQueryDaxExtentsInternal @ 0x1C020BD2C
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C021D54C (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0003380 (NtfsGetIoAtEof.c)
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0006398 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsInitializeIoContext @ 0x1C0017B58 (NtfsInitializeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00289F4 (NtfsUnlockFsRtlHeader.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     WPP_SF_DDDi @ 0x1C00482D0 (WPP_SF_DDDi.c)
 *     WPP_SF_DDi @ 0x1C0048344 (WPP_SF_DDi.c)
 *     WPP_SF_iD @ 0x1C0048404 (WPP_SF_iD_ea_1C0048404.c)
 *     WPP_SF_idd @ 0x1C0048460 (WPP_SF_idd.c)
 *     WPP_SF_iiiiiii @ 0x1C00484C8 (WPP_SF_iiiiiii.c)
 *     WPP_SF_qiiiii @ 0x1C0048564 (WPP_SF_qiiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C00633F8 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsZeroData @ 0x1C01590C8 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsQueryDaxExtentsInternal(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        _DWORD *a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v11; // r15
  char *v12; // r14
  unsigned int v13; // ecx
  unsigned int v14; // edx
  _DWORD *PoolWithTag; // r12
  __int64 v17; // rcx
  BOOLEAN v18; // al
  int v19; // eax
  int v20; // ebx
  __int64 v21; // r8
  signed int v22; // eax
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // r9
  char v26; // cl
  __int64 v27; // r9
  LONGLONG v28; // r13
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 *v32; // r12
  __int64 v33; // r15
  char v34; // cl
  __int64 v35; // r8
  LONGLONG v36; // r15
  LONGLONG v37; // rbx
  __int64 v38; // r9
  char v39; // r11
  LONGLONG v40; // r13
  __int64 v41; // r9
  int v42; // ebx
  __int64 v43; // rdx
  LONGLONG v44; // r8
  __int64 v45; // r15
  __int64 v46; // r10
  _DWORD *v47; // r8
  LONGLONG v48; // r9
  bool v49; // sf
  unsigned int v50; // r8d
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // r8
  int v54; // r9d
  unsigned __int16 v55; // dx
  unsigned int v56; // r12d
  unsigned int i; // r15d
  __int64 v58; // r12
  __int64 v59; // r15
  unsigned int v60; // r9d
  __int64 v61; // r8
  unsigned int j; // edx
  int v63; // eax
  __int64 v64; // [rsp+20h] [rbp-1B8h]
  int v65[2]; // [rsp+28h] [rbp-1B0h]
  LONGLONG v66; // [rsp+30h] [rbp-1A8h]
  LONGLONG v67; // [rsp+38h] [rbp-1A0h]
  __int64 v68; // [rsp+40h] [rbp-198h]
  __int64 v69; // [rsp+48h] [rbp-190h]
  char v70; // [rsp+50h] [rbp-188h]
  char v71; // [rsp+52h] [rbp-186h] BYREF
  BOOLEAN v72; // [rsp+53h] [rbp-185h]
  char v73; // [rsp+54h] [rbp-184h]
  unsigned int IoAtEof; // [rsp+58h] [rbp-180h]
  char v75; // [rsp+5Ch] [rbp-17Ch]
  unsigned int v76; // [rsp+60h] [rbp-178h]
  __int64 v77; // [rsp+68h] [rbp-170h]
  LONGLONG v78; // [rsp+70h] [rbp-168h] BYREF
  _DWORD *v79; // [rsp+78h] [rbp-160h]
  int v80; // [rsp+80h] [rbp-158h]
  unsigned int v81; // [rsp+84h] [rbp-154h]
  unsigned int v82; // [rsp+88h] [rbp-150h]
  char *v83; // [rsp+90h] [rbp-148h]
  LONGLONG v84; // [rsp+98h] [rbp-140h]
  LONGLONG v85; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-130h]
  LONGLONG v87; // [rsp+B0h] [rbp-128h]
  __int64 v88; // [rsp+B8h] [rbp-120h]
  _DWORD *v89; // [rsp+C0h] [rbp-118h]
  __int64 v90; // [rsp+C8h] [rbp-110h]
  __int64 v91; // [rsp+D0h] [rbp-108h]
  __int64 v92[12]; // [rsp+E0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v93[9]; // [rsp+140h] [rbp-98h] BYREF

  v85 = 0LL;
  v78 = 0LL;
  v72 = 0;
  v70 = 0;
  v71 = 0;
  memset(v92, 0, 0x58uLL);
  v73 = 0;
  memset(v93, 0, 0x58uLL);
  v11 = *(_QWORD *)(a3 + 176);
  v77 = v11;
  v12 = *(char **)(a3 + 168);
  v83 = v12;
  v13 = (a5 - 8) >> 4;
  v76 = v13;
  v14 = 48;
  v88 = 48LL;
  if ( 16 * (unsigned __int64)v13 + 56 >= 0x30 )
  {
    v14 = 16 * v13 + 56;
    v88 = v14;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x4446744Eu);
  v79 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 810572LL);
    return 3221225626LL;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
  {
    v18 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, 1u);
LABEL_11:
    v72 = v18;
    goto LABEL_12;
  }
  if ( *((_DWORD *)v12 + 2) != 2 )
  {
    v18 = NtfsAcquirePagingResourceShared(a1, a3, 1u);
    goto LABEL_11;
  }
LABEL_12:
  v19 = *(_DWORD *)(a3 + 496);
  if ( (v19 & 0x4000000) != 0 )
  {
    v20 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = v20;
      goto LABEL_196;
    }
    v21 = 810628LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, v21);
    goto LABEL_16;
  }
  if ( (v19 & 0x40) != 0 )
  {
    v20 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 810634LL;
    goto LABEL_15;
  }
  if ( (v19 & 0x10000) != 0 )
    v22 = -1073741202;
  else
    v22 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  IoAtEof = v22;
  if ( v22 < 0 )
  {
    v20 = IoAtEof;
    if ( NtfsStatusDebugFlags && IoAtEof + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 810640LL);
    goto LABEL_196;
  }
  v17 = 16639LL;
  if ( (*(_WORD *)(a3 + 444) & 0x40FF) != 0 || (v23 = *(_DWORD *)(a3 + 184), (v23 & 8) != 0) )
  {
    v20 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 810653LL;
    goto LABEL_15;
  }
  v17 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v17 = *a4, *a4 < 0)
    || (v24 = a4[1], v24 < 0)
    || v24 && v17 + v24 < v17 )
  {
    v20 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 810684LL;
    goto LABEL_15;
  }
  if ( (v23 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 4);
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v73 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 168),
              (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
              *(_DWORD *)(a3 + 240),
              (PCUNICODE_STRING)(a3 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v92) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          810736,
          v25,
          (int *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_QWORD *)(a3 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C5EF0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 810736LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 810736LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v92[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  }
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  v70 = 1;
  v26 = *(_BYTE *)(v11 + 488);
  v27 = *a4;
  v28 = *a4 >> v26;
  v87 = v28;
  v29 = *(__int64 *)(a3 + 24) >> v26;
  v30 = *(_QWORD *)(a3 + 24);
  v31 = v27;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v33 = v77;
    v32 = a4;
  }
  else
  {
    v32 = a4;
    v68 = a4[1];
    v67 = v28;
    v66 = v27;
    WPP_SF_qiiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v30 = *(_QWORD *)(a3 + 24);
    v33 = v77;
    v26 = *(_BYTE *)(v77 + 488);
    v31 = *a4;
  }
  PoolWithTag = (_DWORD *)v32[1];
  if ( PoolWithTag )
    v29 = ((__int64)PoolWithTag + *(unsigned int *)(v33 + 480) + v31) >> v26;
  else
    PoolWithTag = (_DWORD *)(v30 - v31);
  v89 = PoolWithTag;
  if ( *((_DWORD *)v83 + 2) == 2 )
  {
    v71 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v31, (__int64)PoolWithTag, 1, &v71);
    v30 = *(_QWORD *)(a3 + 24);
  }
  v34 = *(_BYTE *)(v33 + 488);
  v35 = (v30 >> v34) - 1;
  v84 = v35;
  if ( v29 > v30 >> v34 )
  {
    v29 = v30 >> v34;
    PoolWithTag = (_DWORD *)(v30 - *a4);
    v89 = PoolWithTag;
  }
  v36 = v29 - v28;
  v86 = v29 - v28;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v69 = (v30 >> v34) - 1;
    v68 = v29 - v28;
    v67 = v29;
    v66 = v28;
    WPP_SF_iiiiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v35 = v84;
  }
  if ( v28 > v35 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x25u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
    }
    v20 = 0;
    IoAtEof = 0;
    goto LABEL_72;
  }
  v91 = *(_QWORD *)(a3 + 448);
  v83 = (char *)PoolWithTag + *a4;
  v37 = v91 >> *(_BYTE *)(v77 + 488);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v70 = 0;
  if ( v28 < v37 )
    v37 = v28;
  NtfsPreloadAllocationInternal(a1, a3, 0, v37, v84, 0LL);
  v39 = NtfsLookupAllocation(a1, a3, v28, &v85, &v78);
  v75 = v39;
  if ( !v39 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      810964,
      v38,
      (int *)(*(_QWORD *)(a3 + 168) + 8LL),
      *(_QWORD *)(a3 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C5FD4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 810964LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 810964LL);
  }
  v40 = v78 + v28;
  v87 = v40;
  a6[1] = 0;
  v41 = (__int64)v79;
  *v79 = 28;
  *(_DWORD *)(v41 + 4) = -2147483631;
  *(_QWORD *)(v41 + 8) = 0LL;
  *(_DWORD *)(v41 + 16) = 0;
  *(_DWORD *)(v41 + 20) = 32;
  v42 = 0;
  v80 = 0;
  v43 = (v85 << *(_BYTE *)(v77 + 488)) + (unsigned int)(*(_DWORD *)(v77 + 480) & *(_DWORD *)a4);
  *(_QWORD *)(v41 + 32) = v43;
  v44 = v78;
  if ( v36 <= v78 )
  {
    if ( v36 < v78 )
      v44 = v36;
    v78 = v44;
    *(_QWORD *)(v41 + 40) = PoolWithTag;
  }
  else
  {
    v43 = (unsigned int)(*(_DWORD *)(v77 + 480) & *(_DWORD *)a4);
    *(_QWORD *)(v41 + 40) = (v78 << *(_BYTE *)(v77 + 488)) - v43;
  }
  v45 = v36 - v78;
  v86 = v45;
  while ( 1 )
  {
    while ( v45 > 0 )
    {
      LODWORD(v84) = v42 + 1;
      if ( (unsigned int)v88 < (unsigned __int64)(16 * (v42 + 1 + 3LL)) )
        break;
      v39 = NtfsLookupAllocation(a1, a3, v40, &v85, &v78);
      v75 = v39;
      if ( !v39 )
        break;
      v40 += v78;
      v87 = v40;
      v42 = v84;
      v80 = v84;
      v46 = (int)v84;
      v43 = v85 << *(_BYTE *)(v77 + 488);
      v47 = v79;
      *(_QWORD *)&v79[4 * (int)v84 + 8] = v43;
      v48 = v78;
      if ( v45 <= v78 )
      {
        if ( v45 < v78 )
          v48 = v45;
        v78 = v48;
        v43 = *(_DWORD *)(v77 + 480) & (*(_DWORD *)(v77 + 356)
                                      - (*(_DWORD *)(v77 + 480) & (unsigned int)((_DWORD)PoolWithTag + *(_DWORD *)a4)));
        v41 = (v48 << *(_BYTE *)(v77 + 488)) - v43;
        *(_QWORD *)&v79[4 * v46 + 10] = v41;
      }
      else
      {
        v41 = v78 << *(_BYTE *)(v77 + 488);
        *(_QWORD *)&v47[4 * v46 + 10] = v41;
      }
      v45 -= v78;
      v86 = v45;
    }
    PoolWithTag = v79;
    v79[6] = 16 * (v42 + 1);
    if ( !v39 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        811102,
        v41,
        (int *)(*(_QWORD *)(a3 + 168) + 8LL),
        *(_QWORD *)(a3 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C605ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 811102LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 811102LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_idd(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    *a8 = 1;
    IoAtEof = FsLibGetAddressRangesForVolumeExtents(*(const void **)(v77 + 224), v43, PoolWithTag, v88, a6, a5);
    *a8 = 0;
    v20 = IoAtEof;
    if ( !NtfsStatusDebugFlags || IoAtEof == 294 )
      goto LABEL_114;
    v49 = (IoAtEof & 0x80000000) != 0;
    if ( IoAtEof )
    {
      if ( IoAtEof - 298 > 1
        && IoAtEof < 0xFFFFFFED
        && IoAtEof != -1073741608
        && IoAtEof != -1073741802
        && IoAtEof + 2147483643 > 1
        && IoAtEof != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 811128LL);
      }
LABEL_114:
      v49 = v20 < 0;
    }
    v45 = v86;
    v50 = v76;
    if ( v49 || v86 <= 0 || a6[1] >= v76 )
      break;
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483631;
    PoolWithTag[2] = 0;
    PoolWithTag[3] = 0;
    PoolWithTag[4] = 0;
    PoolWithTag[5] = 32;
    v42 = -1;
    v80 = -1;
    v40 = v87;
    v39 = v75;
    LODWORD(PoolWithTag) = (_DWORD)v89;
  }
  if ( v20 >= 0 )
  {
    v51 = (unsigned int)a6[1];
    if ( (unsigned int)v51 <= v76 )
    {
      v17 = 16 * v51 + 8;
      *a7 = v17;
    }
    else
    {
      *a7 = 16LL * v76 + 8;
      v17 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        *(_QWORD *)v65 = 16LL * v50 + 8;
        WPP_SF_DDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v45 > 0 )
      {
        v52 = *a4 >> *(_BYTE *)(v77 + 488);
        v53 = (unsigned int)a6[1];
        if ( v87 - v52 <= 0 )
        {
          v53 = (unsigned int)(v53 + 8);
          a6[1] = v53;
          v17 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            v55 = 41;
            LODWORD(v64) = v53;
LABEL_135:
            WPP_SF_iD(*(_QWORD *)(v17 + 24), v55, v53, v45, v64, *(_QWORD *)v65, v66, v67, v68, v69);
          }
        }
        else
        {
          v54 = v45 * (unsigned int)v53 / (v87 - v52) + v53;
          a6[1] = v54;
          v17 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            v55 = 40;
            LODWORD(v64) = v54;
            goto LABEL_135;
          }
        }
      }
    }
  }
  if ( v20 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v66 = *a7;
      v65[0] = v20;
      WPP_SF_DDDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v81 = 0;
      v56 = a6[1];
      if ( v56 >= v76 )
        v56 = v76;
      for ( i = 0; ; ++i )
      {
        v81 = i;
        if ( i >= v56 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Bu,
            (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
            *(_QWORD *)&a6[4 * i + 2],
            *(_QWORD *)&a6[4 * i + 4],
            *(_QWORD *)v65,
            v66);
        }
      }
    }
    v58 = v91;
    v59 = (__int64)v83;
    if ( v91 < (__int64)v83 )
    {
      v82 = 0;
      v90 = 0LL;
      v60 = a6[1];
      if ( v60 >= v76 )
        v60 = v76;
      v61 = 0LL;
      v90 = 0LL;
      for ( j = 0; ; ++j )
      {
        v82 = j;
        if ( j >= v60 )
          break;
        v61 += *(_QWORD *)&a6[4 * j + 4] << 12;
        v90 = v61;
      }
      v59 = v61 + *a4;
      v83 = (char *)v59;
      if ( v91 < v59 )
      {
        NtfsInitializeIoContext(a1, v93, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Cu,
            (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
            v58,
            v59,
            *(_QWORD *)v65,
            v66);
        }
        if ( !NtfsZeroData(a1, a3, a2, v58, v59 - v58, (__int64)a6, *a4) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 811354LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Du,
            (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
            v58,
            v59);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
    if ( *(_QWORD *)(a3 + 448) < v59 )
    {
      v63 = *(_DWORD *)(a3 + 184);
      if ( (v63 & 0x20000) != 0 )
      {
        if ( (v63 & 0x200) != 0 )
        {
          v20 = IoAtEof;
          v59 = (__int64)v83;
        }
        *(_QWORD *)(a3 + 448) = v59;
      }
    }
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
LABEL_72:
    PoolWithTag = v79;
  }
LABEL_196:
  *(_DWORD *)(a1 + 16) &= ~0x20000000u;
  if ( v70 )
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  if ( v71 && *(_QWORD *)(a1 + 56) == a3 )
    NtfsUnlockFsRtlHeader(a1, a3);
  if ( v72 )
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
  if ( v73 )
    NtfsCleanupAttributeContext(v17, v92);
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v20;
}
