/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C022C4D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // r9
  unsigned int v6; // ebp
  __int64 v7; // r8
  int v8; // eax
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), (__int64)&v11, v10, (__int64)&v13, (__int64)&v12, 1) != 4 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205292LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1205293LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  if ( !v12 || (*(_WORD *)(v12 + 104) & 0x200) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205303LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1205304LL;
    goto LABEL_18;
  }
  v8 = *(_DWORD *)(v11 + 24);
  if ( **(_BYTE **)(a2 + 24) )
  {
    if ( (v8 & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 24), 0x20000u);
  }
  else if ( (v8 & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v11 + 24), 0xFFFDFFFF);
  }
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v5, 1);
  return 0LL;
}
