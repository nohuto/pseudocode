/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18049CD34
 * Callers:
 *     ??$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$QEAPEAUHSTRING__@@AEAK@Z @ 0x18049CA84 (--$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$.c)
 * Callees:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18001E578 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x18049CE10 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const wchar_t *format, ...)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 *v4; // r9
  wil::details::static_lazy<DisplayPickerHelperLogging> *v5; // rcx
  const _TlgProvider_t *v6; // r10
  unsigned int cData; // [rsp+20h] [rbp-1078h]
  wchar_t *pszEnd; // [rsp+40h] [rbp-1058h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+48h] [rbp-1050h] BYREF
  wchar_t msg[2048]; // [rsp+80h] [rbp-1018h] BYREF
  __int64 v11; // [rsp+10B0h] [rbp+18h] BYREF
  va_list va; // [rsp+10B0h] [rbp+18h]
  __int64 v13; // [rsp+10B8h] [rbp+20h]
  va_list va1; // [rsp+10C0h] [rbp+28h] BYREF

  va_start(va1, format);
  va_start(va, format);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  memset_0(msg, 0, sizeof(msg));
  pszEnd = 0LL;
  StringCchVPrintfExW(msg, v3, &pszEnd, v4, cData, format, va);
  if ( wil::details::static_lazy<DisplayPickerHelperLogging>::get(
         v5,
         lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], msg);
    TlgWrite(
      v6,
      (char *)&`DisplayPickerHelperTelemetry::TraceDbgMsg_'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      3u,
      _TlgData);
  }
}
