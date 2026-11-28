/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C013B1DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v7,
         &v10,
         (__int64)&v9,
         (__int64)&v8,
         1);
  if ( v8 && (*(_WORD *)(v8 + 104) & 0x200) != 0 && v4 == 4 )
  {
    _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x100u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v5, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1198141LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1198142LL);
    return 3221225506LL;
  }
}
