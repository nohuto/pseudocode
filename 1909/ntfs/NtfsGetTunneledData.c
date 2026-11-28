/*
 * XREFs of NtfsGetTunneledData @ 0x1C0106F90
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTunneledData(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  *(_QWORD *)a4 = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a4 + 73) = (a3 & 2) != 0;
  return 0LL;
}
