/*
 * XREFs of NtfsQueryBadRanges @ 0x1C021CDFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupAllocation @ 0x1C0011B70 (NtfsLookupAllocation.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_Liii @ 0x1C004A8B0 (WPP_SF_Liii.c)
 *     WPP_SF_dD @ 0x1C004A924 (WPP_SF_dD_ea_1C004A924.c)
 *     WPP_SF_qdc @ 0x1C004AA98 (WPP_SF_qdc.c)
 *     WPP_SF_qiiii @ 0x1C004ACE4 (WPP_SF_qiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C028F564 (FsLibGetBadAddressRanges.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  _OWORD *v5; // r12
  unsigned int v6; // edi
  SIZE_T v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int16 v10; // ax
  int v11; // eax
  unsigned int BadAddressRanges; // edi
  signed int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // r12
  unsigned __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r15
  int *v20; // r14
  __int64 v21; // r9
  __int64 v22; // r15
  SIZE_T v23; // r14
  unsigned int v24; // r8d
  __int64 v25; // rax
  SIZE_T v26; // rax
  char v27; // cl
  LONGLONG v28; // r8
  __int64 v29; // r13
  int v30; // edx
  __int64 v31; // r9
  LONGLONG v32; // rax
  __int64 v33; // r13
  __int64 v34; // r9
  _QWORD *v35; // r10
  __int64 v36; // r11
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int64 v39; // r15
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  void *v45; // [rsp+68h] [rbp-218h]
  int v46[2]; // [rsp+70h] [rbp-210h]
  __int64 v47; // [rsp+78h] [rbp-208h]
  char v48; // [rsp+98h] [rbp-1E8h]
  int v49; // [rsp+9Ch] [rbp-1E4h]
  unsigned int v50; // [rsp+9Ch] [rbp-1E4h]
  char v51; // [rsp+A0h] [rbp-1E0h]
  BOOLEAN v52; // [rsp+A1h] [rbp-1DFh]
  int v53[2]; // [rsp+A8h] [rbp-1D8h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-1D0h] BYREF
  int v55; // [rsp+B8h] [rbp-1C8h]
  unsigned __int64 v56; // [rsp+C0h] [rbp-1C0h]
  __int64 v57; // [rsp+C8h] [rbp-1B8h] BYREF
  PVOID v58; // [rsp+D0h] [rbp-1B0h]
  int v59; // [rsp+D8h] [rbp-1A8h]
  int v60; // [rsp+DCh] [rbp-1A4h]
  PVOID Entry; // [rsp+E0h] [rbp-1A0h]
  PVOID P; // [rsp+E8h] [rbp-198h]
  LONGLONG v63; // [rsp+F0h] [rbp-190h]
  LONGLONG v64; // [rsp+F8h] [rbp-188h] BYREF
  unsigned __int64 v65; // [rsp+100h] [rbp-180h]
  LONGLONG v66; // [rsp+108h] [rbp-178h] BYREF
  int v67; // [rsp+110h] [rbp-170h]
  __int64 v68; // [rsp+118h] [rbp-168h]
  LONGLONG v69; // [rsp+120h] [rbp-160h] BYREF
  __int64 v70; // [rsp+128h] [rbp-158h]
  __int64 v71; // [rsp+130h] [rbp-150h]
  unsigned __int64 v72; // [rsp+138h] [rbp-148h]
  __int64 v73[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v74[160]; // [rsp+1A8h] [rbp-D8h] BYREF

  v72 = a2;
  v71 = a1;
  v57 = 0LL;
  *(_QWORD *)v53 = 0LL;
  v54 = 0LL;
  v66 = 0LL;
  v56 = 0LL;
  v69 = 0LL;
  v64 = 0LL;
  v48 = 0;
  memset(v73, 0, 0x58uLL);
  v51 = 0;
  P = v74;
  v58 = 0LL;
  Entry = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_OWORD **)(a2 + 24);
  v70 = (__int64)v5;
  v6 = *(_DWORD *)(v4 + 8);
  v60 = v6;
  v7 = *(unsigned int *)(v4 + 16);
  v67 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v57, v53, (__int64)&v54, (__int64)&v66, 0);
  if ( (*(_DWORD *)(v57 + 24) & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226673LL, 1221764LL);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v53[0], 1221764LL);
  }
  v8 = v54;
  v9 = *(_QWORD *)(v54 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 24LL) & 0x40000) == 0
    || (*(_DWORD *)(v9 + 4) & 0x100) != 0 && *(_DWORD *)(v9 + 8) != 2
    || (*(_DWORD *)(v54 + 496) & 0x20) != 0
    || (v10 = *(_WORD *)(v54 + 444), (v10 & 0x80FF) != 0)
    || (v10 & 0x4000) != 0
    || (*(_DWORD *)(v54 + 184) & 8) != 0
    || *(_DWORD *)(v54 + 240) != 128
    || *(_DWORD *)(v54 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode
      || (*(_DWORD *)(*(_QWORD *)(v54 + 176) + 24LL) & 0x40000) == 0
      || *(_DWORD *)(v9 + 8) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226674LL, 1221768LL);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v53[0], 1221768LL);
    }
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1221782LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v53[0], 1221782LL);
  }
  v11 = *(_DWORD *)(v54 + 496);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221792LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v53[0], 1221792LL);
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1221797LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v53[0], 1221797LL);
  }
  BadAddressRanges = -1073741202;
  if ( (v11 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v49 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v13 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1221802LL);
    NtfsRaiseStatusInternal(a1, v49, 0, v53[0], 1221802LL);
  }
  if ( (_DWORD)v7 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !v14
      || (v15 = 16LL * v14, v66 = v15, v15 > 0xFFFFFFFF)
      || (int)v15 + 8 < (unsigned int)v15
      || (unsigned int)v7 < (int)v15 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221820LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v53[0], 1221820LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x6646744Eu);
  memmove(P, *(const void **)(a2 + 24), v7);
  *v5 = 0LL;
  v58 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v58 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1221855LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v53[0], 1221855LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1221862LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v53[0], 1221862LL);
  }
  v16 = 0LL;
  v55 = 0;
  v52 = NtfsAcquirePagingResourceShared(a1, v8, 1u);
  v18 = *(_DWORD *)(v8 + 496);
  if ( (v18 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221891LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v53[0], 1221891LL);
  }
  if ( (v18 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1221896LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v53[0], 1221896LL);
  }
  if ( (v18 & 0x10000) == 0 )
    BadAddressRanges = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v50 = BadAddressRanges;
  if ( (BadAddressRanges & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && BadAddressRanges + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1221901LL);
    NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v53[0], 1221901LL);
  }
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
    if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    {
      v51 = 1;
      v19 = *(_QWORD *)v53;
      v20 = (int *)(*(_QWORD *)v53 + 8LL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v53,
              (_DWORD *)(*(_QWORD *)v53 + 8LL),
              *(_DWORD *)(v8 + 240),
              (PCUNICODE_STRING)(v8 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v73) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1221952, v21, v20, v19, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012A540LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1221952LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v20, v53[0], 1221952LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v73[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  }
  v22 = 0LL;
  v63 = 0LL;
  v23 = 0LL;
  v65 = 0LL;
  v24 = 0;
  v59 = 0;
  v25 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)v7 )
    {
      while ( !v23 && v24 < *((_DWORD *)P + 1) )
      {
        v22 = *((_QWORD *)P + 2 * v24 + 1);
        v63 = v22;
        v17 = *(_QWORD *)(v8 + 24);
        if ( v22 < v17 )
        {
          v23 = *((_QWORD *)P + 2 * v24 + 2);
          v65 = v23;
          v56 = v23 + v22;
          if ( v23 + v22 < v22 )
          {
            v68 = -1LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222030LL);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v53[0], 1222030LL);
          }
          v68 = v23 + v22;
          if ( v23 + v22 > v17 )
          {
            v56 = v17;
            v68 = v17;
            v23 = v17 - v22;
            v65 = v17 - v22;
          }
          v48 = 1;
        }
        v59 = ++v24;
      }
    }
    else if ( !v25 )
    {
      v23 = *(_QWORD *)(v8 + 24);
      v65 = v23;
      v26 = v23;
      v56 = v23;
      v68 = v23;
      v48 = 1;
      goto LABEL_92;
    }
    v26 = v56;
LABEL_92:
    if ( !v23 )
    {
      v33 = v70;
      goto LABEL_141;
    }
    v27 = *(_BYTE *)(v57 + 488);
    v28 = v22 >> v27;
    v63 = v22 >> v27;
    v29 = (__int64)(v26 + *(unsigned int *)(v57 + 480)) >> v27;
    v66 = v29 - (v22 >> v27);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v47 = v22 >> v27;
      *(_QWORD *)v46 = v23;
      WPP_SF_qiiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x39u, v28, v8, v22);
      v28 = v63;
    }
    if ( v48 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v28, v29 - 1, 0LL);
      v48 = 0;
    }
    if ( !NtfsLookupAllocation(a1, v8, v63, &v69, &v64) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1222118,
        v31,
        (int *)(*(_QWORD *)(v8 + 168) + 8LL),
        *(_QWORD *)(v8 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012A5E6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1222118LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1222118LL);
    }
    v32 = v64;
    if ( v64 > v66 )
      v32 = v66;
    v64 = v32;
    if ( (unsigned int)v16 >= 0x2A )
      break;
LABEL_131:
    v34 = 3 * v16;
    v35 = v58;
    *((_QWORD *)v58 + v34) = v22;
    v36 = v57;
    v17 = (v69 << *(_BYTE *)(v57 + 488)) + ((unsigned int)v22 & *(_DWORD *)(v57 + 480));
    v35[v34 + 1] = v17;
    v7 = (v64 << *(_BYTE *)(v36 + 488)) - ((unsigned int)v22 & *(_DWORD *)(v36 + 480));
    if ( v7 > v23 )
      v7 = v23;
    v35[3 * v16 + 2] = v7;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v47 = v7;
      *(_QWORD *)v46 = v17;
      HIDWORD(v45) = HIDWORD(v22);
      WPP_SF_Liii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    v16 = (unsigned int)(v16 + 1);
    v55 = v16;
    v22 += v7;
    v25 = v22;
    v63 = v22;
    v23 -= v7;
    v65 = v23;
    v24 = v59;
    LODWORD(v7) = v67;
  }
  v33 = v70;
  BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v57 + 224), v30, (int)v58, v16, Entry, v46[0], v70, v60);
  v50 = BadAddressRanges;
  LODWORD(v17) = (_DWORD)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( (BadAddressRanges & 0x80000000) == 0 )
  {
    v16 = 0LL;
    v55 = 0;
    goto LABEL_131;
  }
  if ( NtfsStatusDebugFlags
    && BadAddressRanges < 0xFFFFFFED
    && BadAddressRanges != -1073741802
    && BadAddressRanges + 2147483643 > 1
    && BadAddressRanges != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1222155LL);
  }
  if ( BadAddressRanges != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && BadAddressRanges < 0xFFFFFFED
      && BadAddressRanges != -1073741802
      && BadAddressRanges != -2147483642
      && BadAddressRanges != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1222171LL);
    }
    NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v53[0], 1222171LL);
  }
  v8 = v54;
  LODWORD(v16) = v55;
LABEL_141:
  if ( (_DWORD)v16 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      v37 = FsLibGetBadAddressRanges(*(_QWORD *)(v57 + 224), v17, (int)v58, v16, Entry, v46[0], v33, v60);
      BadAddressRanges = v37;
      v50 = v37;
      if ( v37 < 0 )
      {
        BadAddressRanges = v37;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v37 < 0xFFFFFFED
          && v37 != -1073741802
          && (unsigned int)(v37 + 2147483643) > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v37, 1222265LL);
        }
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags
            && v50 < 0xFFFFFFED
            && v50 != -1073741802
            && v50 != -2147483642
            && v50 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v50, 1222277LL);
          }
          NtfsRaiseStatusInternal(a1, v50, 0, v53[0], 1222277LL);
        }
        v8 = v54;
      }
    }
  }
  v38 = 24LL * *(unsigned int *)(v33 + 4) + 16;
  v39 = v72;
  *(_QWORD *)(v72 + 56) = v38;
  if ( v51 )
    NtfsCleanupAttributeContext(v38, v73);
  if ( v52 )
  {
    v40 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v40 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v58);
  if ( P != v74 )
    ExFreePoolWithTag(P, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LOBYTE(v46[0]) = 0;
    LODWORD(v45) = BadAddressRanges;
    WPP_SF_qdc(*((_QWORD *)WPP_GLOBAL_Control + 3), v41, v42, v8, v45, *(_QWORD *)v46, v47);
  }
  if ( NtfsStatusDebugFlags
    && v50 != 294
    && v50
    && v50 - 298 > 1
    && v50 < 0xFFFFFFED
    && v50 != -1073741608
    && v50 != -1073741802
    && v50 + 2147483643 > 1
    && v50 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v50, 1222337LL);
  }
  LOBYTE(v43) = v39 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v39, v50, v43, (v50 & 0x80000000) == 0);
  return v50;
}
