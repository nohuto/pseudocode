/*
 * XREFs of NtfsQueryBadRanges @ 0x1C01F6310
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_Liii @ 0x1C004767C (WPP_SF_Liii.c)
 *     WPP_SF_dD @ 0x1C00476F0 (WPP_SF_dD_ea_1C00476F0.c)
 *     WPP_SF_qdc @ 0x1C0047864 (WPP_SF_qdc.c)
 *     WPP_SF_qiiii @ 0x1C0047AAC (WPP_SF_qiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C0262BF4 (FsLibGetBadAddressRanges.c)
 */

__int64 __fastcall NtfsQueryBadRanges(LONGLONG a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // r12
  unsigned int v6; // esi
  SIZE_T v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int16 v10; // ax
  int v11; // eax
  int v12; // esi
  signed int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // r15
  int v17; // eax
  __int64 v18; // r14
  int *v19; // rsi
  __int64 v20; // r9
  __int64 v21; // r14
  unsigned __int64 v22; // rsi
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // r12
  PDEVICE_OBJECT *v26; // rdx
  unsigned __int64 v27; // rdx
  char v28; // cl
  LONGLONG v29; // r9
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // r9
  LONGLONG v33; // rax
  __int64 v34; // r9
  _QWORD *v35; // r10
  __int64 v36; // r11
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  _IRP *v39; // rsi
  __int64 v40; // rcx
  void *v42; // [rsp+68h] [rbp-208h]
  int v43[2]; // [rsp+70h] [rbp-200h]
  __int64 v44; // [rsp+78h] [rbp-1F8h]
  int v45; // [rsp+98h] [rbp-1D8h]
  unsigned int BadAddressRanges; // [rsp+98h] [rbp-1D8h]
  char v47; // [rsp+9Dh] [rbp-1D3h]
  char v48; // [rsp+9Eh] [rbp-1D2h]
  char v49; // [rsp+9Fh] [rbp-1D1h]
  int v50[2]; // [rsp+A0h] [rbp-1D0h] BYREF
  int v51; // [rsp+A8h] [rbp-1C8h]
  __int64 v52; // [rsp+B0h] [rbp-1C0h] BYREF
  PVOID v53; // [rsp+B8h] [rbp-1B8h]
  unsigned int v54; // [rsp+C0h] [rbp-1B0h]
  int v55; // [rsp+C4h] [rbp-1ACh]
  __int64 v56; // [rsp+C8h] [rbp-1A8h] BYREF
  PVOID Entry; // [rsp+D0h] [rbp-1A0h]
  PVOID P; // [rsp+D8h] [rbp-198h]
  LONGLONG v59; // [rsp+E0h] [rbp-190h]
  LONGLONG v60; // [rsp+E8h] [rbp-188h] BYREF
  __int64 v61; // [rsp+F0h] [rbp-180h]
  unsigned __int64 v62; // [rsp+F8h] [rbp-178h]
  __int64 v63; // [rsp+100h] [rbp-170h]
  int v64; // [rsp+108h] [rbp-168h]
  LONGLONG v65[2]; // [rsp+110h] [rbp-160h] BYREF
  __int64 v66; // [rsp+120h] [rbp-150h]
  LONGLONG v67; // [rsp+128h] [rbp-148h] BYREF
  _IRP *v68; // [rsp+130h] [rbp-140h]
  __int64 v69[12]; // [rsp+138h] [rbp-138h] BYREF
  _BYTE v70[160]; // [rsp+198h] [rbp-D8h] BYREF

  v68 = (_IRP *)a2;
  v65[1] = a1;
  memset(v69, 0, 0x58uLL);
  v48 = 0;
  P = v70;
  v53 = 0LL;
  Entry = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD **)(a2 + 24);
  v63 = (__int64)v5;
  v6 = *(_DWORD *)(v4 + 8);
  v55 = v6;
  v7 = *(unsigned int *)(v4 + 16);
  v64 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v56, v50, (__int64)&v52, (__int64)&v60, 0);
  if ( (*(_DWORD *)(v56 + 24) & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226673LL, 1221457LL);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v50[0], 1221457LL);
  }
  v8 = v52;
  v9 = *(_QWORD *)(v52 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 24LL) & 0x40000) == 0
    || (*(_DWORD *)(v9 + 4) & 0x100) != 0 && *(_DWORD *)(v9 + 8) != 2
    || (*(_DWORD *)(v52 + 496) & 0x20) != 0
    || (v10 = *(_WORD *)(v52 + 444), (v10 & 0x80FF) != 0)
    || (v10 & 0x4000) != 0
    || (*(_DWORD *)(v52 + 184) & 8) != 0
    || *(_DWORD *)(v52 + 240) != 128
    || *(_DWORD *)(v52 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode
      || (*(_DWORD *)(*(_QWORD *)(v52 + 176) + 24LL) & 0x40000) == 0
      || *(_DWORD *)(v9 + 8) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226674LL, 1221461LL);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v50[0], 1221461LL);
    }
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1221475LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v50[0], 1221475LL);
  }
  v11 = *(_DWORD *)(v52 + 496);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221485LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v50[0], 1221485LL);
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1221490LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v50[0], 1221490LL);
  }
  v12 = -1073741202;
  if ( (v11 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v45 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1221495LL);
    NtfsRaiseStatusInternal(a1, v45, 0, v50[0], 1221495LL);
  }
  if ( (_DWORD)v7 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !v14
      || (v15 = 16LL * v14, v60 = v15, v15 > 0xFFFFFFFF)
      || (int)v15 + 8 < (unsigned int)v15
      || (unsigned int)v7 < (int)v15 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221513LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v50[0], 1221513LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x6646744Eu);
  memmove(P, *(const void **)(a2 + 24), v7);
  *v5 = 0LL;
  v5[1] = 0LL;
  v53 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v53 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1221548LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v50[0], 1221548LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1221555LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v50[0], 1221555LL);
  }
  v16 = 0LL;
  v51 = 0;
  v49 = NtfsAcquirePagingResourceShared(a1, v8, 1u);
  v17 = *(_DWORD *)(v8 + 496);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221585LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v50[0], 1221585LL);
  }
  if ( (v17 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1221590LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v50[0], 1221590LL);
  }
  if ( (v17 & 0x10000) == 0 )
    v12 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  BadAddressRanges = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1221595LL);
    NtfsRaiseStatusInternal(a1, v12, 0, v50[0], 1221595LL);
  }
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
    if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    {
      v48 = 1;
      v18 = *(_QWORD *)v50;
      v19 = (int *)(*(_QWORD *)v50 + 8LL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v50,
              (_DWORD *)(*(_QWORD *)v50 + 8LL),
              *(_DWORD *)(v8 + 240),
              (PCUNICODE_STRING)(v8 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v69) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1221646, v20, v19, v18, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012A40ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1221646LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v19, v50[0], 1221646LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v69[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  }
  v21 = 0LL;
  v59 = 0LL;
  v22 = 0LL;
  v62 = 0LL;
  v23 = 0LL;
  v54 = 0;
  v24 = 0LL;
  v25 = v61;
  while ( 1 )
  {
    v26 = &WPP_GLOBAL_Control;
    if ( v64 )
    {
      while ( !v22 && (unsigned int)v23 < *((_DWORD *)P + 1) )
      {
        v21 = *((_QWORD *)P + 2 * (unsigned int)v23 + 1);
        v59 = v21;
        v27 = *(_QWORD *)(v8 + 24);
        if ( v21 < v27 )
        {
          v22 = *((_QWORD *)P + 2 * (unsigned int)v23 + 2);
          v62 = v22;
          v25 = v22 + v21;
          if ( v22 + v21 < v21 )
          {
            v61 = -1LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221724LL);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v50[0], 1221724LL);
          }
          v61 = v22 + v21;
          if ( v25 > v27 )
          {
            v25 = v27;
            v61 = v27;
            v22 = v27 - v21;
            v62 = v27 - v21;
          }
          v47 = 1;
        }
        v23 = (unsigned int)(v23 + 1);
        v54 = v23;
      }
      v26 = &WPP_GLOBAL_Control;
    }
    else if ( !v24 )
    {
      v22 = *(_QWORD *)(v8 + 24);
      v62 = v22;
      v25 = v22;
      v61 = v22;
      v47 = 1;
    }
    if ( !v22 )
      break;
    v28 = *(_BYTE *)(v56 + 488);
    v29 = v21 >> v28;
    v59 = v21 >> v28;
    v30 = (__int64)(v25 + *(unsigned int *)(v56 + 480)) >> v28;
    v66 = v30;
    v60 = v30 - (v21 >> v28);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v44 = v21 >> v28;
      *(_QWORD *)v43 = v22;
      WPP_SF_qiiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x39u, v30, v8, v21);
      v30 = v66;
      v29 = v59;
    }
    if ( v47 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v29, v30 - 1, 0LL);
      v47 = 0;
    }
    if ( !NtfsLookupAllocation(a1, v8, v59, &v67, v65) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1221812,
        v32,
        (int *)(*(_QWORD *)(v8 + 168) + 8LL),
        *(_QWORD *)(v8 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012A4B4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1221812LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1221812LL);
    }
    v33 = v65[0];
    if ( v65[0] > v60 )
      v33 = v60;
    v65[0] = v33;
    if ( (unsigned int)v16 >= 0x2A )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v56 + 224), v31, (int)v53, v16, Entry, v43[0], v63, v55);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1221849LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1221865LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v50[0], 1221865LL);
        }
        v8 = v52;
        LODWORD(v16) = v51;
        break;
      }
      v16 = 0LL;
      v51 = 0;
    }
    v34 = 3 * v16;
    v35 = v53;
    *((_QWORD *)v53 + v34) = v21;
    v36 = v56;
    v35[v34 + 1] = ((unsigned int)v21 & *(_DWORD *)(v56 + 480)) + (v67 << *(_BYTE *)(v56 + 488));
    v37 = (v65[0] << *(_BYTE *)(v36 + 488)) - ((unsigned int)v21 & *(_DWORD *)(v36 + 480));
    if ( v37 > v22 )
      v37 = v22;
    v60 = v37;
    v35[3 * v16 + 2] = v37;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v44 = v37;
      *(_QWORD *)v43 = v35[3 * v16 + 1];
      HIDWORD(v42) = HIDWORD(v21);
      WPP_SF_Liii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v37 = v60;
    }
    v16 = (unsigned int)(v16 + 1);
    v51 = v16;
    v21 += v37;
    v24 = v21;
    v59 = v21;
    v22 -= v37;
    v62 = v22;
    v23 = v54;
  }
  if ( (_DWORD)v16 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(
                           *(_QWORD *)(v56 + 224),
                           (int)v26,
                           (int)v53,
                           v16,
                           Entry,
                           v43[0],
                           v63,
                           v55);
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1221959LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1221971LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v50[0], 1221971LL);
        }
        v8 = v52;
      }
    }
  }
  v38 = 24LL * *(unsigned int *)(v63 + 4) + 16;
  v39 = v68;
  *((_QWORD *)v68 + 7) = v38;
  if ( v48 )
    NtfsCleanupAttributeContext(v38, v69);
  if ( v49 )
  {
    v40 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v40 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
  }
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( v53 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v53);
  if ( P != v70 )
    ExFreePoolWithTag(P, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LOBYTE(v43[0]) = 0;
    LODWORD(v42) = BadAddressRanges;
    WPP_SF_qdc(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v26, v23, v8, v42, *(_QWORD *)v43, v44);
  }
  if ( NtfsStatusDebugFlags && BadAddressRanges )
    NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1222031LL);
  NtfsExtendedCompleteRequestInternal(a1, v39, BadAddressRanges, v39 != 0LL, (BadAddressRanges & 0x80000000) == 0);
  return BadAddressRanges;
}
