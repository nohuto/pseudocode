/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C02087E8
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01A1CC8 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags
    && Exception != 294
    && Exception
    && Exception - 298 > 1
    && Exception < 0xFFFFFFED
    && Exception != -1073741608
    && Exception != -1073741802
    && Exception + 2147483643 > 1
    && Exception != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 808181LL);
  }
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
