/*
 * XREFs of NtfsScrubData @ 0x1C02234F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00443F0 (WPP_SF_d.c)
 *     NtfsScrubGetSystemScb @ 0x1C0049FEC (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DiD @ 0x1C004A278 (WPP_SF_DiD.c)
 *     WPP_SF_qDDD @ 0x1C004A3AC (WPP_SF_qDDD.c)
 *     WPP_SF_qdiiD @ 0x1C004A538 (WPP_SF_qdiiD.c)
 *     WPP_SF_qdiiiiD @ 0x1C004A5C0 (WPP_SF_qdiiiiD.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // r15
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // ecx
  _QWORD *v17; // rbx
  int v18; // eax
  __int64 v19; // r9
  __m128i *v20; // r14
  __int64 v21; // r9
  __int64 v22; // r9
  unsigned __int16 v23; // cx
  unsigned int v24; // eax
  __int64 v25; // r8
  int v26; // ebx
  unsigned int v27; // r15d
  char v28; // r12
  int v29; // ebx
  __int64 v30; // rbx
  __int32 v31; // r8d
  __int32 v32; // eax
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  size_t v35; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v37; // ebx
  PRKEVENT v38; // [rsp+20h] [rbp-188h]
  int v39[2]; // [rsp+28h] [rbp-180h]
  __int64 v40; // [rsp+38h] [rbp-170h]
  __int64 v41; // [rsp+48h] [rbp-160h]
  char v42; // [rsp+50h] [rbp-158h]
  unsigned int v43; // [rsp+54h] [rbp-154h]
  __int64 SystemScb; // [rsp+60h] [rbp-148h] BYREF
  int v45; // [rsp+68h] [rbp-140h]
  unsigned int v46; // [rsp+6Ch] [rbp-13Ch]
  __int64 v47; // [rsp+70h] [rbp-138h] BYREF
  _QWORD *v48; // [rsp+78h] [rbp-130h] BYREF
  __m128i v49; // [rsp+80h] [rbp-128h] BYREF
  int v50[4]; // [rsp+90h] [rbp-118h]
  __int32 v51; // [rsp+A0h] [rbp-108h]
  int v52; // [rsp+A4h] [rbp-104h]
  unsigned int v53; // [rsp+A8h] [rbp-100h]
  __int32 v54; // [rsp+ACh] [rbp-FCh]
  __int64 v55; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v57[2]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v57[1] = a1;
  v48 = 0LL;
  v56 = 0LL;
  SystemScb = 0LL;
  v55 = 0LL;
  v42 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v48, &v56, (__int64)&SystemScb, (__int64)&v55, 0);
  v45 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1213104LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213105LL;
      goto LABEL_12;
    }
    return v8;
  }
  if ( *((_DWORD *)v48 + 1711) < 2u )
  {
    v8 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1213114LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213115LL;
      goto LABEL_12;
    }
    return v8;
  }
  v52 = *(_DWORD *)(v5 + 80) & 2;
  v11 = *(_DWORD *)(v4 + 16);
  v12 = *(_DWORD *)(v4 + 8);
  LODWORD(v47) = v12;
  if ( v11 < 0x80 )
  {
    v8 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225718LL, 1213151LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213152LL;
      goto LABEL_12;
    }
    return v8;
  }
  v13 = *(_QWORD *)(a2 + 24);
  v14 = 944LL;
  if ( *(_DWORD *)v13 != 944 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1213159LL);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213160LL;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 && v11 < 0xA0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1213167LL);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225717LL;
    v15 = 1213168LL;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225717LL, v15);
    return 3221225717LL;
  }
  if ( v12 < 0x3B0 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1213174LL);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v14, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213175LL;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    if ( *(_DWORD *)(v13 + 128) != 32 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1213191LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v15 = 1213192LL;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)(v13 + 132) & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1213197LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v15 = 1213198LL;
      goto LABEL_46;
    }
    v49 = *(__m128i *)(v13 + 128);
    *(_OWORD *)v50 = *(_OWORD *)(v13 + 144);
    if ( (v49.m128i_i8[4] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v50[2] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v50, 8));
        v39[0] = v50[2];
        v49.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v49), 8));
        WPP_SF_DiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v50[2] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v50, 8));
      v39[0] = v50[2];
      WPP_SF_qqD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
        SystemScb,
        *(_QWORD *)v50,
        *(_QWORD *)v39);
    }
  }
  else
  {
    v49 = 0LL;
    *(_OWORD *)v50 = 0LL;
    v49.m128i_i32[0] = 32;
    if ( v6 == 4 )
    {
      *(__int64 *)((char *)v49.m128i_i64 + 4) = 1LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
          0);
      }
    }
  }
  v16 = *(_DWORD *)(v56 + 176);
  if ( (v16 & 0x10000000) == 0 && (v16 & 0x20000) != 0 )
  {
    v8 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226616LL, 1213261LL);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, v14, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213262LL;
      goto LABEL_12;
    }
    return v8;
  }
  if ( (*(_WORD *)(v55 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1213271LL);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v14, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213272LL;
      goto LABEL_12;
    }
    return v8;
  }
  v17 = v48;
  if ( (*((_DWORD *)v48 + 1) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = *((_DWORD *)v17 + 1);
    if ( (v18 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1213289LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v14, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1213290LL;
        goto LABEL_12;
      }
      return v8;
    }
    if ( (v18 & 0x8000000) != 0 || (v18 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1213300LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v14, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1213301LL);
      return 3221226094LL;
    }
    if ( (v18 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1213309LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v14, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1213310LL;
        goto LABEL_12;
      }
      return v8;
    }
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1213321LL);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v14, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213322LL;
      goto LABEL_12;
    }
    return v8;
  }
  v19 = *(_QWORD *)(SystemScb + 512);
  if ( v19 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512),
        *(_QWORD *)v39);
    }
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1213340LL);
    LOBYTE(v19) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v19, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1213341LL;
      goto LABEL_12;
    }
    return v8;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = *(_DWORD *)(v13 + 4);
  v53 = *(_DWORD *)(v13 + 8);
  v20 = *(__m128i **)(a2 + 24);
  if ( (*(_DWORD *)(v13 + 4) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids);
    }
    memset((char *)v20->m128i_i64 + 4, 0, 0x7CuLL);
    v20->m128i_i32[0] = 944;
    *(_QWORD *)(a2 + 56) = 128LL;
    LOBYTE(v21) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v21, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v20 + 10;
  v20[10].m128i_i16[0] = 24;
  v22 = 0LL;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( (unsigned int)v47 > 0x3B0 )
  {
    v23 = v47 - 944;
    if ( (unsigned int)(v47 - 944) >= 0x4000 )
      v23 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v23 >> 4;
  }
  if ( v45 == 4 )
  {
    NtfsAcquireSharedVcb(a1, (__int64)v48, 1);
    v42 = 1;
    if ( (*((_DWORD *)v17 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1213436LL);
      v43 = -1073741202;
LABEL_130:
      v22 = 0LL;
      goto LABEL_214;
    }
    SystemScb = NtfsScrubGetSystemScb(v48, v49.m128i_i32[2]);
    if ( !SystemScb )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225717LL, 1213457LL);
        v22 = 0LL;
      }
      v43 = -1073741579;
      goto LABEL_214;
    }
  }
  v46 = v22;
  while ( 1 )
  {
    while ( 1 )
    {
      v57[0] = v22;
      LODWORD(v47) = v22;
      v24 = NtfsScrubDataInternal(a1, (PRKEVENT)Event, v50[0], v50[2], (__int64)v57, (__int64)&v47);
      v26 = v24;
      v43 = v24;
      if ( ((v24 + 0x80000000) & 0x80000000) == 0 && v24 != -1073741807 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(v40) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          LODWORD(v38) = v24;
          WPP_SF_qdiiD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
            v25,
            SystemScb,
            v38,
            *(_QWORD *)&Event[120],
            *(_QWORD *)&Event[128],
            v40);
        }
        goto LABEL_153;
      }
      v22 = 0LL;
      if ( (*(int *)&Event[112] < 0 || *(_QWORD *)&Event[120] || *(_QWORD *)&Event[128])
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v41) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v38) = *(_DWORD *)&Event[112];
        WPP_SF_qdiiiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
          v25,
          SystemScb,
          v38,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          *(_QWORD *)&Event[144],
          *(_QWORD *)&Event[136],
          v41);
LABEL_153:
        v22 = 0LL;
      }
      if ( v26 != -1073741807 )
        break;
      v27 = 0;
      v51 = 0;
      v28 = 0;
      if ( *(int *)&Event[112] < 0
        || *(_QWORD *)&Event[120]
        || *(_QWORD *)&Event[128]
        || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
      {
        v28 = 1;
        v29 = v45;
        if ( v45 != 4 )
          goto LABEL_171;
        v27 = v49.m128i_i32[2] + 1;
        v51 = v49.m128i_i32[2] + 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
            v27);
        }
      }
      else
      {
        v29 = v45;
      }
      if ( v29 != 4 )
      {
LABEL_171:
        SystemScb = 0LL;
        v30 = 0LL;
LABEL_172:
        memset(v20, 0, 0x80uLL);
        v20->m128i_i32[0] = 944;
        v22 = 0LL;
        v20->m128i_i32[1] = v30 != 0;
        v20->m128i_i32[2] = *(_DWORD *)&Event[112];
        v20[2].m128i_i64[0] = *(_QWORD *)&Event[120];
        v20[2].m128i_i64[1] = *(_QWORD *)&Event[128];
        v20[1].m128i_i64[0] = *(_QWORD *)&Event[144];
        v20[1].m128i_i64[1] = *(_QWORD *)&Event[136];
        v20[3].m128i_i64[0] = v27;
        *(_QWORD *)(a2 + 56) = 128LL;
        v32 = v20->m128i_i32[1];
        if ( (v32 & 1) != 0 )
        {
          v33 = v49;
          v34 = *(__m128i *)v50;
          v20[3].m128i_i16[4] = 32;
          v20->m128i_i32[1] = v32 | 0x40000;
          goto LABEL_211;
        }
        if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
        {
          v35 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
          memmove(&v20[8], *(const void **)&Event[152], v35);
          v20[3].m128i_i16[5] = 128;
          v20->m128i_i32[1] |= 0x20000u;
          *(_QWORD *)(a2 + 56) += v35;
          v22 = 0LL;
        }
LABEL_213:
        v43 = 0;
        goto LABEL_214;
      }
      v30 = NtfsScrubGetSystemScb(v48, v49.m128i_i32[2] + 1);
      SystemScb = v30;
      if ( v30 )
      {
        v49.m128i_i32[2] = v31;
        *(_QWORD *)v50 = v22;
        v50[2] = v22;
        if ( !v28 )
          continue;
      }
      goto LABEL_172;
    }
    if ( v26 < 0 )
      break;
    *(_QWORD *)v50 = v57[0];
    v50[2] = v47;
    ++v46;
    if ( v52 )
    {
      IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
      v22 = 0LL;
      if ( IsThreadTerminating )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1213696LL);
          v22 = 0LL;
        }
        v43 = -1073741749;
        goto LABEL_214;
      }
    }
    if ( v53 && v46 >= v53
      || *(_BYTE *)(a2 + 68)
      || *(int *)&Event[112] < 0
      || *(_QWORD *)&Event[120]
      || *(_QWORD *)&Event[128]
      || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
    {
      v37 = 0;
      v54 = 0;
      if ( (*(_QWORD *)&Event[120] || *(_QWORD *)&Event[128]) && v45 == 4 )
      {
        v37 = v49.m128i_i32[2] + 1;
        v54 = v49.m128i_i32[2] + 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Bu,
            (__int64)&WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids,
            v37);
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      memset(v20, 0, 0x80uLL);
      v20->m128i_i32[0] = 944;
      v20->m128i_i32[1] = 1;
      v20->m128i_i32[2] = *(_DWORD *)&Event[112];
      v20[2].m128i_i64[0] = *(_QWORD *)&Event[120];
      v20[2].m128i_i64[1] = *(_QWORD *)&Event[128];
      v20[1].m128i_i64[0] = *(_QWORD *)&Event[144];
      v20[1].m128i_i64[1] = *(_QWORD *)&Event[136];
      v20[3].m128i_i64[0] = v37;
      *(_QWORD *)(a2 + 56) = 128LL;
      v33 = v49;
      v34 = *(__m128i *)v50;
      v20[3].m128i_i16[4] = 32;
      v20->m128i_i32[1] |= 0x40000u;
      v22 = 0LL;
LABEL_211:
      v20[8] = v33;
      v20[9] = v34;
      *(_QWORD *)(a2 + 56) += 32LL;
      if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
      {
        v20[3].m128i_i16[5] = 160;
        v20->m128i_i32[1] |= 0x20000u;
        *(_QWORD *)(a2 + 56) += 8LL;
        *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
      }
      goto LABEL_213;
    }
  }
  if ( NtfsStatusDebugFlags && v43 < 0xFFFFFFED && v43 != -1073741802 && v43 + 2147483643 > 1 && v43 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v43, 1213671LL);
    goto LABEL_130;
  }
LABEL_214:
  if ( v42 != (_BYTE)v22 )
    NtfsReleaseVcb(a1, (__int64)v48);
  if ( NtfsStatusDebugFlags
    && v43 != 294
    && v43
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741608
    && v43 != -1073741802
    && v43 + 2147483643 > 1
    && v43 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v43, 1213809LL);
  }
  LOBYTE(v22) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v43, v22, (v43 & 0x80000000) == 0);
  v8 = v43;
  if ( NtfsStatusDebugFlags
    && v43 != 294
    && v43
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741608
    && v43 != -1073741802
    && v43 + 2147483643 > 1
    && v43 != 259 )
  {
    v9 = 1213811LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
  return v8;
}
