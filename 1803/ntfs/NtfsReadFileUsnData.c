/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00CE130
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00CE390 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // dx
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // r14
  int v13; // eax
  unsigned int v14; // r8d
  volatile void *v15; // rcx
  int v16; // r14d
  __int64 v17; // r9
  unsigned int v18; // r14d
  __int64 v20; // r8
  unsigned __int16 *v21; // rdx
  unsigned int v22; // [rsp+30h] [rbp-98h]
  int v23; // [rsp+30h] [rbp-98h]
  __int16 v24; // [rsp+34h] [rbp-94h]
  __int16 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+50h] [rbp-78h] BYREF
  int v28; // [rsp+58h] [rbp-70h]
  unsigned int v29; // [rsp+5Ch] [rbp-6Ch]
  __m128i si128; // [rsp+60h] [rbp-68h]
  unsigned __int16 v31; // [rsp+78h] [rbp-50h]
  unsigned __int16 v32; // [rsp+7Ah] [rbp-4Eh]
  __int64 v33; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v22 = 0;
  v7 = 2;
  v25 = 2;
  v8 = 2;
  v24 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v33 = v12;
    v26 = *(_QWORD *)(v11 + 168);
    if ( !v12 )
    {
LABEL_28:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200297LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v20 = 1200298LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
      return 3221225485LL;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v33 = 0LL;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
    goto LABEL_28;
  if ( *(_DWORD *)(v9 + 16) < 4u )
    goto LABEL_6;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v9 + 32), *(unsigned int *)(v9 + 16), 4u);
    v21 = *(unsigned __int16 **)(v9 + 32);
  }
  else
  {
    v21 = *(unsigned __int16 **)(v9 + 32);
    if ( v21 != (unsigned __int16 *)(((unsigned __int64)v21 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200323LL);
      v22 = -1073741592;
      goto LABEL_40;
    }
  }
  v7 = v21[1];
  v25 = v7;
  v8 = *v21;
  v24 = v8;
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200338LL);
    v22 = -1073741811;
LABEL_40:
    v8 = v24;
    v7 = v25;
    v12 = v33;
    goto LABEL_52;
  }
  if ( v8 > 3u || v7 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200348LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200349LL);
    return 3221225485LL;
  }
LABEL_52:
  if ( (v22 & 0x80000000) == 0 )
  {
LABEL_6:
    v14 = *(_DWORD *)(v9 + 8);
    if ( v14 < 0x40 || v7 >= 3u && v14 < 0x50 )
    {
      v18 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1200372LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1200373LL);
      return v18;
    }
    if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x2000) == 0 )
    {
      v28 = *(_DWORD *)(v9 + 8);
      v27 = *(_QWORD *)(a2 + 112);
      v29 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v31 = v8;
      v32 = v7;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v11 + 168), v11, 0);
      if ( (*(_DWORD *)(v11 + 496) & 0x10000) != 0 )
      {
        v16 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1200410LL);
        v23 = -1073741202;
        goto LABEL_22;
      }
      v15 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v15, *(unsigned int *)(v9 + 8), 4u);
      }
      else if ( v15 != (volatile void *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200436LL);
        v23 = -1073741592;
        goto LABEL_18;
      }
      v23 = NtfsReadUsnWorker(a1, v26, &v27);
LABEL_18:
      v16 = v23;
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
      if ( v16 >= 0 )
        *(_QWORD *)(a2 + 56) = v29;
      if ( NtfsStatusDebugFlags )
      {
        if ( v23 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v23, 1200468LL);
      }
      v18 = v23;
      LOBYTE(v6) = v23 >= 0;
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v23, v17, v6);
      return v18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200384LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1200385LL;
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v22, 1200359LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 1200360LL);
  return v22;
}
