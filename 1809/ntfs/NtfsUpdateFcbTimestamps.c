/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x1C011A564
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v4; // r10
  char v5; // r11
  char result; // al
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = MEMORY[0xFFFFF78000000014];
  NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v7);
  if ( (v5 & 2) == 0 && (a2 & 0x10) != 0 )
    *(_QWORD *)(a1 + 136) = v4;
  if ( (v5 & 4) == 0 )
    *(_QWORD *)(a1 + 144) = v4;
  if ( (v5 & 1) == 0 && (a2 & 0x20000000) != 0 )
    *(_QWORD *)(a1 + 192) = v4;
  *(_DWORD *)(a1 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  if ( NtfsStatusDebugFlags )
    result = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 209198LL);
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}
