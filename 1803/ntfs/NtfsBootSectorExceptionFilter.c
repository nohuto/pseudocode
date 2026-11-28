/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C01B0D38
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C013DABC (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 808052LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
