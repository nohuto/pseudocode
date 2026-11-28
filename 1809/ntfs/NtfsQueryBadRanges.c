/*
 * XREFs of NtfsQueryBadRanges @ 0x1C01E3F04
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_Liii @ 0x1C0047404 (WPP_SF_Liii.c)
 *     WPP_SF_dD @ 0x1C0047478 (WPP_SF_dD_ea_1C0047478.c)
 *     WPP_SF_qdc @ 0x1C004779C (WPP_SF_qdc.c)
 *     WPP_SF_qiiii @ 0x1C00479E4 (WPP_SF_qiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C0258770 (FsLibGetBadAddressRanges.c)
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
  LONGLONG v31; // r9
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // r9
  LONGLONG v35; // rax
  _QWORD *v36; // r10
  __int64 v37; // r11
  unsigned __int64 v38; // rdx
  __int64 v39; // rcx
  _IRP *v40; // rsi
  __int64 v41; // rcx
  void *v43; // [rsp+68h] [rbp-208h]
  int v44[2]; // [rsp+70h] [rbp-200h]
  __int64 v45; // [rsp+78h] [rbp-1F8h]
  int v46; // [rsp+98h] [rbp-1D8h]
  unsigned int BadAddressRanges; // [rsp+98h] [rbp-1D8h]
  char v48; // [rsp+9Dh] [rbp-1D3h]
  char v49; // [rsp+9Eh] [rbp-1D2h]
  char v50; // [rsp+9Fh] [rbp-1D1h]
  __int64 v51; // [rsp+A0h] [rbp-1D0h] BYREF
  int v52; // [rsp+A8h] [rbp-1C8h]
  __int64 v53; // [rsp+B0h] [rbp-1C0h] BYREF
  PVOID v54; // [rsp+B8h] [rbp-1B8h]
  unsigned int v55; // [rsp+C0h] [rbp-1B0h]
  int v56; // [rsp+C4h] [rbp-1ACh]
  __int64 v57; // [rsp+C8h] [rbp-1A8h] BYREF
  PVOID Entry; // [rsp+D0h] [rbp-1A0h]
  PVOID P; // [rsp+D8h] [rbp-198h]
  LONGLONG v60; // [rsp+E0h] [rbp-190h]
  LONGLONG v61; // [rsp+E8h] [rbp-188h] BYREF
  unsigned __int64 v62; // [rsp+F0h] [rbp-180h]
  __int64 v63; // [rsp+F8h] [rbp-178h]
  int v64; // [rsp+100h] [rbp-170h]
  unsigned __int64 v65; // [rsp+108h] [rbp-168h]
  LONGLONG v66[2]; // [rsp+110h] [rbp-160h] BYREF
  __int64 v67; // [rsp+120h] [rbp-150h]
  LONGLONG v68; // [rsp+128h] [rbp-148h] BYREF
  _IRP *v69; // [rsp+130h] [rbp-140h]
  __int64 v70[12]; // [rsp+138h] [rbp-138h] BYREF
  _BYTE v71[160]; // [rsp+198h] [rbp-D8h] BYREF

  v69 = (_IRP *)a2;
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
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v57, &v51, (__int64)&v53, (__int64)&v61, 0);
  if ( (*(_DWORD *)(v57 + 24) & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226673LL, 1232966LL);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v51, 1232966LL);
  }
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
        NtfsStatusTraceAndDebugInternal(a1, 3221226674LL, 1232970LL);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v51, 1232970LL);
    }
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1232984LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v51, 1232984LL);
  }
  v11 = *(_DWORD *)(v53 + 496);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1232994LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v51, 1232994LL);
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1232999LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v51, 1232999LL);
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
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1233004LL);
    NtfsRaiseStatusInternal(a1, v46, 0, v51, 1233004LL);
  }
  if ( (_DWORD)v7 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !v14
      || (v15 = 16LL * v14, v61 = v15, v15 > 0xFFFFFFFF)
      || (v16 = v15 + 8, 16 * v14 + 8 < 16 * v14)
      || (unsigned int)v7 < v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233022LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v51, 1233022LL);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1233057LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v51, 1233057LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1233064LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v51, 1233064LL);
  }
  v17 = 0;
  v52 = 0;
  v50 = NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
  v19 = *(_DWORD *)(v8 + 496);
  if ( (v19 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1233094LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v51, 1233094LL);
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1233099LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v51, 1233099LL);
  }
  if ( (v19 & 0x10000) == 0 )
    v12 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  BadAddressRanges = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1233104LL);
    NtfsRaiseStatusInternal(a1, v12, 0, v51, 1233104LL);
  }
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
    if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    {
      memset(v70, 0, 0x58uLL);
      v49 = 1;
      v20 = v51;
      v21 = (int *)(v51 + 8);
      if ( !NtfsLookupInFileRecord(
              a1,
              v51,
              (_DWORD *)(v51 + 8),
              *(_DWORD *)(v8 + 240),
              (PCUNICODE_STRING)(v8 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v70) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1233155, v22, v21, v20, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012D103LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1233155LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v21, v51, 1233155LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v70[0], v22);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  }
  v23 = 0LL;
  v60 = 0LL;
  v24 = 0LL;
  v62 = 0LL;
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
        v60 = v23;
        v29 = *(_QWORD *)(v8 + 24);
        if ( v23 < v29 )
        {
          v24 = *((_QWORD *)P + 2 * (unsigned int)v25 + 2);
          v62 = v24;
          v27 = -1LL;
          if ( v24 + v23 >= v23 )
            v27 = v24 + v23;
          v65 = v27;
          if ( v24 + v23 < v23 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233233LL);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v51, 1233233LL);
          }
          if ( v27 > v29 )
          {
            v27 = v29;
            v65 = v29;
            v24 = v29 - v23;
            v62 = v29 - v23;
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
      v62 = v24;
      v27 = v24;
      v65 = v24;
      v48 = 1;
    }
    if ( !v24 )
      break;
    v30 = *(_BYTE *)(v57 + 480);
    v31 = v23 >> v30;
    v60 = v23 >> v30;
    v32 = (__int64)(v27 + *(unsigned int *)(v57 + 472)) >> v30;
    v67 = v32;
    v61 = v32 - (v23 >> v30);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v45 = v23 >> v30;
      *(_QWORD *)v44 = v24;
      WPP_SF_qiiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Cu, v32, v8, v23);
      v32 = v67;
      v31 = v60;
    }
    if ( v48 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v31, v32 - 1, 0LL);
      v48 = 0;
    }
    if ( !NtfsLookupAllocation(a1, v8, v60, &v68, v66) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1233321,
        v34,
        (int *)(*(_QWORD *)(v8 + 168) + 8LL),
        *(_QWORD *)(v8 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012D1A9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1233321LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1233321LL);
    }
    v35 = v66[0];
    if ( v66[0] > v61 )
      v35 = v61;
    v66[0] = v35;
    if ( v17 >= 0x2A )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v57 + 216), v33, (int)v54, v17, Entry, v44[0], v63, v56);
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
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1233358LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1233374LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v51, 1233374LL);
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
    v37 = v57;
    v36[v18 + 1] = ((unsigned int)v23 & *(_DWORD *)(v57 + 472)) + (v68 << *(_BYTE *)(v57 + 480));
    v38 = (v66[0] << *(_BYTE *)(v37 + 480)) - ((unsigned int)v23 & *(_DWORD *)(v37 + 472));
    if ( v38 > v24 )
      v38 = v24;
    v61 = v38;
    v36[3 * v17 + 2] = v38;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v45 = v38;
      *(_QWORD *)v44 = v36[3 * v17 + 1];
      HIDWORD(v43) = HIDWORD(v23);
      WPP_SF_Liii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v38 = v61;
    }
    v52 = ++v17;
    v23 += v38;
    v26 = v23;
    v60 = v23;
    v24 -= v38;
    v62 = v24;
    v25 = v55;
  }
  if ( v17 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(
                           *(_QWORD *)(v57 + 216),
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
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1233468LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1233480LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v51, 1233480LL);
        }
        v8 = v53;
      }
    }
  }
  v39 = 24LL * *(unsigned int *)(v63 + 4) + 16;
  v40 = v69;
  *((_QWORD *)v69 + 7) = v39;
  if ( v49 )
    NtfsCleanupAttributeContext(v39, v70);
  if ( v50 )
  {
    v41 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v41 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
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
    NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1233540LL);
  LOBYTE(v18) = v40 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v40, BadAddressRanges, v18, (BadAddressRanges & 0x80000000) == 0);
  return BadAddressRanges;
}
