/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1C01BFEB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1232062LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a4, 0);
  return 3221225659LL;
}
