/*
 * XREFs of NtfsUpdateFcb @ 0x1C00A94F0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUpdateFcb(__int64 a1, int a2)
{
  __int64 v4; // rax

  v4 = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 4) |= 0x10u;
  *(_QWORD *)(a1 + 128) = v4;
  LOBYTE(v4) = NtfsStatusDebugFlags;
  if ( NtfsStatusDebugFlags )
    LOBYTE(v4) = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 208200LL);
  if ( (a2 & 0x10) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 120) = v4;
  }
  if ( (a2 & 0x20000000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 176) = v4;
  }
  *(_DWORD *)(a1 + 168) |= a2;
  return v4;
}
