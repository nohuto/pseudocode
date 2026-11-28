/*
 * XREFs of NtfsReadFileUsnData @ 0x1C0133608
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C0133870 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // r8d
  volatile void *v15; // rcx
  int v16; // edi
  __int64 v17; // r9
  unsigned int v18; // edi
  bool v19; // sf
  __int64 v21; // r8
  unsigned __int16 *v22; // rdx
  unsigned int v23; // [rsp+30h] [rbp-98h]
  int v24; // [rsp+30h] [rbp-98h]
  __int16 v25; // [rsp+34h] [rbp-94h]
  __int16 v26; // [rsp+38h] [rbp-90h]
  __int64 v27; // [rsp+40h] [rbp-88h]
  __int64 v28; // [rsp+50h] [rbp-78h] BYREF
  int v29; // [rsp+58h] [rbp-70h]
  unsigned int v30; // [rsp+5Ch] [rbp-6Ch]
  __m128i si128; // [rsp+60h] [rbp-68h]
  __int64 v32; // [rsp+70h] [rbp-58h]
  unsigned __int16 v33; // [rsp+78h] [rbp-50h]
  unsigned __int16 v34; // [rsp+7Ah] [rbp-4Eh]
  int v35; // [rsp+7Ch] [rbp-4Ch]
  __int64 v36; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v23 = 0;
  v32 = 0LL;
  v35 = 0;
  v27 = 0LL;
  v7 = 2;
  v25 = 2;
  v8 = 2;
  v26 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v36 = v12;
    v27 = *(_QWORD *)(v11 + 168);
    if ( !v12 )
    {
LABEL_30:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191221LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v21 = 1191222LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v21);
      return 3221225485LL;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v36 = 0LL;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
    goto LABEL_30;
  if ( *(_DWORD *)(v9 + 16) < 4u )
    goto LABEL_6;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v9 + 32), *(unsigned int *)(v9 + 16), 4u);
    v22 = *(unsigned __int16 **)(v9 + 32);
  }
  else
  {
    v22 = *(unsigned __int16 **)(v9 + 32);
    if ( v22 != (unsigned __int16 *)(((unsigned __int64)v22 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191247LL);
      v23 = -1073741592;
      goto LABEL_40;
    }
  }
  v7 = v22[1];
  v25 = v7;
  v8 = *v22;
  v26 = v8;
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191262LL);
    v23 = -1073741811;
LABEL_40:
    v7 = v25;
    v8 = v26;
    v12 = v36;
    goto LABEL_52;
  }
  if ( v8 > 3u || v7 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191272LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191273LL);
    return 3221225485LL;
  }
LABEL_52:
  if ( (v23 & 0x80000000) == 0 )
  {
LABEL_6:
    v14 = *(_DWORD *)(v9 + 8);
    if ( v14 < 0x40 || v7 >= 3u && v14 < 0x50 )
    {
      v18 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1191296LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1191297LL);
      return v18;
    }
    if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x2000) == 0 )
    {
      v29 = *(_DWORD *)(v9 + 8);
      v28 = *(_QWORD *)(a2 + 112);
      v30 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v33 = v8;
      v34 = v7;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v11 + 168), v11, 0);
      if ( (*(_DWORD *)(v11 + 496) & 0x10000) != 0 )
      {
        v16 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1191334LL);
        v24 = -1073741202;
LABEL_22:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
        if ( v16 >= 0 )
          *(_QWORD *)(a2 + 56) = v30;
        v18 = v24;
        if ( NtfsStatusDebugFlags )
        {
          v19 = v24 < 0;
          if ( !v24 )
          {
LABEL_26:
            LOBYTE(v6) = !v19;
            LOBYTE(v17) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v24, v17, v6);
            return v18;
          }
          if ( v24 != 294
            && (unsigned int)(v24 - 298) > 1
            && (unsigned int)v24 < 0xFFFFFFED
            && v24 != -1073741608
            && v24 != -1073741802
            && (unsigned int)(v24 + 2147483643) > 1
            && v24 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 1191392LL);
          }
        }
        v19 = v24 < 0;
        goto LABEL_26;
      }
      v15 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v15, *(unsigned int *)(v9 + 8), 4u);
      }
      else if ( v15 != (volatile void *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191360LL);
        v24 = -1073741592;
        goto LABEL_18;
      }
      v24 = NtfsReadUsnWorker(a1, v27, &v28);
LABEL_18:
      v16 = v24;
      goto LABEL_22;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191308LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v21 = 1191309LL;
    goto LABEL_71;
  }
  if ( NtfsStatusDebugFlags && ((v23 - 294) & 0xFFFFFFFA) != 0 && v23 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 1191283LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a4, 0);
  if ( NtfsStatusDebugFlags && ((v23 - 294) & 0xFFFFFFFA) != 0 && v23 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 1191284LL);
  return v23;
}
