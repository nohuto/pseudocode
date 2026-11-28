/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C020F280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*(_QWORD *)Parameter, *((_IRP **)Parameter + 1));
}
