/*
 * XREFs of NtfsSetTunneledData @ 0x1C012F6EC
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0117C00 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetTunneledData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *(_QWORD *)(a2 + 128) = *(_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 72) )
    return (unsigned int)NtfsSetObjectIdInternal(a1, a2, *(_QWORD *)(a2 + 96), (__int128 *)(a3 + 8), 1);
  return v3;
}
