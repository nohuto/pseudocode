/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C014EAC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((PIRP *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
