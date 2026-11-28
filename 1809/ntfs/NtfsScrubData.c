/*
 * XREFs of NtfsScrubData @ 0x1C01EBB10
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_d @ 0x1C00406BC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     NtfsScrubGetSystemScb @ 0x1C0046DC8 (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DiD @ 0x1C004739C (WPP_SF_DiD.c)
 *     WPP_SF_qDDD @ 0x1C0047680 (WPP_SF_qDDD.c)
 *     WPP_SF_qdiiD @ 0x1C004780C (WPP_SF_qdiiD.c)
 *     WPP_SF_qdiiiiD @ 0x1C0047894 (WPP_SF_qdiiiiD.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  int v8; // r13d
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned int v12; // ecx
  __m128i *v13; // r15
  __int64 v14; // r8
  int v15; // ecx
  _QWORD *v16; // rbx
  int v17; // eax
  __m128i *v18; // r14
  __int64 v19; // r9
  unsigned __int32 v20; // r8d
  unsigned __int16 v21; // cx
  __int64 v22; // r9
  unsigned int v23; // eax
  __int64 v24; // r8
  int v25; // ebx
  unsigned int v26; // r15d
  char v27; // r12
  int v28; // ebx
  __int64 v29; // rbx
  __int32 v30; // r8d
  __int64 v31; // r9
  __int32 v32; // eax
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  size_t v35; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v37; // ebx
  __int64 v38; // [rsp+20h] [rbp-188h]
  __int64 v39; // [rsp+28h] [rbp-180h]
  __int64 v40; // [rsp+38h] [rbp-170h]
  __int64 v41; // [rsp+48h] [rbp-160h]
  char v42; // [rsp+50h] [rbp-158h]
  unsigned int v43; // [rsp+54h] [rbp-154h]
  unsigned int v44; // [rsp+54h] [rbp-154h]
  __int64 SystemScb; // [rsp+60h] [rbp-148h] BYREF
  int v46; // [rsp+68h] [rbp-140h]
  unsigned __int32 v47; // [rsp+6Ch] [rbp-13Ch]
  _QWORD *v48; // [rsp+70h] [rbp-138h] BYREF
  __m128i v49[2]; // [rsp+78h] [rbp-130h] BYREF
  __int32 v50; // [rsp+98h] [rbp-110h]
  __int32 v51; // [rsp+9Ch] [rbp-10Ch] BYREF
  int v52; // [rsp+A0h] [rbp-108h]
  unsigned __int32 v53; // [rsp+A4h] [rbp-104h]
  __int32 v54; // [rsp+A8h] [rbp-100h]
  __int64 v55; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v42 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v48, &v56, (__int64)&SystemScb, (__int64)&v55, 0);
  v8 = v6;
  v46 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223431LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223432LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( *((_DWORD *)v48 + 1681) < 2u )
  {
    v9 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1223441LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223442LL;
    goto LABEL_12;
  }
  v52 = *(_DWORD *)(v5 + 80) & 2;
  v12 = *(_DWORD *)(v4 + 16);
  v43 = *(_DWORD *)(v4 + 8);
  if ( v12 < 0x80 )
  {
    v9 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225718LL, 1223478LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741578, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223479LL;
    goto LABEL_12;
  }
  v13 = *(__m128i **)(a2 + 24);
  if ( v13->m128i_i32[0] != 944 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223486LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223487LL;
    goto LABEL_12;
  }
  if ( (v13->m128i_i8[4] & 1) != 0 && v12 < 0xA0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1223494LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225717LL;
    v14 = 1223495LL;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225717LL, v14);
    return 3221225717LL;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x3B0u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1223501LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223502LL;
    goto LABEL_12;
  }
  if ( (v13->m128i_i8[4] & 1) != 0 )
  {
    if ( v13[8].m128i_i32[0] != 32 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1223518LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v14 = 1223519LL;
      goto LABEL_46;
    }
    if ( (v13[8].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1223524LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v14 = 1223525LL;
      goto LABEL_46;
    }
    v49[0] = v13[8];
    v49[1] = v13[9];
    if ( (v49[0].m128i_i8[4] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v49[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v49[1], 8));
        v49[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v49), 8));
        WPP_SF_DiD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v49[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v49[1], 8));
      LODWORD(v39) = v49[1].m128i_i32[2];
      WPP_SF_qqD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        SystemScb,
        v49[1].m128i_i64[0],
        v39);
    }
  }
  else
  {
    memset(v49, 0, sizeof(v49));
    v49[0].m128i_i32[0] = 32;
    if ( v8 == 4 )
    {
      *(__int64 *)((char *)v49[0].m128i_i64 + 4) = 1LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Eu,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          0);
      }
    }
  }
  v15 = *(_DWORD *)(v56 + 176);
  if ( (v15 & 0x10000000) == 0 && (v15 & 0x20000) != 0 )
  {
    v9 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226616LL, 1223588LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740680, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223589LL;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v55 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1223598LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223599LL;
    goto LABEL_12;
  }
  v16 = v48;
  if ( (*((_DWORD *)v48 + 1) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v17 = *((_DWORD *)v16 + 1);
    if ( (v17 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1223616LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1223617LL;
      goto LABEL_12;
    }
    if ( (v17 & 0x8000000) != 0 || (v17 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1223627LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1223628LL);
      return 3221226094LL;
    }
    if ( (v17 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1223636LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1223637LL;
      goto LABEL_12;
    }
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v9 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1223648LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223649LL;
    goto LABEL_12;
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
        0x1Fu,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512));
    }
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1223667LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1223668LL;
    goto LABEL_12;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = v13->m128i_i32[1];
  v53 = v13->m128i_u32[2];
  v18 = *(__m128i **)(a2 + 24);
  if ( (v13->m128i_i32[1] & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x20u, (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids);
    }
    memset(v18, 0, 0x80uLL);
    v18->m128i_i32[0] = 944;
    *(_QWORD *)(a2 + 56) = 128LL;
    LOBYTE(v19) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v19, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v18 + 10;
  v18[10].m128i_i16[0] = 24;
  v20 = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( v43 > 0x3B0 )
  {
    v21 = v43 - 944;
    if ( v43 - 944 >= 0x4000 )
      v21 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v21 >> 4;
  }
  if ( v46 != 4 )
    goto LABEL_135;
  NtfsAcquireSharedVcb(a1, (__int64)v48, 1);
  v42 = 1;
  if ( (*((_DWORD *)v16 + 1) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1223763LL);
    v44 = -1073741202;
    goto LABEL_130;
  }
  SystemScb = NtfsScrubGetSystemScb(v48, v49[0].m128i_i32[2]);
  if ( SystemScb )
  {
LABEL_135:
    v47 = v20;
    while ( 1 )
    {
      v23 = NtfsScrubDataInternal(
              a1,
              a2,
              v55,
              SystemScb,
              (__int64)Event,
              v49[1].m128i_i32[0],
              v49[1].m128i_i32[2],
              (__int64)&v57,
              (__int64)&v51);
      v25 = v23;
      v44 = v23;
      if ( ((v23 + 0x80000000) & 0x80000000) != 0 || v23 == -1073741807 )
      {
        v22 = 0LL;
        if ( *(int *)&Event[112] >= 0 && !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128]
          || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_154;
        }
        LODWORD(v41) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v38) = *(_DWORD *)&Event[112];
        WPP_SF_qdiiiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
          v24,
          SystemScb,
          v38,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          *(_QWORD *)&Event[144],
          *(_QWORD *)&Event[136],
          v41);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v40) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v38) = v23;
        WPP_SF_qdiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
          v24,
          SystemScb,
          v38,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          v40);
      }
      v22 = 0LL;
LABEL_154:
      if ( v25 == -1073741807 )
      {
        v26 = 0;
        v50 = 0;
        v27 = 0;
        if ( *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v27 = 1;
          v28 = v46;
          if ( v46 != 4 )
            goto LABEL_171;
          v26 = v49[0].m128i_i32[2] + 1;
          v50 = v49[0].m128i_i32[2] + 1;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x23u,
              (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
              v26);
          }
        }
        else
        {
          v28 = v46;
        }
        if ( v28 != 4 )
        {
LABEL_171:
          SystemScb = 0LL;
          v29 = 0LL;
LABEL_172:
          memset(v18, 0, 0x80uLL);
          v18->m128i_i32[0] = 944;
          v22 = 0LL;
          v18->m128i_i32[1] = v29 != 0;
          v18->m128i_i32[2] = *(_DWORD *)&Event[112];
          v18[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v18[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v18[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v18[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v18[3].m128i_i64[0] = v26;
          *(_QWORD *)(a2 + 56) = 128LL;
          v32 = v18->m128i_i32[1];
          if ( (v32 & 1) != 0 )
          {
            v33 = v49[0];
            v34 = v49[1];
            v18[3].m128i_i16[4] = 32;
            v18->m128i_i32[1] = v32 | 0x40000;
            goto LABEL_207;
          }
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v35 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
            memmove(&v18[8], *(const void **)&Event[152], v35);
            v18[3].m128i_i16[5] = 128;
            v18->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += v35;
            v22 = 0LL;
          }
LABEL_209:
          v44 = 0;
          goto LABEL_210;
        }
        v29 = NtfsScrubGetSystemScb(v48, v49[0].m128i_i32[2] + 1);
        SystemScb = v29;
        if ( !v29 )
          goto LABEL_172;
        v49[0].m128i_i32[2] = v30;
        v49[1].m128i_i64[0] = v31;
        v49[1].m128i_i32[2] = v31;
        if ( v27 )
          goto LABEL_172;
      }
      else
      {
        if ( v25 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_210;
          NtfsStatusTraceAndDebugInternal(0LL, v44, 1223998LL);
          goto LABEL_130;
        }
        v49[1].m128i_i64[0] = v57;
        v49[1].m128i_i32[2] = v51;
        ++v47;
        if ( v52 )
        {
          IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
          v22 = 0LL;
          if ( IsThreadTerminating )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1224023LL);
              v22 = 0LL;
            }
            v44 = -1073741749;
            goto LABEL_210;
          }
        }
        if ( v53 && v47 >= v53
          || *(_BYTE *)(a2 + 68)
          || *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v37 = 0;
          v54 = 0;
          if ( (*(_QWORD *)&Event[120] || *(_QWORD *)&Event[128]) && v46 == 4 )
          {
            v37 = v49[0].m128i_i32[2] + 1;
            v54 = v49[0].m128i_i32[2] + 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x24u,
                (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
                v37);
            }
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
          memset(v18, 0, 0x80uLL);
          v18->m128i_i32[0] = 944;
          v18->m128i_i32[1] = 1;
          v18->m128i_i32[2] = *(_DWORD *)&Event[112];
          v18[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v18[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v18[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v18[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v18[3].m128i_i64[0] = v37;
          *(_QWORD *)(a2 + 56) = 128LL;
          v33 = v49[0];
          v34 = v49[1];
          v18[3].m128i_i16[4] = 32;
          v18->m128i_i32[1] |= 0x40000u;
          v22 = 0LL;
LABEL_207:
          v18[8] = v33;
          v18[9] = v34;
          *(_QWORD *)(a2 + 56) += 32LL;
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v18[3].m128i_i16[5] = 160;
            v18->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += 8LL;
            *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          }
          goto LABEL_209;
        }
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225717LL, 1223784LL);
  v44 = -1073741579;
LABEL_130:
  v22 = 0LL;
LABEL_210:
  if ( v42 )
    ExReleaseResourceLite((PERESOURCE)(v48 + 269));
  if ( NtfsStatusDebugFlags && v44 )
    NtfsStatusTraceAndDebugInternal(a1, v44, 1224136LL);
  LOBYTE(v22) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v44, v22, (v44 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v44 )
    NtfsStatusTraceAndDebugInternal(0LL, v44, 1224138LL);
  return v44;
}
