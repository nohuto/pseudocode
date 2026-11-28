/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C01F2610
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rbx
  char v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+10h]
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = *((_QWORD *)a2 + 3);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v15, v13, (__int64)&v12, (__int64)&v16, 0) != 4 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187703LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1187704LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v5 < 0x18 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187709LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1187710LL;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v16 + 104) & 0x200) != 0 )
  {
    v10 = v15;
    NtfsAcquireSharedVcb(a1, v15, 1);
    v11 = 1;
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v10 + 432) - 1LL;
      *((_QWORD *)a2 + 7) = 24LL;
      v14 = 0;
      goto LABEL_23;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187734LL);
    v14 = -1073741202;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1187721LL);
    v14 = -1073741790;
  }
  v10 = v15;
LABEL_23:
  if ( v11 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
  if ( NtfsStatusDebugFlags && v14 )
    NtfsStatusTraceAndDebugInternal(a1, v14, 1187772LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v14, 1u, (v14 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v14 )
    NtfsStatusTraceAndDebugInternal(0LL, v14, 1187774LL);
  return v14;
}
