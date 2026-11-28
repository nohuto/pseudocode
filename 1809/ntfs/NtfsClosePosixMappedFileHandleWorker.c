/*
 * XREFs of NtfsClosePosixMappedFileHandleWorker @ 0x1C00AD010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsClosePosixMappedFileHandleWorker(HANDLE *P)
{
  ZwClose(*P);
  ExFreePoolWithTag(P, 0);
}
