/*
 * XREFs of ?CheckAndReportError@@YAJJIZZ @ 0x1803B9E18
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803BD678 (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x1803BBF58 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
 */

__int64 CheckAndReportError(int a1, HINSTANCE a2, ...)
{
  va_list v4; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v4, va);
  if ( a1 < 0 )
    OriginateErrorWithFormattedResourceStringArgsList(a1, a2, (unsigned int)a2, &v4);
  return (unsigned int)a1;
}
