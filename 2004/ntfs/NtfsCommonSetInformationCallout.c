/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C020D8C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*(_QWORD *)Parameter, *((_IRP **)Parameter + 1));
}
