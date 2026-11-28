/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C01F4A38
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int v5; // esi
  __int64 v6; // r8
  int v7; // eax
  _QWORD v9[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v10,
                       v9,
                       (__int64)&v12,
                       (__int64)&v11,
                       1) != 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214628LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1214629LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  if ( !v11 || (*(_WORD *)(v11 + 104) & 0x200) == 0 )
  {
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1214639LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1214640LL;
    goto LABEL_18;
  }
  v7 = *(_DWORD *)(v10 + 24);
  if ( **(_BYTE **)(a2 + 24) )
  {
    if ( (v7 & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x20000u);
  }
  else if ( (v7 & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v10 + 24), 0xFFFDFFFF);
  }
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v4, 1);
  return 0LL;
}
