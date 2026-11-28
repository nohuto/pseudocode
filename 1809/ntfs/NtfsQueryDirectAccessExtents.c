/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C00457E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00246C8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     WPP_SF_DDDi @ 0x1C00472C0 (WPP_SF_DDDi.c)
 *     WPP_SF_DDi @ 0x1C0047334 (WPP_SF_DDi.c)
 *     WPP_SF_iD @ 0x1C00474D0 (WPP_SF_iD.c)
 *     WPP_SF_idd @ 0x1C0047528 (WPP_SF_idd.c)
 *     WPP_SF_ii @ 0x1C0047590 (WPP_SF_ii.c)
 *     WPP_SF_iiiiiii @ 0x1C00475E8 (WPP_SF_iiiiiii.c)
 *     WPP_SF_qiiiii @ 0x1C0047B00 (WPP_SF_qiiiii.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C005E6C4 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r13
  __int64 v7; // r9
  __int64 v8; // rsi
  int v10; // eax
  signed int v11; // r14d
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // r12d
  unsigned int v15; // ecx
  __int64 v16; // r9
  _DWORD *PoolWithTag; // r13
  unsigned int v18; // esi
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // r8
  BOOLEAN v21; // al
  int v22; // eax
  __m128i *v23; // rax
  __int64 v24; // r14
  __int64 v25; // r13
  int v26; // r9d
  __int64 v27; // r8
  char v28; // cl
  __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  LONGLONG v33; // rcx
  LONGLONG v34; // r14
  __int64 v35; // r12
  int v36; // r9d
  char v37; // r11
  LONGLONG v38; // r8
  int v39; // r12d
  LONGLONG v40; // r9
  __int64 v41; // r10
  LONGLONG v42; // rdx
  __int64 v43; // r14
  __int64 v44; // r10
  LONGLONG v45; // r9
  __int64 v46; // r12
  __int64 v47; // r8
  unsigned int v48; // esi
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  unsigned int v52; // r14d
  unsigned int v53; // esi
  __int64 v54; // rsi
  __int64 v55; // r14
  __int64 v56; // r8
  __int64 v57; // rsi
  __int64 v58; // r14
  int v59; // eax
  __int64 v60; // rsi
  __int64 v61; // r9
  __int64 v62; // [rsp+38h] [rbp-210h]
  LONGLONG v63; // [rsp+40h] [rbp-208h]
  unsigned int v64; // [rsp+54h] [rbp-1F4h]
  int AddressRangesForVolumeExtents; // [rsp+54h] [rbp-1F4h]
  char v66; // [rsp+58h] [rbp-1F0h]
  BOOLEAN v67; // [rsp+5Ah] [rbp-1EEh]
  char v68; // [rsp+5Bh] [rbp-1EDh]
  char v69; // [rsp+5Ch] [rbp-1ECh]
  _DWORD *v70; // [rsp+60h] [rbp-1E8h]
  int v71[2]; // [rsp+68h] [rbp-1E0h] BYREF
  LONGLONG v72; // [rsp+70h] [rbp-1D8h]
  LONGLONG v73; // [rsp+78h] [rbp-1D0h] BYREF
  __int64 v74; // [rsp+80h] [rbp-1C8h]
  unsigned int v75; // [rsp+88h] [rbp-1C0h]
  __int64 v76; // [rsp+90h] [rbp-1B8h]
  int v77; // [rsp+98h] [rbp-1B0h]
  int v78; // [rsp+9Ch] [rbp-1ACh]
  __int64 v79; // [rsp+A0h] [rbp-1A8h]
  __int64 v80; // [rsp+A8h] [rbp-1A0h]
  __int64 v81; // [rsp+B0h] [rbp-198h]
  int v82; // [rsp+B8h] [rbp-190h]
  LONGLONG v83; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-180h]
  __int64 v85; // [rsp+D0h] [rbp-178h]
  __int64 v86; // [rsp+D8h] [rbp-170h]
  __int64 v87; // [rsp+E0h] [rbp-168h]
  __int64 v88; // [rsp+E8h] [rbp-160h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-158h]
  __int64 v90; // [rsp+F8h] [rbp-150h] BYREF
  __int64 v91; // [rsp+100h] [rbp-148h]
  __int64 v92; // [rsp+108h] [rbp-140h]
  __int64 v93; // [rsp+110h] [rbp-138h]
  __int64 v94; // [rsp+118h] [rbp-130h]
  __m128i v95; // [rsp+120h] [rbp-128h]
  __int64 v96; // [rsp+130h] [rbp-118h]
  char v97[24]; // [rsp+138h] [rbp-110h] BYREF
  _QWORD v98[12]; // [rsp+150h] [rbp-F8h] BYREF
  _SLIST_ENTRY v99[9]; // [rsp+1B0h] [rbp-98h] BYREF
  char v100; // [rsp+260h] [rbp+18h] BYREF
  int v101; // [rsp+268h] [rbp+20h]

  v94 = a2;
  v67 = 0;
  v66 = 0;
  v100 = 0;
  v68 = 0;
  memset(v99, 0, 0x58uLL);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231658LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1231659LL;
