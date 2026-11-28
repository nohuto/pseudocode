/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C01E7EB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
