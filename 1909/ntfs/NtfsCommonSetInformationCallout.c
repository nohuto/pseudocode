/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C01E7030
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(_DWORD **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*Parameter, (__int64)Parameter[1]);
}
