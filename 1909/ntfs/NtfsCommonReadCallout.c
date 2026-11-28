/*
 * XREFs of NtfsCommonReadCallout @ 0x1C002F110
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCommonReadCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*(_QWORD *)Parameter, *((PIRP *)Parameter + 1));
}