LABEL_222:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v5);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 12) |= 0x20000000u;
  v6 = *(_QWORD *)(a2 + 184);
  v91 = v6;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v90, &v88, (__int64)v71, (__int64)v97, 0);
  v8 = *(_QWORD *)v71;
  if ( (*(_DWORD *)(*(_QWORD *)v71 + 184LL) & 0x20000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1231713LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1231714LL);
    return 3221225659LL;
  }
  v10 = *(_DWORD *)(*(_QWORD *)v71 + 496LL);
  if ( (v10 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1231731LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1231732LL);
    return 3221225865LL;
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1231737LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741533, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1231738LL);
    return 3221225763LL;
  }
  v11 = -1073741202;
  if ( (v10 & 0x10000) != 0 )
  {
    v64 = -1073741202;
    v12 = 3221226094LL;
  }
  else if ( (v10 & 0x1000000) != 0 )
  {
    v64 = -1073741816;
    v12 = 3221225480LL;
  }
  else
  {
    v64 = 0;
    v12 = 0LL;
  }
  if ( (int)v12 >= 0 )
  {
    v13 = *(_DWORD *)(v6 + 8);
    v77 = v13;
    if ( *(_DWORD *)(v6 + 16) < 0x18u || v13 < 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231768LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1231769LL;
      goto LABEL_222;
    }
    v14 = (v13 - 8) >> 4;
    v75 = v14;
    v84 = (__int64)NtfsMapUserBuffer(a2, 16);
    v15 = 48;
    v85 = 48LL;
    if ( 16 * (unsigned __int64)v14 + 56 >= 0x30 )
    {
      v15 = 16 * v14 + 56;
      v85 = v15;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x6646744Eu);
    v70 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v18 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1231792LL);
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, v16, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1231793LL);
      return v18;
    }
    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
    {
      v21 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, v8, 1u);
    }
    else
    {
      if ( *(_DWORD *)(v88 + 8) == 2 )
        goto LABEL_51;
      LOBYTE(v20) = 1;
      v21 = NtfsAcquirePagingShared(a1, v8, v20, 0LL);
    }
    v67 = v21;
