/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C01DE410
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C017CC68 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 808308LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
