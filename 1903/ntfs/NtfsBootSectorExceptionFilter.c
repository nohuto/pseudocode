/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C01DF2D0
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C017B938 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 808308LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
