/*
 * XREFs of NtfsScrubData @ 0x1C01FEB94
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0040610 (WPP_SF_qqD.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0042204 (WPP_SF_d.c)
 *     NtfsScrubGetSystemScb @ 0x1C0047984 (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DiD @ 0x1C0047BD4 (WPP_SF_DiD.c)
 *     WPP_SF_qDDD @ 0x1C0047D08 (WPP_SF_qDDD.c)
 *     WPP_SF_qdiiD @ 0x1C0047E94 (WPP_SF_qdiiD.c)
 *     WPP_SF_qdiiiiD @ 0x1C0047F1C (WPP_SF_qdiiiiD.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C01FFD4C (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  int v7; // r13d
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v11; // ecx
  __m128i *v12; // r15
  int v13; // ecx
  _QWORD *v14; // rbx
  int v15; // eax
  __m128i *v16; // r14
  unsigned __int32 v17; // r8d
  unsigned __int16 v18; // cx
  unsigned int v19; // eax
  __int64 v20; // r8
  int v21; // ebx
  unsigned int v22; // r15d
  char v23; // r12
  int v24; // ebx
  __int64 v25; // rbx
  __int32 v26; // r8d
  __int64 v27; // r9
  __int32 v28; // eax
  __m128i v29; // xmm0
  __m128i v30; // xmm1
  size_t v31; // rbx
  unsigned int v32; // ebx
  __int64 v33; // [rsp+20h] [rbp-188h]
  __int64 v34; // [rsp+28h] [rbp-180h]
  __int64 v35; // [rsp+38h] [rbp-170h]
  __int64 v36; // [rsp+48h] [rbp-160h]
  char v37; // [rsp+50h] [rbp-158h]
  unsigned int v38; // [rsp+54h] [rbp-154h]
  unsigned int v39; // [rsp+54h] [rbp-154h]
  __int64 SystemScb; // [rsp+60h] [rbp-148h] BYREF
  int v41; // [rsp+68h] [rbp-140h]
  unsigned __int32 v42; // [rsp+6Ch] [rbp-13Ch]
  _QWORD *v43; // [rsp+70h] [rbp-138h] BYREF
  __m128i v44[2]; // [rsp+78h] [rbp-130h] BYREF
  __int32 v45; // [rsp+98h] [rbp-110h]
  __int32 v46; // [rsp+9Ch] [rbp-10Ch] BYREF
  int v47; // [rsp+A0h] [rbp-108h]
  unsigned __int32 v48; // [rsp+A4h] [rbp-104h]
  __int32 v49; // [rsp+A8h] [rbp-100h]
  __int64 v50; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v37 = 0;
  memset(Event, 0, sizeof(Event));
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v43, &v51, (__int64)&SystemScb, (__int64)&v50, 0);
  v7 = v6;
  v41 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212460LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212461LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( *((_DWORD *)v43 + 1681) < 2u )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1212470LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212471LL;
    goto LABEL_7;
  }
  v47 = *(_DWORD *)(v5 + 80) & 2;
  v11 = *(_DWORD *)(v4 + 16);
  v38 = *(_DWORD *)(v4 + 8);
  if ( v11 < 0x80 )
  {
    v8 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225718LL, 1212507LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741578, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212508LL;
    goto LABEL_7;
  }
  v12 = *(__m128i **)(a2 + 24);
  if ( v12->m128i_i32[0] != 944 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212515LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212516LL;
    goto LABEL_7;
  }
  if ( (v12->m128i_i32[1] & 1) != 0 && v11 < 0xA0 )
  {
    v8 = -1073741579;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1212523LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212524LL;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x3B0u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1212530LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212531LL;
    goto LABEL_7;
  }
  if ( (v12->m128i_i32[1] & 1) != 0 )
  {
    if ( v12[8].m128i_i32[0] != 32 )
    {
      v8 = -1073741579;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1212547LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1212548LL;
      goto LABEL_7;
    }
    if ( (v12[8].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      v8 = -1073741579;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1212553LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1212554LL;
      goto LABEL_7;
    }
    v44[0] = v12[8];
    v44[1] = v12[9];
    if ( (v44[0].m128i_i8[4] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v44[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44[1], 8));
        LODWORD(v34) = v44[1].m128i_i32[2];
        v44[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v44), 8));
        WPP_SF_DiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v44[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v44[1], 8));
      LODWORD(v34) = v44[1].m128i_i32[2];
      WPP_SF_qqD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
        SystemScb,
        v44[1].m128i_i64[0],
        v34);
    }
  }
  else
  {
    memset(v44, 0, sizeof(v44));
    v44[0].m128i_i32[0] = 32;
    if ( v7 == 4 )
    {
      *(__int64 *)((char *)v44[0].m128i_i64 + 4) = 1LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          0);
      }
    }
  }
  v13 = *(_DWORD *)(v51 + 176);
  if ( (v13 & 0x10000000) == 0 && (v13 & 0x20000) != 0 )
  {
    v8 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226616LL, 1212617LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740680, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212618LL;
    goto LABEL_7;
  }
  if ( (*(_WORD *)(v50 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1212627LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212628LL;
    goto LABEL_7;
  }
  v14 = v43;
  if ( (*((_DWORD *)v43 + 1) & 0xA000021) == 1 )
  {
LABEL_95:
    if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      v8 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1212677LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1212678LL;
      goto LABEL_7;
    }
    if ( *(_QWORD *)(SystemScb + 512) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          SystemScb,
          *(_QWORD *)(SystemScb + 512),
          v34);
      }
      v8 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1212696LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1212697LL;
      goto LABEL_7;
    }
    KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
    *(_DWORD *)&Event[24] = v12->m128i_i32[1];
    v48 = v12->m128i_u32[2];
    v16 = *(__m128i **)(a2 + 24);
    if ( (v12->m128i_i32[1] & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids);
      }
      memset((char *)v16->m128i_i64 + 4, 0, 0x7CuLL);
      v16->m128i_i32[0] = 944;
      *(_QWORD *)(a2 + 56) = 128LL;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, a2 != 0, 1);
      return 0LL;
    }
    *(_QWORD *)&Event[152] = v16 + 10;
    v16[10].m128i_i16[0] = 24;
    v17 = 0;
    *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
    *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
    if ( v38 > 0x3B0 )
    {
      v18 = v38 - 944;
      if ( v38 - 944 >= 0x4000 )
        v18 = 0x4000;
      *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v18 >> 4;
    }
    if ( v41 == 4 )
    {
      NtfsAcquireSharedVcb(a1, (__int64)v43, 1);
      v37 = 1;
      if ( (*((_DWORD *)v14 + 1) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1212792LL);
        v39 = -1073741202;
LABEL_206:
        if ( v37 )
          ExReleaseResourceLite((PERESOURCE)(v43 + 270));
        if ( NtfsStatusDebugFlags && v39 )
          NtfsStatusTraceAndDebugInternal(a1, v39, 1213165LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v39, a2 != 0, (v39 & 0x80000000) == 0);
        if ( NtfsStatusDebugFlags && v39 )
          NtfsStatusTraceAndDebugInternal(0LL, v39, 1213167LL);
        return v39;
      }
      SystemScb = NtfsScrubGetSystemScb(v43, v44[0].m128i_i32[2]);
      if ( !SystemScb )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225717LL, 1212813LL);
        v39 = -1073741579;
        goto LABEL_206;
      }
    }
    v42 = v17;
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = NtfsScrubDataInternal(
                a1,
                a2,
                v50,
                SystemScb,
                (__int64)Event,
                v44[1].m128i_i32[0],
                v44[1].m128i_i32[2],
                (__int64)&v52,
                (__int64)&v46);
        v21 = v19;
        v39 = v19;
        if ( ((v19 + 0x80000000) & 0x80000000) != 0 || v19 == -1073741807 )
        {
          if ( (*(int *)&Event[112] < 0 || *(_QWORD *)&Event[120] || *(_QWORD *)&Event[128])
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(v36) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
            LODWORD(v33) = *(_DWORD *)&Event[112];
            WPP_SF_qdiiiiD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
              v20,
              SystemScb,
              v33,
              *(_QWORD *)&Event[120],
              *(_QWORD *)&Event[128],
              *(_QWORD *)&Event[144],
              *(_QWORD *)&Event[136],
              v36);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v35) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          LODWORD(v33) = v19;
          WPP_SF_qdiiD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
            v20,
            SystemScb,
            v33,
            *(_QWORD *)&Event[120],
            *(_QWORD *)&Event[128],
            v35);
        }
        if ( v21 != -1073741807 )
          break;
        v22 = 0;
        v45 = 0;
        v23 = 0;
        if ( *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v23 = 1;
          v24 = v41;
          if ( v41 != 4 )
            goto LABEL_167;
          v22 = v44[0].m128i_i32[2] + 1;
          v45 = v44[0].m128i_i32[2] + 1;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Au,
              (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
              v22);
          }
        }
        else
        {
          v24 = v41;
        }
        if ( v24 != 4 )
        {
LABEL_167:
          SystemScb = 0LL;
          v25 = 0LL;
LABEL_168:
          memset(v16, 0, 0x80uLL);
          v16->m128i_i32[0] = 944;
          v16->m128i_i32[1] = v25 != 0;
          v16->m128i_i32[2] = *(_DWORD *)&Event[112];
          v16[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v16[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v16[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v16[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v16[3].m128i_i64[0] = v22;
          *(_QWORD *)(a2 + 56) = 128LL;
          v28 = v16->m128i_i32[1];
          if ( (v28 & 1) != 0 )
          {
            v29 = v44[0];
            v30 = v44[1];
            v16[3].m128i_i16[4] = 32;
            v16->m128i_i32[1] = v28 | 0x40000;
            goto LABEL_203;
          }
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v31 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
            memmove(&v16[8], *(const void **)&Event[152], v31);
            v16[3].m128i_i16[5] = 128;
            v16->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += v31;
          }
LABEL_205:
          v39 = 0;
          goto LABEL_206;
        }
        v25 = NtfsScrubGetSystemScb(v43, v44[0].m128i_i32[2] + 1);
        SystemScb = v25;
        if ( v25 )
        {
          v44[0].m128i_i32[2] = v26;
          v44[1].m128i_i64[0] = v27;
          v44[1].m128i_i32[2] = v27;
          if ( !v23 )
            continue;
        }
        goto LABEL_168;
      }
      if ( v21 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v39, 1213027LL);
        goto LABEL_206;
      }
      v44[1].m128i_i64[0] = v52;
      v44[1].m128i_i32[2] = v46;
      ++v42;
      if ( v47 )
      {
        if ( PsIsThreadTerminating(KeGetCurrentThread()) )
          break;
      }
      if ( v48 && v42 >= v48
        || *(_BYTE *)(a2 + 68)
        || *(int *)&Event[112] < 0
        || *(_QWORD *)&Event[120]
        || *(_QWORD *)&Event[128]
        || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
      {
        v32 = 0;
        v49 = 0;
        if ( (*(_QWORD *)&Event[120] || *(_QWORD *)&Event[128]) && v41 == 4 )
        {
          v32 = v44[0].m128i_i32[2] + 1;
          v49 = v44[0].m128i_i32[2] + 1;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Bu,
              (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
              v32);
          }
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        memset(v16, 0, 0x80uLL);
        v16->m128i_i32[0] = 944;
        v16->m128i_i32[1] = 1;
        v16->m128i_i32[2] = *(_DWORD *)&Event[112];
        v16[2].m128i_i64[0] = *(_QWORD *)&Event[120];
        v16[2].m128i_i64[1] = *(_QWORD *)&Event[128];
        v16[1].m128i_i64[0] = *(_QWORD *)&Event[144];
        v16[1].m128i_i64[1] = *(_QWORD *)&Event[136];
        v16[3].m128i_i64[0] = v32;
        *(_QWORD *)(a2 + 56) = 128LL;
        v29 = v44[0];
        v30 = v44[1];
        v16[3].m128i_i16[4] = 32;
        v16->m128i_i32[1] |= 0x40000u;
LABEL_203:
        v16[8] = v29;
        v16[9] = v30;
        *(_QWORD *)(a2 + 56) += 32LL;
        if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
        {
          v16[3].m128i_i16[5] = 160;
          v16->m128i_i32[1] |= 0x20000u;
          *(_QWORD *)(a2 + 56) += 8LL;
          *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        }
        goto LABEL_205;
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1213052LL);
    v39 = -1073741749;
    goto LABEL_206;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  v15 = *((_DWORD *)v14 + 1);
  if ( (v15 & 0x20) != 0 )
  {
    v8 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1212645LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1212646LL;
    goto LABEL_7;
  }
  if ( (v15 & 0x8000000) == 0 && (v15 & 1) != 0 )
  {
    if ( (v15 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1212665LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1212666LL;
      goto LABEL_7;
    }
    goto LABEL_95;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1212656LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1212657LL);
  return 3221226094LL;
}
