/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x1C00D00E4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtOfsMarkFileModified @ 0x1C02561B0 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C011B430 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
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
    result = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 209182LL);
  *(_DWORD *)(a1 + 184) |= a2;
  return result;
}
