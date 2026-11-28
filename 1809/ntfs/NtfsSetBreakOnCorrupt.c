/*
 * XREFs of NtfsSetBreakOnCorrupt @ 0x1C01EE1C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(__int64 a1, _IRP *a2, char a3)
{
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  NtfsDecodeFileObject(a1, *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL), (__int64)&v11, &v9, (__int64)&v8, (__int64)&v10, 1);
  if ( v10
    && (*(_WORD *)(v10 + 104) & 0x200) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 240) + 16LL) + 48LL) & 0x100) != 0 )
  {
    LOBYTE(v6) = 1;
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v6, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1214696LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1214697LL);
    return 3221225506LL;
  }
}
