/*
 * XREFs of NtfsQueryBadRanges @ 0x1C01C5D64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_Lxxx @ 0x1C00433F4 (WPP_SF_Lxxx.c)
 *     WPP_SF_dD @ 0x1C0043468 (WPP_SF_dD_ea_1C0043468.c)
 *     WPP_SF_qdc @ 0x1C00435E8 (WPP_SF_qdc.c)
 *     WPP_SF_qxxxx @ 0x1C0043B78 (WPP_SF_qxxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C022D3DC (FsLibGetBadAddressRanges.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // r12
  unsigned int v6; // esi
  SIZE_T v7; // r13
  __int64 v8; // rdi
  int v9; // edx
  __int16 v10; // ax
  int v11; // eax
  int v12; // esi
  signed int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r14
  int *v21; // rsi
  __int64 v22; // r9
  __int64 v23; // r14
  unsigned __int64 v24; // rsi
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // r12
  PDEVICE_OBJECT *v28; // rdx
  unsigned __int64 v29; // rdx
  char v30; // cl
  LONGLONG v31; // r10
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // r9
  LONGLONG v35; // rax
  _QWORD *v36; // r10
  __int64 v37; // r11
  unsigned __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // rcx
  void *v43; // [rsp+40h] [rbp-208h]
  int v44[2]; // [rsp+48h] [rbp-200h]
  __int64 v45; // [rsp+50h] [rbp-1F8h]
  int v46; // [rsp+70h] [rbp-1D8h]
  unsigned int BadAddressRanges; // [rsp+70h] [rbp-1D8h]
  char v48; // [rsp+75h] [rbp-1D3h]
  char v49; // [rsp+76h] [rbp-1D2h]
  BOOLEAN v50; // [rsp+77h] [rbp-1D1h]
  int v51[2]; // [rsp+78h] [rbp-1D0h] BYREF
  int v52; // [rsp+80h] [rbp-1C8h]
  __int64 v53; // [rsp+88h] [rbp-1C0h] BYREF
  PVOID v54; // [rsp+90h] [rbp-1B8h]
  unsigned int v55; // [rsp+98h] [rbp-1B0h]
  int v56; // [rsp+9Ch] [rbp-1ACh]
  PVOID Entry; // [rsp+A0h] [rbp-1A8h]
  PVOID P; // [rsp+A8h] [rbp-1A0h]
  LONGLONG v59; // [rsp+B0h] [rbp-198h]
  LONGLONG v60; // [rsp+B8h] [rbp-190h] BYREF
  unsigned __int64 v61; // [rsp+C0h] [rbp-188h]
  __int64 v62; // [rsp+C8h] [rbp-180h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-178h]
  int v64; // [rsp+D8h] [rbp-170h]
  unsigned __int64 v65; // [rsp+E0h] [rbp-168h]
  LONGLONG v66[2]; // [rsp+E8h] [rbp-160h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-150h]
  LONGLONG v68; // [rsp+100h] [rbp-148h] BYREF
  __int64 v69; // [rsp+108h] [rbp-140h]
  __int64 v70[12]; // [rsp+110h] [rbp-138h] BYREF
  _BYTE v71[144]; // [rsp+170h] [rbp-D8h] BYREF

  v69 = a2;
  v66[1] = a1;
  v49 = 0;
  P = v71;
  v54 = 0LL;
  Entry = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD **)(a2 + 24);
  v63 = (__int64)v5;
  v6 = *(_DWORD *)(v4 + 8);
  v56 = v6;
  v7 = *(unsigned int *)(v4 + 16);
  v64 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v62, v51, (__int64)&v53, (__int64)&v60, 0);
  v8 = v53;
  v9 = *(_DWORD *)(*(_QWORD *)(v53 + 176) + 24LL) & 0x40000;
  if ( !v9
    || (*(_DWORD *)(*(_QWORD *)(v53 + 168) + 4LL) & 0x100) != 0
    || (*(_DWORD *)(v53 + 496) & 0x20) != 0
    || (v10 = *(_WORD *)(v53 + 444), (v10 & 0x80FF) != 0)
    || (v10 & 0x4000) != 0
    || (*(_DWORD *)(v53 + 184) & 8) != 0
    || *(_DWORD *)(v53 + 240) != 128
    || *(_DWORD *)(v53 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode || !v9 || *(_DWORD *)(*(_QWORD *)(v53 + 168) + 8LL) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1231156LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, v51[0], 1231156LL);
    }
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1231170LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v51[0], 1231170LL);
  }
  v11 = *(_DWORD *)(v53 + 496);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1231180LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v51[0], 1231180LL);
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1231185LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v51[0], 1231185LL);
  }
  v12 = -1073741202;
  if ( (v11 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v46 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1231190LL);
    NtfsRaiseStatusInternal(a1, v46, 0, v51[0], 1231190LL);
  }
  if ( (_DWORD)v7 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !v14
      || (v15 = 16LL * v14, v60 = v15, v15 > 0xFFFFFFFF)
      || (v16 = v15 + 8, 16 * v14 + 8 < 16 * v14)
      || (unsigned int)v7 < v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231208LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v51[0], 1231208LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x6646744Eu);
  memmove(P, *(const void **)(a2 + 24), v7);
  *v5 = 0LL;
  v5[1] = 0LL;
  v54 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v54 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1231243LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v51[0], 1231243LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1231250LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v51[0], 1231250LL);
  }
  v17 = 0;
  v52 = 0;
  v50 = NtfsAcquirePagingResourceShared(a1, v8, 1u);
  v19 = *(_DWORD *)(v8 + 496);
  if ( (v19 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1231280LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v51[0], 1231280LL);
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1231285LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v51[0], 1231285LL);
  }
  if ( (v19 & 0x10000) == 0 )
    v12 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  BadAddressRanges = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1231290LL);
    NtfsRaiseStatusInternal(a1, v12, 0, v51[0], 1231290LL);
  }
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
    if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    {
      memset(v70, 0, 0x58uLL);
      v49 = 1;
      v20 = *(_QWORD *)v51;
      v21 = (int *)(*(_QWORD *)v51 + 8LL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v51,
              (_DWORD *)(*(_QWORD *)v51 + 8LL),
              *(_DWORD *)(v8 + 240),
              (PCUNICODE_STRING)(v8 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v70) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1231341, v22, v21, v20, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012C9EDLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1231341LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v21, v51[0], 1231341LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v70[0], v22);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  }
  v23 = 0LL;
  v59 = 0LL;
  v24 = 0LL;
  v61 = 0LL;
  v25 = 0LL;
  v55 = 0;
  v26 = 0LL;
  v27 = v65;
  while ( 1 )
  {
    v28 = &WPP_GLOBAL_Control;
    if ( v64 )
    {
      while ( !v24 && (unsigned int)v25 < *((_DWORD *)P + 1) )
      {
        v23 = *((_QWORD *)P + 2 * (unsigned int)v25 + 1);
        v59 = v23;
        v29 = *(_QWORD *)(v8 + 24);
        if ( v23 < v29 )
        {
          v24 = *((_QWORD *)P + 2 * (unsigned int)v25 + 2);
          v61 = v24;
          v27 = -1LL;
          if ( v24 + v23 >= v23 )
            v27 = v24 + v23;
          v65 = v27;
          if ( v24 + v23 < v23 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231419LL);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v51[0], 1231419LL);
          }
          if ( v27 > v29 )
          {
            v27 = v29;
            v65 = v29;
            v24 = v29 - v23;
            v61 = v29 - v23;
          }
          v48 = 1;
        }
        v25 = (unsigned int)(v25 + 1);
        v55 = v25;
      }
      v28 = &WPP_GLOBAL_Control;
    }
    else if ( !v26 )
    {
      v24 = *(_QWORD *)(v8 + 24);
      v61 = v24;
      v27 = v24;
      v65 = v24;
      v48 = 1;
    }
    if ( !v24 )
      break;
    v30 = *(_BYTE *)(v62 + 480);
    v31 = v23 >> v30;
    v59 = v23 >> v30;
    v32 = (__int64)(v27 + *(unsigned int *)(v62 + 472)) >> v30;
    v67 = v32;
    v60 = v32 - (v23 >> v30);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v45 = v23 >> v30;
      *(_QWORD *)v44 = v24;
      WPP_SF_qxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x48u, v32, v8, v23);
      v32 = v67;
      v31 = v59;
    }
    if ( v48 )
    {
      NtfsPreloadAllocation(a1, v8, v31, v32 - 1);
      v48 = 0;
    }
    if ( !NtfsLookupAllocation(a1, v8, v59, &v68, v66) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1231507,
        v34,
        (int *)(*(_QWORD *)(v8 + 168) + 8LL),
        *(_QWORD *)(v8 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012CA93LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1231507LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1231507LL);
    }
    v35 = v66[0];
    if ( v66[0] > v60 )
      v35 = v60;
    v66[0] = v35;
    if ( v17 >= 0x2A )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v62 + 216), v33, (int)v54, v17, Entry, v44[0], v63, v56);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1231544LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1231560LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v51[0], 1231560LL);
        }
        v8 = v53;
        v17 = v52;
        break;
      }
      v17 = 0;
      v52 = 0;
    }
    v18 = 3LL * v17;
    v36 = v54;
    *((_QWORD *)v54 + v18) = v23;
    v37 = v62;
    v36[v18 + 1] = (v68 << *(_BYTE *)(v62 + 480)) + ((unsigned int)v23 & *(_DWORD *)(v62 + 472));
    v38 = (v66[0] << *(_BYTE *)(v37 + 480)) - ((unsigned int)v23 & *(_DWORD *)(v37 + 472));
    if ( v38 > v24 )
      v38 = v24;
    v60 = v38;
    v36[3 * v17 + 2] = v38;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v45 = v38;
      *(_QWORD *)v44 = v36[3 * v17 + 1];
      HIDWORD(v43) = HIDWORD(v23);
      WPP_SF_Lxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v38 = v60;
    }
    v52 = ++v17;
    v23 += v38;
    v26 = v23;
    v59 = v23;
    v24 -= v38;
    v61 = v24;
    v25 = v55;
  }
  if ( v17 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(
                           *(_QWORD *)(v62 + 216),
                           (int)v28,
                           (int)v54,
                           v17,
                           Entry,
                           v44[0],
                           v63,
                           v56);
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1231654LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1231666LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v51[0], 1231666LL);
        }
        v8 = v53;
      }
    }
  }
  v39 = 24LL * *(unsigned int *)(v63 + 4) + 16;
  v40 = v69;
  *(_QWORD *)(v69 + 56) = v39;
  if ( v49 )
    NtfsCleanupAttributeContext(v39, v70);
  if ( v50 )
  {
    v41 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v41 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v41 + 104));
  }
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( v54 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v54);
  if ( P != v71 )
    ExFreePoolWithTag(P, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LOBYTE(v44[0]) = 0;
    LODWORD(v43) = BadAddressRanges;
    WPP_SF_qdc(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v28, v25, v8, v43, *(_QWORD *)v44, v45);
  }
  if ( NtfsStatusDebugFlags && BadAddressRanges )
    NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1231726LL);
  LOBYTE(v18) = v40 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v40, BadAddressRanges, v18, (BadAddressRanges & 0x80000000) == 0);
  return BadAddressRanges;
}
