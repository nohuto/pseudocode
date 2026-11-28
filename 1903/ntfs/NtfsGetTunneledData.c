/*
 * XREFs of NtfsGetTunneledData @ 0x1C00D06C0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTunneledData(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  *(_QWORD *)a4 = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a4 + 73) = (a3 & 2) != 0;
  return 0LL;
}
