/*
 * XREFs of NtfsSetTunneledData @ 0x1C00D1170
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C010C298 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetTunneledData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *(_QWORD *)(a2 + 128) = *(_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 72) )
    return (unsigned int)NtfsSetObjectIdInternal(a1, a2, *(_QWORD *)(a2 + 96), (_OWORD *)(a3 + 8), 1);
  return v3;
}
