/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C00CB110
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
