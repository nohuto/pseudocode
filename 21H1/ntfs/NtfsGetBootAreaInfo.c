/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C0218F08
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rbx
  char v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v14[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+10h]
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v16 = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  v12 = 0;
  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = a2[3];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v16, v14, (__int64)&v13, (__int64)&v17, 0) != 4 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187755LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1187756LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 0x18 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187761LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1187762LL;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v17 + 104) & 0x200) != 0 )
  {
    v11 = v16;
    NtfsAcquireSharedVcb(a1, v16, 1);
    v12 = 1;
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v11 + 432) - 1LL;
      a2[7] = 24LL;
      v15 = 0;
      goto LABEL_23;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187786LL);
    v15 = -1073741202;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1187773LL);
    v15 = -1073741790;
  }
  v11 = v16;
LABEL_23:
  if ( v12 )
    NtfsReleaseVcb(a1, v11);
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(a1, v15, 1187824LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v15, v7, (v15 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1187826LL);
  return v15;
}
