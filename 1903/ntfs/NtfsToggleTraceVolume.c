/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C0207A3C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r8
  int v6; // eax
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v9,
                       v8,
                       (__int64)&v11,
                       (__int64)&v10,
                       1) != 4 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204653LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1204654LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  if ( !v10 || (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204664LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1204665LL;
    goto LABEL_18;
  }
  v6 = *(_DWORD *)(v9 + 24);
  if ( **(_BYTE **)(a2 + 24) )
  {
    if ( (v6 & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x20000u);
  }
  else if ( (v6 & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v9 + 24), 0xFFFDFFFF);
  }
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
