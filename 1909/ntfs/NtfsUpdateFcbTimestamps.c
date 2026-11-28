/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x1C0106934
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtOfsMarkFileModified @ 0x1C0255B70 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012DC50 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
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
    result = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 209191LL);
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}
