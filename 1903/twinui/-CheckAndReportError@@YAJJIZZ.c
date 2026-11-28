/*
 * XREFs of ?CheckAndReportError@@YAJJIZZ @ 0x1803ED7EC
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803F0910 (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x1803EF2C8 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
 */

__int64 CheckAndReportError(HRESULT hr, HINSTANCE__ *uIDResource, ...)
{
  char *args; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, uIDResource);
  va_copy(args, va);
  if ( hr < 0 )
    OriginateErrorWithFormattedResourceStringArgsList(hr, uIDResource, (unsigned int)uIDResource, &args);
  return (unsigned int)hr;
}
