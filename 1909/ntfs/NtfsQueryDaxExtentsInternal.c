/*
 * XREFs of NtfsQueryDaxExtentsInternal @ 0x1C01E447C
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C01F7224 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0003350 (NtfsGetIoAtEof.c)
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     NtfsInitializeIoContext @ 0x1C001E3A0 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0024A2C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qq @ 0x1C003FFFC (WPP_SF_qq.c)
 *     WPP_SF_ @ 0x1C0041C18 (WPP_SF_.c)
 *     WPP_SF_DDDi @ 0x1C0045AF4 (WPP_SF_DDDi.c)
 *     WPP_SF_DDi @ 0x1C0045B68 (WPP_SF_DDi.c)
 *     WPP_SF_iD @ 0x1C0045C28 (WPP_SF_iD_ea_1C0045C28.c)
 *     WPP_SF_idd @ 0x1C0045C80 (WPP_SF_idd.c)
 *     WPP_SF_iiiiiii @ 0x1C0045CE8 (WPP_SF_iiiiiii.c)
 *     WPP_SF_qiiiii @ 0x1C0045D80 (WPP_SF_qiiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C005E554 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v11; // rbx
  char *v12; // r14
  unsigned int v13; // ecx
  unsigned int v14; // edx
  _DWORD *PoolWithTag; // r12
  __int64 v17; // rcx
  char v18; // al
  int v19; // eax
  signed int v20; // eax
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // r9
  char v24; // r8
  char v25; // cl
  __int64 v26; // r11
  LONGLONG v27; // r13
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // cl
  __int64 v34; // r8
  LONGLONG v35; // r15
  LONGLONG v36; // rbx
  __int64 v37; // r9
  __int64 v38; // r9
  __int64 v39; // r11
  __int64 v40; // rbx
  __int64 v41; // rdx
  LONGLONG v42; // r8
  __int64 v43; // r15
  LONGLONG v44; // r10
  _DWORD *v45; // r8
  LONGLONG v46; // r9
  unsigned int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r8
  unsigned __int16 v51; // dx
  unsigned int v52; // r15d
  unsigned int i; // ebx
  __int64 v54; // r15
  __int64 v55; // rbx
  unsigned int v56; // r9d
  __int64 v57; // r8
  unsigned int j; // edx
  int v59; // eax
  __int64 v60; // [rsp+20h] [rbp-1B8h]
  __int64 v61; // [rsp+28h] [rbp-1B0h]
  char v62[8]; // [rsp+30h] [rbp-1A8h]
  LONGLONG v63; // [rsp+38h] [rbp-1A0h]
  __int64 v64; // [rsp+40h] [rbp-198h]
  __int64 v65; // [rsp+48h] [rbp-190h]
  char v66; // [rsp+50h] [rbp-188h]
  char v67; // [rsp+52h] [rbp-186h] BYREF
  char v68; // [rsp+53h] [rbp-185h]
  char v69; // [rsp+54h] [rbp-184h]
  int IoAtEof; // [rsp+58h] [rbp-180h]
  char v71; // [rsp+5Ch] [rbp-17Ch]
  unsigned int v72; // [rsp+60h] [rbp-178h]
  __int64 v73; // [rsp+68h] [rbp-170h]
  LONGLONG v74; // [rsp+70h] [rbp-168h] BYREF
  int v75; // [rsp+78h] [rbp-160h]
  LONGLONG v76; // [rsp+80h] [rbp-158h]
  _DWORD *v77; // [rsp+88h] [rbp-150h]
  char *v78; // [rsp+90h] [rbp-148h]
  int v79; // [rsp+98h] [rbp-140h]
  __int64 v80; // [rsp+A0h] [rbp-138h]
  LONGLONG v81; // [rsp+A8h] [rbp-130h]
  unsigned int v82; // [rsp+B0h] [rbp-128h]
  unsigned int v83; // [rsp+B4h] [rbp-124h]
  LONGLONG v84; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v85; // [rsp+C0h] [rbp-118h]
  _DWORD *v86; // [rsp+C8h] [rbp-110h]
  __int64 v87; // [rsp+D0h] [rbp-108h]
  __int64 v88; // [rsp+D8h] [rbp-100h]
  __int64 v89[12]; // [rsp+E0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v90[9]; // [rsp+140h] [rbp-98h] BYREF

  v68 = 0;
  v66 = 0;
  v67 = 0;
  memset(v89, 0, 0x58uLL);
  v69 = 0;
  memset(v90, 0, 0x58uLL);
  v11 = *(_QWORD *)(a3 + 176);
  v73 = v11;
  v12 = *(char **)(a3 + 168);
  v78 = v12;
  v13 = (a5 - 8) >> 4;
  v72 = v13;
  v14 = 48;
  v85 = 48LL;
  if ( 16 * (unsigned __int64)v13 + 56 >= 0x30 )
  {
    v14 = 16 * v13 + 56;
    v85 = v14;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x4446744Eu);
  v77 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 810645LL);
    return 3221225626LL;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
  {
    v18 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, 1u);
LABEL_11:
    v68 = v18;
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 810701LL);
    IoAtEof = -1073741431;
    goto LABEL_192;
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 810707LL);
    IoAtEof = -1073741533;
    goto LABEL_192;
  }
  if ( (v19 & 0x10000) != 0 )
    v20 = -1073741202;
  else
    v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  IoAtEof = v20;
  if ( v20 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, 810713LL);
    goto LABEL_192;
  }
  v17 = 16639LL;
  if ( (*(_WORD *)(a3 + 444) & 0x40FF) != 0 || (v21 = *(_DWORD *)(a3 + 184), (v21 & 8) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 810726LL);
    IoAtEof = -1073741637;
    goto LABEL_192;
  }
  v17 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v17 = *a4, *a4 < 0)
    || (v22 = a4[1], v22 < 0)
    || v22 && v17 + v22 < v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 810758LL);
    IoAtEof = -1073741811;
    goto LABEL_192;
  }
  if ( (v21 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 4);
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v69 = 1;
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
              (__int64)v89) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          810810,
          v23,
          (int *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_QWORD *)(a3 + 168),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C5F3ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 810810LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 810810LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v89[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  }
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  v66 = 1;
  v24 = *(_BYTE *)(v11 + 488);
  v25 = v24;
  v26 = *a4;
  v27 = *a4 >> v24;
  v81 = v27;
  v28 = *(__int64 *)(a3 + 24) >> v24;
  v29 = *(_QWORD *)(a3 + 24);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (v25 = v24, (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0)
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v30 = v73;
  }
  else
  {
    v64 = a4[1];
    v63 = v27;
    *(_QWORD *)v62 = v26;
    WPP_SF_qiiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v29 = *(_QWORD *)(a3 + 24);
    v30 = v73;
    v25 = *(_BYTE *)(v73 + 488);
  }
  PoolWithTag = (_DWORD *)a4[1];
  v31 = *a4;
  if ( PoolWithTag )
    v28 = ((__int64)PoolWithTag + *(unsigned int *)(v30 + 480) + v31) >> v25;
  else
    PoolWithTag = (_DWORD *)(v29 - v31);
  v86 = PoolWithTag;
  if ( *((_DWORD *)v78 + 2) == 2 )
  {
    v67 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v31, (__int64)PoolWithTag, 1, &v67);
    v29 = *(_QWORD *)(a3 + 24);
  }
  v32 = v73;
  v33 = *(_BYTE *)(v73 + 488);
  v34 = (v29 >> v33) - 1;
  v76 = v34;
  if ( v28 > v29 >> v33 )
  {
    v28 = v29 >> v33;
    PoolWithTag = (_DWORD *)(v29 - *a4);
    v86 = PoolWithTag;
  }
  v35 = v28 - v27;
  v80 = v28 - v27;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v65 = (v29 >> v33) - 1;
    v64 = v28 - v27;
    v63 = v28;
    *(_QWORD *)v62 = v27;
    WPP_SF_iiiiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v34 = v76;
    v32 = v73;
  }
  if ( v27 > v34 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x25u, (__int64)&Context.Logger);
    }
    IoAtEof = 0;
    PoolWithTag = v77;
    goto LABEL_192;
  }
  v87 = *(_QWORD *)(a3 + 448);
  v78 = (char *)PoolWithTag + *a4;
  v36 = v87 >> *(_BYTE *)(v32 + 488);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v66 = 0;
  if ( v27 < v36 )
    v36 = v27;
  NtfsPreloadAllocationInternal(a1, a3, 0, v36, v76, 0LL);
  v71 = NtfsLookupAllocation(a1, a3, v27, &v84, &v74);
  if ( !v71 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      811038,
      v37,
      (int *)(*(_QWORD *)(a3 + 168) + 8LL),
      *(_QWORD *)(a3 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C601ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 811038LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 811038LL);
  }
  v76 = v74 + v27;
  v81 = v74 + v27;
  a6[1] = 0;
  v38 = (__int64)v77;
  *v77 = 28;
  *(_DWORD *)(v38 + 4) = -2147483631;
  *(_QWORD *)(v38 + 8) = 0LL;
  *(_DWORD *)(v38 + 16) = 0;
  *(_DWORD *)(v38 + 20) = 32;
  LODWORD(v39) = 0;
  v75 = 0;
  v40 = v73;
  v41 = (v84 << *(_BYTE *)(v73 + 488)) + (unsigned int)(*(_DWORD *)a4 & *(_DWORD *)(v73 + 480));
  *(_QWORD *)(v38 + 32) = v41;
  v42 = v74;
  if ( v35 <= v74 )
  {
    if ( v35 < v74 )
      v42 = v35;
    v74 = v42;
    *(_QWORD *)(v38 + 40) = PoolWithTag;
  }
  else
  {
    v41 = (unsigned int)(*(_DWORD *)a4 & *(_DWORD *)(v40 + 480));
    *(_QWORD *)(v38 + 40) = (v74 << *(_BYTE *)(v40 + 488)) - v41;
  }
  v43 = v35 - v74;
  v80 = v43;
  v44 = v76;
  while ( 1 )
  {
    while ( v43 > 0 )
    {
      v79 = v39 + 1;
      if ( (unsigned int)v85 < (unsigned __int64)(16 * ((int)v39 + 1 + 3LL)) )
        break;
      v71 = NtfsLookupAllocation(a1, a3, v44, &v84, &v74);
      if ( !v71 )
      {
        LODWORD(v39) = v75;
        break;
      }
      v44 = v74 + v76;
      v76 = v44;
      v81 = v44;
      v39 = v79;
      v75 = v79;
      v41 = v84 << *(_BYTE *)(v73 + 488);
      v45 = v77;
      *(_QWORD *)&v77[4 * v79 + 8] = v41;
      v46 = v74;
      if ( v43 <= v74 )
      {
        if ( v43 < v74 )
          v46 = v43;
        v74 = v46;
        v41 = *(_DWORD *)(v73 + 480) & (*(_DWORD *)(v73 + 356)
                                      - (*(_DWORD *)(v73 + 480) & (unsigned int)((_DWORD)PoolWithTag + *(_DWORD *)a4)));
        v38 = (v46 << *(_BYTE *)(v73 + 488)) - v41;
        *(_QWORD *)&v77[4 * v39 + 10] = v38;
      }
      else
      {
        v38 = v74 << *(_BYTE *)(v73 + 488);
        *(_QWORD *)&v45[4 * v39 + 10] = v38;
      }
      v43 -= v74;
      v80 = v43;
    }
    PoolWithTag = v77;
    v77[6] = 16 * (v39 + 1);
    if ( !v71 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        811176,
        v38,
        (int *)(*(_QWORD *)(a3 + 168) + 8LL),
        *(_QWORD *)(a3 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C60A8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 811176LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 811176LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_idd(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    *a8 = 1;
    IoAtEof = FsLibGetAddressRangesForVolumeExtents(*(const void **)(v73 + 224), v41, PoolWithTag, v85, a6, a5);
    *a8 = 0;
    if ( NtfsStatusDebugFlags )
    {
      v41 = (unsigned int)IoAtEof;
      if ( IoAtEof )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoAtEof, 811202LL);
    }
    v43 = v80;
    v47 = v72;
    if ( IoAtEof < 0 )
      goto LABEL_133;
    if ( v80 <= 0 || a6[1] >= v72 )
      break;
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483631;
    PoolWithTag[2] = 0;
    PoolWithTag[3] = 0;
    PoolWithTag[4] = 0;
    PoolWithTag[5] = 32;
    LODWORD(v39) = -1;
    v75 = -1;
    v44 = v81;
    v76 = v81;
    LODWORD(PoolWithTag) = (_DWORD)v86;
  }
  v48 = (unsigned int)a6[1];
  if ( (unsigned int)v48 <= v72 )
  {
    v17 = 16 * v48 + 8;
    *a7 = v17;
  }
  else
  {
    *a7 = 16LL * v72 + 8;
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v61 = 16LL * v47 + 8;
      WPP_SF_DDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    if ( v43 > 0 )
    {
      v49 = *a4 >> *(_BYTE *)(v73 + 488);
      if ( v81 - v49 <= 0 )
      {
        v50 = (unsigned int)(a6[1] + 8);
        a6[1] = v50;
        v17 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v51 = 41;
LABEL_125:
          LODWORD(v60) = v50;
          WPP_SF_iD(*(_QWORD *)(v17 + 24), v51, v50, v43, v60, v61, *(_QWORD *)v62, v63, v64, v65);
        }
      }
      else
      {
        v50 = (unsigned int)(v43 * (unsigned int)a6[1] / (v81 - v49)) + a6[1];
        a6[1] = v50;
        v17 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v51 = 40;
          goto LABEL_125;
        }
      }
    }
  }
LABEL_133:
  if ( IoAtEof >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      *(_QWORD *)v62 = *a7;
      LODWORD(v61) = IoAtEof;
      WPP_SF_DDDi(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v52 = a6[1];
      if ( v52 >= v72 )
        v52 = v72;
      for ( i = 0; ; ++i )
      {
        v82 = i;
        if ( i >= v52 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Bu,
            (__int64)&Context.Logger,
            *(_QWORD *)&a6[4 * i + 2],
            *(_QWORD *)&a6[4 * i + 4],
            v61,
            *(_QWORD *)v62);
        }
      }
    }
    v54 = v87;
    v55 = (__int64)v78;
    if ( v87 < (__int64)v78 )
    {
      v56 = a6[1];
      if ( v56 >= v72 )
        v56 = v72;
      v57 = 0LL;
      v88 = 0LL;
      for ( j = 0; ; ++j )
      {
        v83 = j;
        if ( j >= v56 )
          break;
        v57 += *(_QWORD *)&a6[4 * j + 4] << 12;
        v88 = v57;
      }
      v55 = v57 + *a4;
      v78 = (char *)v55;
      if ( v87 < v55 )
      {
        NtfsInitializeIoContext(a1, v90, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Cu, (__int64)&Context.Logger, v54, v55, v61, *(_QWORD *)v62);
        }
        if ( !NtfsZeroData(a1, a3, a2, v54, v55 - v54, (__int64)a6, *a4) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 811428LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 811428LL);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, (__int64)&Context.Logger, v54, v55);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
    if ( *(_QWORD *)(a3 + 448) < v55 )
    {
      v59 = *(_DWORD *)(a3 + 184);
      if ( (v59 & 0x20000) != 0 )
      {
        if ( (v59 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 811447LL);
          v55 = (__int64)v78;
        }
        *(_QWORD *)(a3 + 448) = v55;
      }
    }
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  }
LABEL_192:
  *(_DWORD *)(a1 + 16) &= ~0x20000000u;
  if ( v66 )
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  if ( v67 && *(_QWORD *)(a1 + 56) == a3 )
    NtfsUnlockFsRtlHeader(a1, a3);
  if ( v68 )
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
  if ( v69 )
    NtfsCleanupAttributeContext(v17, v89);
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)IoAtEof;
}
