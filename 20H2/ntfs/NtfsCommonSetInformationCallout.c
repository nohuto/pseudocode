/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C020E980
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID Parameter, __int64 a2, __int64 a3)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), a3);
}
