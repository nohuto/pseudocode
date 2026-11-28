/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C00418E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001FB84 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     WPP_SF_DDDx @ 0x1C00432B0 (WPP_SF_DDDx.c)
 *     WPP_SF_DDx @ 0x1C0043324 (WPP_SF_DDx.c)
 *     WPP_SF_qxxxxx @ 0x1C0043C94 (WPP_SF_qxxxxx.c)
 *     WPP_SF_xD @ 0x1C0043DB4 (WPP_SF_xD.c)
 *     WPP_SF_xdd @ 0x1C0043E0C (WPP_SF_xdd.c)
 *     WPP_SF_xx @ 0x1C0043E74 (WPP_SF_xx.c)
 *     WPP_SF_xxxxxxx @ 0x1C0043ECC (WPP_SF_xxxxxxx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C0058144 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned int v15; // eax
  __int64 v16; // r9
  _DWORD *PoolWithTag; // r13
  unsigned int v18; // esi
  PDEVICE_OBJECT v19; // rcx
  BOOLEAN v20; // al
  int v21; // eax
  __m128i *v22; // rax
  __int64 v23; // r14
  __int64 v24; // r13
  int v25; // r9d
  __int64 v26; // r8
  char v27; // cl
  __int64 v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rax
  LONGLONG v31; // r8
  LONGLONG v32; // rcx
  LONGLONG v33; // r14
  __int64 v34; // r12
  int v35; // r9d
  char v36; // r11
  LONGLONG v37; // r8
  int v38; // r12d
  __int64 v39; // r9
  __int64 v40; // r10
  LONGLONG v41; // rdx
  __int64 v42; // r14
  __int64 v43; // r10
  LONGLONG v44; // r9
  __int64 v45; // r12
  __int64 v46; // r8
  unsigned int v47; // esi
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned int v51; // r14d
  unsigned int v52; // esi
  __int64 v53; // rsi
  __int64 v54; // r14
  __int64 v55; // r8
  __int64 v56; // rsi
  __int64 v57; // r14
  int v58; // eax
  __int64 v59; // rsi
  __int64 v60; // r9
  __int64 v61; // [rsp+38h] [rbp-200h]
  LONGLONG v62; // [rsp+40h] [rbp-1F8h]
  unsigned int v63; // [rsp+54h] [rbp-1E4h]
  int AddressRangesForVolumeExtents; // [rsp+54h] [rbp-1E4h]
  char v65; // [rsp+58h] [rbp-1E0h]
  BOOLEAN v66; // [rsp+5Ah] [rbp-1DEh]
  char v67; // [rsp+5Bh] [rbp-1DDh]
  char v68; // [rsp+5Ch] [rbp-1DCh]
  _DWORD *v69; // [rsp+60h] [rbp-1D8h]
  int v70[2]; // [rsp+68h] [rbp-1D0h] BYREF
  LONGLONG v71; // [rsp+70h] [rbp-1C8h]
  LONGLONG v72; // [rsp+78h] [rbp-1C0h] BYREF
  __int64 v73; // [rsp+80h] [rbp-1B8h]
  unsigned int v74; // [rsp+88h] [rbp-1B0h]
  __int64 v75; // [rsp+90h] [rbp-1A8h]
  int v76; // [rsp+98h] [rbp-1A0h]
  int v77; // [rsp+9Ch] [rbp-19Ch]
  __int64 v78; // [rsp+A0h] [rbp-198h]
  __int64 v79; // [rsp+A8h] [rbp-190h]
  __int64 v80; // [rsp+B0h] [rbp-188h]
  int v81; // [rsp+B8h] [rbp-180h]
  LONGLONG v82; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-170h]
  __int64 v84; // [rsp+D0h] [rbp-168h]
  __int64 v85; // [rsp+D8h] [rbp-160h]
  __int64 v86; // [rsp+E0h] [rbp-158h]
  __int64 v87; // [rsp+E8h] [rbp-150h] BYREF
  __int64 v88; // [rsp+F0h] [rbp-148h]
  __int64 v89; // [rsp+F8h] [rbp-140h] BYREF
  __int64 v90; // [rsp+100h] [rbp-138h]
  __int64 v91; // [rsp+108h] [rbp-130h]
  __int64 v92; // [rsp+110h] [rbp-128h]
  __int64 v93; // [rsp+118h] [rbp-120h]
  __m128i v94; // [rsp+120h] [rbp-118h]
  __int64 v95; // [rsp+130h] [rbp-108h]
  char v96[24]; // [rsp+138h] [rbp-100h] BYREF
  _QWORD v97[12]; // [rsp+150h] [rbp-E8h] BYREF
  _BYTE v98[136]; // [rsp+1B0h] [rbp-88h] BYREF
  char v99; // [rsp+250h] [rbp+18h] BYREF
  int v100; // [rsp+258h] [rbp+20h]

  v93 = a2;
  v66 = 0;
  v65 = 0;
  v99 = 0;
  v67 = 0;
  memset(v98, 0, 0x50uLL);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229848LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1229849LL;
