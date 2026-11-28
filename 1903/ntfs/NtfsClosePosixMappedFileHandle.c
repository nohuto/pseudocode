/*
 * XREFs of NtfsClosePosixMappedFileHandle @ 0x1C0042610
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
