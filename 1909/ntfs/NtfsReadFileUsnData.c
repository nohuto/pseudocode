/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00FD354
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00FD5C0 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int16 v5; // cx
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // r8d
  volatile void *v12; // rcx
  int v13; // r14d
  unsigned int v14; // r14d
  __int64 v16; // r8
  unsigned __int16 *v17; // rdx
  unsigned __int16 v18; // dx
  unsigned int v19; // [rsp+30h] [rbp-98h]
  int UsnWorker; // [rsp+30h] [rbp-98h]
  __int16 v21; // [rsp+38h] [rbp-90h]
  __int64 v22; // [rsp+48h] [rbp-80h]
  __int64 v23; // [rsp+E0h] [rbp+18h]

  v4 = 0;
  v19 = 0;
  v5 = 2;
  v21 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v23 = v9;
    v22 = *(_QWORD *)(v8 + 168);
    if ( !v9 )
    {
LABEL_28:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191121LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1191122LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
      return 3221225485LL;
    }
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v23 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1 )
    goto LABEL_28;
  if ( *(_DWORD *)(v6 + 16) < 4u )
    goto LABEL_6;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v6 + 32), *(unsigned int *)(v6 + 16), 4u);
    v17 = *(unsigned __int16 **)(v6 + 32);
  }
  else
  {
    v17 = *(unsigned __int16 **)(v6 + 32);
    if ( v17 != (unsigned __int16 *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191147LL);
      v19 = -1073741592;
      goto LABEL_40;
    }
  }
  v5 = v17[1];
  v21 = v5;
  v18 = *v17;
  if ( v18 > v5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191162LL);
    v19 = -1073741811;
LABEL_40:
    v5 = v21;
    v9 = v23;
    goto LABEL_52;
  }
  if ( v18 > 3u || v5 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191172LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191173LL);
    return 3221225485LL;
  }
LABEL_52:
  if ( (v19 & 0x80000000) == 0 )
  {
LABEL_6:
    v11 = *(_DWORD *)(v6 + 8);
    if ( v11 < 0x40 || v5 >= 3u && v11 < 0x50 )
    {
      v14 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1191196LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1191197LL);
      return v14;
    }
    if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
      if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
      {
        v13 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1191234LL);
        UsnWorker = -1073741202;
        goto LABEL_22;
      }
      v12 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v12, *(unsigned int *)(v6 + 8), 4u);
      }
      else if ( v12 != (volatile void *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191260LL);
        UsnWorker = -1073741592;
        goto LABEL_18;
      }
      UsnWorker = NtfsReadUsnWorker(a1, v22);
LABEL_18:
      v13 = UsnWorker;
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
      if ( v13 >= 0 )
        *(_QWORD *)(a2 + 56) = 0LL;
      if ( NtfsStatusDebugFlags )
      {
        if ( UsnWorker )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)UsnWorker, 1191292LL);
      }
      v14 = UsnWorker;
      LOBYTE(v4) = UsnWorker >= 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, UsnWorker, 1u, v4);
      return v14;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191208LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1191209LL;
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v19, 1191183LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v19, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1191184LL);
  return v19;
}
