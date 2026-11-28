/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C00FA960
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
