/*
 * XREFs of TxfIoSetInformation @ 0x1C005D088
 * Callers:
 *     TxfRedoWriteFile @ 0x1C0276208 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall TxfIoSetInformation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, PVOID FileInformation)
{
  NTSTATUS result; // eax

  result = IoSetInformation(a2, FileEndOfFileInformation, 8u, FileInformation);
  if ( *(_DWORD *)(a1 + 20) == -1073741432 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225864LL, 4460300LL);
    ExRaiseStatus(*(_DWORD *)(a1 + 20));
  }
  return result;
}