LABEL_234:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v5);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 12) |= 0x20000000u;
  v6 = *(_QWORD *)(a2 + 184);
  v90 = v6;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v89, &v87, (__int64)v70, (__int64)v96, 0);
  v8 = *(_QWORD *)v70;
  if ( (*(_DWORD *)(*(_QWORD *)v70 + 184LL) & 0x20000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1229903LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1229904LL);
    return 3221225659LL;
  }
  v10 = *(_DWORD *)(*(_QWORD *)v70 + 496LL);
  if ( (v10 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1229921LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1229922LL);
    return 3221225865LL;
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1229927LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1229928LL);
    return 3221225763LL;
  }
  v11 = -1073741202;
  if ( (v10 & 0x10000) != 0 )
  {
    v63 = -1073741202;
    v12 = 3221226094LL;
  }
  else if ( (v10 & 0x1000000) != 0 )
  {
    v63 = -1073741816;
    v12 = 3221225480LL;
  }
  else
  {
    v63 = 0;
    v12 = 0LL;
  }
  if ( (int)v12 >= 0 )
  {
    v13 = *(_DWORD *)(v6 + 8);
    v76 = v13;
    if ( *(_DWORD *)(v6 + 16) < 0x18u || v13 < 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229958LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1229959LL;
      goto LABEL_234;
    }
    v14 = (v13 - 8) >> 4;
    v74 = v14;
    v83 = (__int64)NtfsMapUserBuffer(a2, 16);
    v15 = 48;
    v84 = 48LL;
    if ( 16 * (unsigned __int64)v14 + 56 >= 0x30 )
    {
      v15 = 16 * v14 + 56;
      v84 = v15;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x6646744Eu);
    v69 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v18 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1229982LL);
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v16, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1229983LL);
      return v18;
    }
    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
    {
      v20 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, v8, 1u);
    }
    else
    {
      if ( *(_DWORD *)(v87 + 8) == 2 )
        goto LABEL_51;
      v20 = NtfsAcquirePagingResourceShared(a1, v8, 1u);
    }
    v66 = v20;
