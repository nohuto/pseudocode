/*
 * XREFs of NtfsClosePosixMappedFileHandle @ 0x1C003C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsClosePosixMappedFileHandle(HANDLE *P)
{
  ZwClose(P[4]);
  ExFreePoolWithTag(P, 0);
}