LABEL_51:
    v22 = *(_DWORD *)(v8 + 496);
    if ( (v22 & 0x4000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1231849LL);
      AddressRangesForVolumeExtents = -1073741431;
LABEL_203:
      *(_DWORD *)(a1 + 12) &= ~0x20000000u;
      if ( v66 )
        FsRtlReleaseHeaderMutex(*(_QWORD *)v71 + 104LL, *(_QWORD *)v71 + 144LL);
      if ( v100 && *(_QWORD *)(a1 + 56) == *(_QWORD *)v71 )
        NtfsUnlockFsRtlHeader(a1, *(__int64 *)v71);
      if ( v67 )
      {
        v60 = *(_QWORD *)v71;
        if ( **(_WORD **)v71 != 1794 )
          v60 = *(_QWORD *)(*(_QWORD *)v71 + 168LL);
        ExReleaseResourceLite(*(PERESOURCE *)(v60 + 112));
      }
      if ( v68 )
        NtfsCleanupAttributeContext(v19, v98);
      ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForVolumeExtents, 1232652LL);
      v18 = AddressRangesForVolumeExtents;
      LOBYTE(v61) = v94 != 0;
      NtfsExtendedCompleteRequestInternal(
        a1,
        (_IRP *)a2,
        AddressRangesForVolumeExtents,
        v61,
        AddressRangesForVolumeExtents >= 0);
      return v18;
    }
    if ( (v22 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1231855LL);
      AddressRangesForVolumeExtents = -1073741533;
      goto LABEL_203;
    }
    if ( (v22 & 0x10000) == 0 )
      v11 = (v22 & 0x1000000) != 0 ? 0xC0000008 : 0;
    AddressRangesForVolumeExtents = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1231861LL);
      goto LABEL_203;
    }
    v19 = (PDEVICE_OBJECT)*(unsigned __int16 *)(v8 + 444);
    if ( (_BYTE)v19
      || ((unsigned __int16)v19 & 0x4000) != 0
      || (v19 = (PDEVICE_OBJECT)*(unsigned int *)(v8 + 184), ((unsigned __int8)v19 & 8) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1231874LL);
      AddressRangesForVolumeExtents = -1073741637;
      goto LABEL_203;
    }
    v23 = *(__m128i **)(v91 + 32);
    v95 = *v23;
    v96 = v23[1].m128i_i64[0];
    v101 = _mm_cvtsi128_si32(v95);
    if ( (v101 & 0xFFF) == 0 && (v95.m128i_i16[4] & 0xFFF) == 0 )
    {
      v24 = v95.m128i_i64[0];
      v76 = v95.m128i_i64[0];
      if ( v95.m128i_i64[0] >= 0 )
      {
        v25 = v95.m128i_i64[1];
        v92 = v95.m128i_i64[1];
        if ( v95.m128i_i64[1] >= 0 && (!v95.m128i_i64[1] || v95.m128i_i64[0] + v95.m128i_i64[1] >= v95.m128i_i64[0]) )
        {
          if ( ((unsigned __int8)v19 & 0x20) == 0 )
          {
            NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
            if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
            {
              memset(v98, 0, 0x58uLL);
              v68 = 1;
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       a1,
                                       *(_QWORD *)(v8 + 168),
                                       (PCUNICODE_STRING)(v8 + 248),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v98) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  1231973,
                  v26,
                  *(_QWORD *)(v8 + 168) + 8LL,
                  *(_QWORD *)(v8 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AB0012CC65LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1231973LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1231973LL);
              }
              NtfsUpdateScbFromAttribute(a1, v8, v98[0]);
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
          }
          FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
          v66 = 1;
          v27 = v90;
          v74 = v90;
          v28 = *(_BYTE *)(v90 + 480);
          v72 = v24 >> v28;
          v81 = v24 >> v28;
          v29 = *(__int64 *)(v8 + 24) >> v28;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            WPP_SF_qiiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v24 >> v28,
              v90,
              v8,
              *(_QWORD *)(v8 + 40),
              *(_QWORD *)(v8 + 32),
              v24,
              v24 >> v28,
              v25);
            v27 = v74;
          }
          if ( v25 )
            v29 = (v24 + v25 + *(unsigned int *)(v27 + 472)) >> *(_BYTE *)(v27 + 480);
          else
            v25 = *(_QWORD *)(v8 + 24) - v24;
          v86 = v25;
          v87 = v29;
          if ( *(_DWORD *)(v88 + 8) == 2 )
            v100 = 0;
          else
            NtfsGetIoAtEof(a1, v8, v24, v25, 1, &v100);
          v30 = *(_QWORD *)(v8 + 24);
          v31 = v30 >> *(_BYTE *)(v74 + 480);
          v32 = v31 - 1;
          v89 = v31 - 1;
          if ( v29 > v31 )
          {
            v29 = v31;
            v87 = v31;
            v25 = v30 - v24;
            v86 = v30 - v24;
          }
          v33 = v72;
          v34 = v29 - v72;
          v80 = v29 - v72;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
          {
            v35 = v76;
          }
          else
          {
            v63 = v29 - v72;
            v62 = v29;
            v35 = v76;
            WPP_SF_iiiiiii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              WPP_GLOBAL_Control,
              v32,
              v76,
              v92,
              v25,
              v72,
              v62,
              v63,
              v32,
              0);
            v33 = v72;
            v32 = v89;
          }
          if ( v33 > v32 )
          {
            *(_DWORD *)(v84 + 4) = 0;
            *(_QWORD *)(a2 + 56) = 8LL;
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x44u,
                (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids);
            }
            AddressRangesForVolumeExtents = 0;
            PoolWithTag = v70;
            goto LABEL_203;
          }
          v93 = *(_QWORD *)(v8 + 448);
          v79 = v35 + v25;
          FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
          v66 = 0;
          NtfsPreloadAllocationInternal(a1, v8, 0, v72, v89, 0LL);
          v37 = NtfsLookupAllocation(a1, v8, v72, &v83, &v73);
          v69 = v37;
          if ( !v37 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              1232203,
              v36,
              *(_QWORD *)(v8 + 168) + 8LL,
              *(_QWORD *)(v8 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AC0012CD4BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1232203LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1232203LL);
          }
          v38 = v73 + v72;
          v72 = v38;
          v81 = v38;
          *(_DWORD *)(v84 + 4) = 0;
          *v70 = 28;
          v70[1] = -2147483631;
          *((_QWORD *)v70 + 1) = 0LL;
          v70[4] = 0;
          v70[5] = 32;
          v39 = 0;
          v78 = 0;
          LODWORD(v40) = v101;
          v41 = v74;
          *((_QWORD *)v70 + 4) = (v83 << *(_BYTE *)(v74 + 480)) + ((unsigned int)v101 & *(_DWORD *)(v74 + 472));
          v42 = v73;
          if ( v34 <= v73 )
          {
            if ( v34 < v73 )
              v42 = v34;
            v73 = v42;
            *((_QWORD *)v70 + 5) = v25;
          }
          else
          {
            v42 = (v73 << *(_BYTE *)(v41 + 480)) - ((unsigned int)v40 & *(_DWORD *)(v41 + 472));
            *((_QWORD *)v70 + 5) = v42;
          }
          v43 = v34 - v73;
          v80 = v43;
          while ( 1 )
          {
            while ( v43 > 0 )
            {
              LODWORD(v76) = v39 + 1;
              if ( (unsigned int)v85 < (unsigned __int64)(16 * (v39 + 1 + 3LL)) )
                break;
              v37 = NtfsLookupAllocation(a1, v8, v38, &v83, &v73);
              v69 = v37;
              if ( !v37 )
                break;
              v38 = v73 + v72;
              v72 = v38;
              v81 = v38;
              v39 = v76;
              v78 = v76;
              v44 = (int)v76;
              v42 = v83 << *(_BYTE *)(v74 + 480);
              *(_QWORD *)&v70[4 * (int)v76 + 8] = v42;
              v45 = v73;
              if ( v43 <= v73 )
              {
                if ( v43 < v73 )
                  v45 = v43;
                v73 = v45;
                v42 = *(_DWORD *)(v74 + 472) & (*(_DWORD *)(v74 + 348)
                                              - (*(_DWORD *)(v74 + 472) & (unsigned int)(v25 + v101)));
                v40 = (v45 << *(_BYTE *)(v74 + 480)) - v42;
                *(_QWORD *)&v70[4 * v44 + 10] = v40;
                v38 = v72;
              }
              else
              {
                v40 = v73 << *(_BYTE *)(v74 + 480);
                *(_QWORD *)&v70[4 * v44 + 10] = v40;
              }
              v43 -= v73;
              v80 = v43;
            }
            PoolWithTag = v70;
            v70[6] = 16 * (v39 + 1);
            if ( !v37 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                1232347,
                v40,
                *(_QWORD *)(v8 + 168) + 8LL,
                *(_QWORD *)(v8 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AD0012CDDBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1232347LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1232347LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_idd(*((_QWORD *)WPP_GLOBAL_Control + 3), v42, v38, v43, v39, v77);
            }
            v46 = v84;
            AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(*(_QWORD *)(v74 + 216), v84, v77);
            v42 = (unsigned int)AddressRangesForVolumeExtents;
            if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AddressRangesForVolumeExtents, 1232373LL);
            v48 = v75;
            if ( AddressRangesForVolumeExtents < 0 )
              break;
            v43 = v80;
            if ( v80 <= 0 || *(_DWORD *)(v46 + 4) >= v75 )
              break;
            *v70 = 28;
            v70[1] = -2147483631;
            *((_QWORD *)v70 + 1) = 0LL;
            v70[4] = 0;
            v70[5] = 32;
            v39 = -1;
            v78 = -1;
            v8 = *(_QWORD *)v71;
            v74 = v90;
            v101 = v95.m128i_i32[0];
            v38 = v81;
            v72 = v81;
            LODWORD(v25) = v86;
            v37 = v69;
          }
          if ( AddressRangesForVolumeExtents >= 0 )
          {
            v49 = *(unsigned int *)(v46 + 4);
            if ( (unsigned int)v49 <= v75 )
            {
              *(_QWORD *)(a2 + 56) = 16 * v49 + 8;
            }
            else
            {
              v42 = 16LL * v75 + 8;
              *(_QWORD *)(a2 + 56) = v42;
              v19 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_DDi(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  v42,
                  v47,
                  *(unsigned int *)(v46 + 4),
                  v48,
                  16LL * v48 + 8);
              }
              if ( v80 <= 0 )
                goto LABEL_158;
              v50 = v87 - v80 - v81;
              v47 = *(unsigned int *)(v46 + 4);
              if ( v50 <= 0 )
              {
                v47 = (unsigned int)(v47 + 8);
                *(_DWORD *)(v46 + 4) = v47;
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v51 = 72LL;
                  goto LABEL_156;
                }
              }
              else
              {
                v42 = v80 * (unsigned int)v47 % v50;
                *(_DWORD *)(v46 + 4) = v80 * (unsigned int)v47 / v50 + v47;
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v51 = 71LL;
LABEL_156:
                  WPP_SF_iD(*((_QWORD *)v19 + 3), v51);
                }
              }
            }
          }
