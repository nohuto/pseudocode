/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C01F2FD4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  _QWORD *v6; // r14
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v10; // rdi
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v12[5]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+10h]
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)*((_QWORD *)a2 + 3);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v14, v12, (__int64)&v11, (__int64)&v15, 0) != 4 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188308LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1188309LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v5 < 8 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1188314LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1188315LL;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v15 + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188320LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1188321LL;
    goto LABEL_6;
  }
  v10 = v14;
  NtfsAcquireSharedVcb(a1, v14, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    *((_QWORD *)a2 + 7) = 8LL;
    v13 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1188335LL);
    v13 = -1073741202;
    v10 = v14;
  }
  ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(a1, v13, 1188354LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v13, 1u, (v13 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 1188356LL);
  return v13;
}
