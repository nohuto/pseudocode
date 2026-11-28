/*
 * XREFs of ?CheckAndReportError@@YAXJIZZ @ 0x1803CD15C
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803D02D4 (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x1803CEB28 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
 */

void CheckAndReportError(int a1, HINSTANCE a2, ...)
{
  va_list v2; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a1 < 0 )
  {
    va_copy(v2, va);
    OriginateErrorWithFormattedResourceStringArgsList(a1, a2, (unsigned int)a2, &v2);
  }
}