LABEL_158:
          if ( AddressRangesForVolumeExtents >= 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_DDDi(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v42,
                v47,
                *(unsigned int *)(v46 + 4),
                v48,
                AddressRangesForVolumeExtents,
                *(_QWORD *)(a2 + 56));
            }
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              v52 = *(_DWORD *)(v46 + 4);
              if ( v52 >= v48 )
                v52 = v48;
              v53 = 0;
              v82 = 0;
              while ( v53 < v52 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_ii(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    74LL,
                    v47,
                    *(_QWORD *)(v46 + 16LL * v53 + 8),
                    *(_QWORD *)(v46 + 16LL * v53 + 16));
                }
                v82 = ++v53;
              }
            }
            v54 = v93;
            v55 = v79;
            if ( v93 < v79 )
            {
              NtfsInitializeIoContext(a1, v99, 0);
              if ( !(unsigned __int8)NtfsZeroData(a1, v71[0], *(PFILE_OBJECT *)(v91 + 48), v55 - v54) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1232563LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1232563LL);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_ii(*((_QWORD *)WPP_GLOBAL_Control + 3), 75LL, v56, v54, v79);
              }
            }
            v57 = *(_QWORD *)v71;
            v58 = *(_QWORD *)v71 + 144LL;
            FsRtlAcquireHeaderMutex(*(_QWORD *)v71 + 104LL, *(_QWORD *)v71 + 144LL);
            if ( *(_QWORD *)(v57 + 448) < v79 )
            {
              v59 = *(_DWORD *)(v57 + 184);
              if ( (v59 & 0x20000) != 0 )
              {
                if ( (v59 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1232582LL);
                *(_QWORD *)(v57 + 448) = v79;
              }
            }
            FsRtlReleaseHeaderMutex(v57 + 104, v58);
          }
          goto LABEL_203;
        }
        PoolWithTag = v70;
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1231921LL);
    AddressRangesForVolumeExtents = -1073741811;
    goto LABEL_203;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v12, 1231743LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v64, v7, (v64 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal(0LL, v64, 1231744LL);
  return v64;
}