LABEL_51:
    v21 = *(_DWORD *)(v8 + 496);
    if ( (v21 & 0x4000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1230039LL);
      AddressRangesForVolumeExtents = -1073741431;
LABEL_215:
      *(_DWORD *)(a1 + 12) &= ~0x20000000u;
      if ( v65 )
        FsRtlReleaseHeaderMutex(*(_QWORD *)v70 + 104LL, *(_QWORD *)v70 + 144LL);
      if ( v99 && *(_QWORD *)(a1 + 56) == *(_QWORD *)v70 )
        NtfsUnlockFsRtlHeader(a1, *(__int64 *)v70);
      if ( v66 )
      {
        v59 = *(_QWORD *)v70;
        if ( **(_WORD **)v70 != 1794 )
          v59 = *(_QWORD *)(*(_QWORD *)v70 + 168LL);
        ExReleaseResourceLite(*(PERESOURCE *)(v59 + 104));
      }
      if ( v67 )
        NtfsCleanupAttributeContext(v19, v97);
      ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForVolumeExtents, 1230842LL);
      v18 = AddressRangesForVolumeExtents;
      LOBYTE(v60) = v93 != 0;
      NtfsExtendedCompleteRequestInternal(
        a1,
        a2,
        AddressRangesForVolumeExtents,
        v60,
        AddressRangesForVolumeExtents >= 0);
      return v18;
    }
    if ( (v21 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1230045LL);
      AddressRangesForVolumeExtents = -1073741533;
      goto LABEL_215;
    }
    if ( (v21 & 0x10000) == 0 )
      v11 = (v21 & 0x1000000) != 0 ? 0xC0000008 : 0;
    AddressRangesForVolumeExtents = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1230051LL);
      goto LABEL_215;
    }
    v19 = (PDEVICE_OBJECT)*(unsigned __int16 *)(v8 + 444);
    if ( (_BYTE)v19
      || ((unsigned __int16)v19 & 0x4000) != 0
      || (v19 = (PDEVICE_OBJECT)*(unsigned int *)(v8 + 184), ((unsigned __int8)v19 & 8) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1230064LL);
      AddressRangesForVolumeExtents = -1073741637;
      goto LABEL_215;
    }
    v22 = *(__m128i **)(v90 + 32);
    v94 = *v22;
    v95 = v22[1].m128i_i64[0];
    v100 = _mm_cvtsi128_si32(v94);
    if ( (v100 & 0xFFF) == 0 && (v94.m128i_i16[4] & 0xFFF) == 0 )
    {
      v23 = v94.m128i_i64[0];
      v75 = v94.m128i_i64[0];
      if ( v94.m128i_i64[0] >= 0 )
      {
        v24 = v94.m128i_i64[1];
        v91 = v94.m128i_i64[1];
        if ( v94.m128i_i64[1] >= 0 && (!v94.m128i_i64[1] || v94.m128i_i64[0] + v94.m128i_i64[1] >= v94.m128i_i64[0]) )
        {
          if ( ((unsigned __int8)v19 & 0x20) == 0 )
          {
            NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
            if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
            {
              memset(v97, 0, 0x58uLL);
              v67 = 1;
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       a1,
                                       *(_QWORD *)(v8 + 168),
                                       (PCUNICODE_STRING)(v8 + 248),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (unsigned int)v97) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  1230163,
                  v25,
                  *(_QWORD *)(v8 + 168) + 8LL,
                  *(_QWORD *)(v8 + 168),
                  0);
                NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AB0012C553LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1230163LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1230163LL);
              }
              NtfsUpdateScbFromAttribute(a1, v8, v97[0]);
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
          }
          FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
          v65 = 1;
          v26 = v89;
          v73 = v89;
          v27 = *(_BYTE *)(v89 + 480);
          v71 = v23 >> v27;
          v80 = v23 >> v27;
          v28 = *(__int64 *)(v8 + 24) >> v27;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            WPP_SF_qxxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v23 >> v27,
              v89,
              v8,
              *(_QWORD *)(v8 + 40),
              *(_QWORD *)(v8 + 32),
              v23,
              v23 >> v27,
              v24);
            v26 = v73;
          }
          if ( v24 )
            v28 = (v23 + v24 + *(unsigned int *)(v26 + 472)) >> *(_BYTE *)(v26 + 480);
          else
            v24 = *(_QWORD *)(v8 + 24) - v23;
          v85 = v24;
          v86 = v28;
          if ( *(_DWORD *)(v87 + 8) == 2 )
            v99 = 0;
          else
            NtfsGetIoAtEof(a1, v8, v23, v24, 1, &v99);
          v29 = *(_QWORD *)(v8 + 24);
          v30 = v29 >> *(_BYTE *)(v73 + 480);
          v31 = v30 - 1;
          v88 = v30 - 1;
          if ( v28 > v30 )
          {
            v28 = v30;
            v86 = v30;
            v24 = v29 - v23;
            v85 = v29 - v23;
          }
          v32 = v71;
          v33 = v28 - v71;
          v79 = v28 - v71;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
          {
            v34 = v75;
          }
          else
          {
            v62 = v28 - v71;
            v61 = v28;
            v34 = v75;
            WPP_SF_xxxxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              WPP_GLOBAL_Control,
              v31,
              v75,
              v91,
              v24,
              v71,
              v61,
              v62,
              v31,
              0);
            v32 = v71;
            v31 = v88;
          }
          if ( v32 > v31 )
          {
            *(_DWORD *)(v83 + 4) = 0;
            *(_QWORD *)(a2 + 56) = 8LL;
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x40u,
                (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids);
            }
            AddressRangesForVolumeExtents = 0;
            PoolWithTag = v69;
            goto LABEL_215;
          }
          v92 = *(_QWORD *)(v8 + 448);
          v78 = v34 + v24;
          FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
          v65 = 0;
          NtfsPreloadAllocation(a1, v8, v71, v88);
          v36 = NtfsLookupAllocation(a1, v8, v71, &v82, &v72);
          v68 = v36;
          if ( !v36 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              1230393,
              v35,
              *(_QWORD *)(v8 + 168) + 8LL,
              *(_QWORD *)(v8 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AC0012C639LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1230393LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1230393LL);
          }
          v37 = v72 + v71;
          v71 = v37;
          v80 = v37;
          *(_DWORD *)(v83 + 4) = 0;
          *v69 = 28;
          v69[1] = -2147483631;
          *((_QWORD *)v69 + 1) = 0LL;
          v69[4] = 0;
          v69[5] = 32;
          v38 = 0;
          v77 = 0;
          LODWORD(v39) = v100;
          v40 = v73;
          *((_QWORD *)v69 + 4) = (v82 << *(_BYTE *)(v73 + 480)) + ((unsigned int)v100 & *(_DWORD *)(v73 + 472));
          v41 = v72;
          if ( v33 <= v72 )
          {
            if ( v33 < v72 )
              v41 = v33;
            v72 = v41;
            *((_QWORD *)v69 + 5) = v24;
          }
          else
          {
            v41 = (v72 << *(_BYTE *)(v40 + 480)) - ((unsigned int)v39 & *(_DWORD *)(v40 + 472));
            *((_QWORD *)v69 + 5) = v41;
          }
          v42 = v33 - v72;
          v79 = v42;
          while ( 1 )
          {
            while ( v42 > 0 )
            {
              LODWORD(v75) = v38 + 1;
              if ( (unsigned int)v84 < (unsigned __int64)(16 * (v38 + 1 + 3LL)) )
                break;
              v36 = NtfsLookupAllocation(a1, v8, v37, &v82, &v72);
              v68 = v36;
              if ( !v36 )
                break;
              v37 = v72 + v71;
              v71 = v37;
              v80 = v37;
              v38 = v75;
              v77 = v75;
              v43 = (int)v75;
              v41 = v82 << *(_BYTE *)(v73 + 480);
              *(_QWORD *)&v69[4 * (int)v75 + 8] = v41;
              v44 = v72;
              if ( v42 <= v72 )
              {
                if ( v42 < v72 )
                  v44 = v42;
                v72 = v44;
                v41 = *(_DWORD *)(v73 + 472) & (*(_DWORD *)(v73 + 348)
                                              - (*(_DWORD *)(v73 + 472) & (unsigned int)(v24 + v100)));
                v39 = (v44 << *(_BYTE *)(v73 + 480)) - v41;
                *(_QWORD *)&v69[4 * v43 + 10] = v39;
                v37 = v71;
              }
              else
              {
                v39 = v72 << *(_BYTE *)(v73 + 480);
                *(_QWORD *)&v69[4 * v43 + 10] = v39;
              }
              v42 -= v72;
              v79 = v42;
            }
            PoolWithTag = v69;
            v69[6] = 16 * (v38 + 1);
            if ( !v36 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                1230537,
                v39,
                *(_QWORD *)(v8 + 168) + 8LL,
                *(_QWORD *)(v8 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AD0012C6C9LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1230537LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1230537LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_xdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v41, v37, v42, v38, v76);
            }
            v45 = v83;
            AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(*(_QWORD *)(v73 + 216), v83, v76);
            v41 = (unsigned int)AddressRangesForVolumeExtents;
            if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AddressRangesForVolumeExtents, 1230563LL);
            v47 = v74;
            if ( AddressRangesForVolumeExtents < 0 )
              break;
            v42 = v79;
            if ( v79 <= 0 || *(_DWORD *)(v45 + 4) >= v74 )
              break;
            *v69 = 28;
            v69[1] = -2147483631;
            *((_QWORD *)v69 + 1) = 0LL;
            v69[4] = 0;
            v69[5] = 32;
            v38 = -1;
            v77 = -1;
            v8 = *(_QWORD *)v70;
            v73 = v89;
            v100 = v94.m128i_i32[0];
            v37 = v80;
            v71 = v80;
            LODWORD(v24) = v85;
            v36 = v68;
          }
          if ( AddressRangesForVolumeExtents >= 0 )
          {
            v48 = *(unsigned int *)(v45 + 4);
            if ( (unsigned int)v48 <= v74 )
            {
              *(_QWORD *)(a2 + 56) = 16 * v48 + 8;
            }
            else
            {
              v41 = 16LL * v74 + 8;
              *(_QWORD *)(a2 + 56) = v41;
              v19 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_DDx(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  v41,
                  v46,
                  *(unsigned int *)(v45 + 4),
                  v47,
                  16LL * v47 + 8);
              }
              v39 = v79;
              if ( v79 <= 0 )
                goto LABEL_167;
              v49 = v86 - v79 - v80;
              v46 = *(unsigned int *)(v45 + 4);
              if ( v49 <= 0 )
              {
                v46 = (unsigned int)(v46 + 8);
                *(_DWORD *)(v45 + 4) = v46;
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v50 = 68LL;
                  goto LABEL_165;
                }
              }
              else
              {
                v41 = v79 * (unsigned int)v46 % v49;
                *(_DWORD *)(v45 + 4) = v79 * (unsigned int)v46 / v49 + v46;
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  v50 = 67LL;
LABEL_165:
                  WPP_SF_xD(*((_QWORD *)v19 + 3), v50);
                }
              }
            }
          }
