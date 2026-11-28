/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00E74DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00E7740 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned __int16 v7; // cx
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // r8d
  volatile void *v14; // rcx
  int v15; // r14d
  __int64 v16; // r9
  unsigned int v17; // r14d
  __int64 v19; // r8
  unsigned __int16 *v20; // rdx
  unsigned __int16 v21; // dx
  unsigned int v22; // [rsp+30h] [rbp-98h]
  int UsnWorker; // [rsp+30h] [rbp-98h]
  __int16 v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v22 = 0;
  v7 = 2;
  v24 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v25 = v11;
    if ( !v11 )
    {
LABEL_28:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200746LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v19 = 1200747LL;
LABEL_65:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v19);
      return 3221225485LL;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v25 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
    goto LABEL_28;
  if ( *(_DWORD *)(v8 + 16) < 4u )
    goto LABEL_6;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    v20 = *(unsigned __int16 **)(v8 + 32);
  }
  else
  {
    v20 = *(unsigned __int16 **)(v8 + 32);
    if ( v20 != (unsigned __int16 *)(((unsigned __int64)v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200772LL);
      v22 = -1073741592;
      goto LABEL_38;
    }
  }
  v7 = v20[1];
  v24 = v7;
  v21 = *v20;
  if ( v21 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200787LL);
    v22 = -1073741811;
LABEL_38:
    v7 = v24;
    v11 = v25;
    goto LABEL_50;
  }
  if ( v21 > 3u || v7 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200797LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200798LL);
    return 3221225485LL;
  }
LABEL_50:
  if ( (v22 & 0x80000000) == 0 )
  {
LABEL_6:
    v13 = *(_DWORD *)(v8 + 8);
    if ( v13 < 0x40 || v7 >= 3u && v13 < 0x50 )
    {
      v17 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1200821LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1200822LL);
      return v17;
    }
    if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
      if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
      {
        v15 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1200859LL);
        UsnWorker = -1073741202;
        goto LABEL_22;
      }
      v14 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v14, *(unsigned int *)(v8 + 8), 4u);
      }
      else if ( v14 != (volatile void *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200885LL);
        UsnWorker = -1073741592;
        goto LABEL_18;
      }
      UsnWorker = NtfsReadUsnWorker(a1);
LABEL_18:
      v15 = UsnWorker;
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
      if ( v15 >= 0 )
        *(_QWORD *)(a2 + 56) = 0LL;
      if ( NtfsStatusDebugFlags )
      {
        if ( UsnWorker )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)UsnWorker, 1200917LL);
      }
      v17 = UsnWorker;
      LOBYTE(v6) = UsnWorker >= 0;
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, UsnWorker, v16, v6);
      return v17;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200833LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v19 = 1200834LL;
    goto LABEL_65;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v22, 1200808LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 1200809LL);
  return v22;
}
