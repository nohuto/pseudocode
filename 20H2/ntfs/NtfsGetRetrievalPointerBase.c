/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C0218FC4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  _QWORD *v6; // r14
  __int64 v7; // r9
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v14[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+10h]
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v16 = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)a2[3];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v16, v14, (__int64)&v13, (__int64)&v17, 0) != 4 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188364LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188365LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 8 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1188370LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188371LL;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v17 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188376LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188377LL;
    goto LABEL_6;
  }
  v11 = v16;
  NtfsAcquireSharedVcb(a1, v16, 1);
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    a2[7] = 8LL;
    v15 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1188391LL);
    v15 = -1073741202;
    v11 = v16;
  }
  NtfsReleaseVcb(a1, v11);
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(a1, v15, 1188410LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v15, v12, (v15 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1188412LL);
  return v15;
}
