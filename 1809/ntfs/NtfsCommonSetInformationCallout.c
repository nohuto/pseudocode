/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C01D4640
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(_DWORD **Parameter, __int64 a2, __int64 a3, __int64 a4)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*Parameter, (_IRP *)Parameter[1], a3, a4);
}