LABEL_167:
          if ( AddressRangesForVolumeExtents >= 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_DDDx(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v41,
                v46,
                *(unsigned int *)(v45 + 4),
                v47,
                AddressRangesForVolumeExtents,
                *(_QWORD *)(a2 + 56));
            }
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              v51 = *(_DWORD *)(v45 + 4);
              if ( v51 >= v47 )
                v51 = v47;
              v52 = 0;
              v81 = 0;
              while ( v52 < v51 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_xx(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    70LL,
                    v46,
                    *(_QWORD *)(v45 + 16LL * v52 + 8),
                    *(_QWORD *)(v45 + 16LL * v52 + 16));
                }
                v81 = ++v52;
              }
            }
            v53 = v92;
            v54 = v78;
            if ( v92 < v78 )
            {
              NtfsInitializeIoContext(a1, v98, 0LL, v39);
              if ( !(unsigned __int8)NtfsZeroData(a1, v70[0], v54 - v53) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1230753LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1230753LL);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_xx(*((_QWORD *)WPP_GLOBAL_Control + 3), 71LL, v55, v53, v78);
              }
            }
            v56 = *(_QWORD *)v70;
            v57 = *(_QWORD *)v70 + 144LL;
            FsRtlAcquireHeaderMutex(*(_QWORD *)v70 + 104LL, *(_QWORD *)v70 + 144LL);
            if ( *(_QWORD *)(v56 + 448) < v78 )
            {
              v58 = *(_DWORD *)(v56 + 184);
              if ( (v58 & 0x20000) != 0 )
              {
                if ( (v58 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1230772LL);
                *(_QWORD *)(v56 + 448) = v78;
              }
            }
            FsRtlReleaseHeaderMutex(v56 + 104, v57);
          }
          goto LABEL_215;
        }
        PoolWithTag = v69;
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1230111LL);
    AddressRangesForVolumeExtents = -1073741811;
    goto LABEL_215;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v12, 1229933LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v63, v7, (v63 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v63 )
    NtfsStatusTraceAndDebugInternal(0LL, v63, 1229934LL);
  return v63;
}
