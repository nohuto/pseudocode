/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C01CD0D4
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C015FF4C (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 808156LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
