/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C017BE84
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, unsigned __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v10,
         v7,
         (__int64)&v9,
         (__int64)&v8,
         1);
  if ( v8 && (*(_WORD *)(v8 + 104) & 0x200) != 0 && v4 == 4 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 0x100) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x100u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v5, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1189011LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1189012LL);
    return 3221225506LL;
  }
}
