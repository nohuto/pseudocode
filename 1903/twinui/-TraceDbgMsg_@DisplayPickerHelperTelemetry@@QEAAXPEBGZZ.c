/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18043EDE0
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18043EC40 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18000780C (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x18043EED0 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const wchar_t *format, ...)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 *v4; // r9
  wil::details::static_lazy<DisplayPickerHelperLogging> *v5; // rcx
  DisplayPickerHelperLogging *v6; // rax
  const _TlgProvider_t *v7; // r10
  unsigned int cData; // [rsp+20h] [rbp-1078h]
  wchar_t *pszEnd; // [rsp+40h] [rbp-1058h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+48h] [rbp-1050h] BYREF
  wchar_t msg[2048]; // [rsp+80h] [rbp-1018h] BYREF
  __int64 v12; // [rsp+10B0h] [rbp+18h] BYREF
  va_list va; // [rsp+10B0h] [rbp+18h]
  __int64 v14; // [rsp+10B8h] [rbp+20h]
  va_list va1; // [rsp+10C0h] [rbp+28h] BYREF

  va_start(va1, format);
  va_start(va, format);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  memset_0(msg, 0, sizeof(msg));
  pszEnd = 0LL;
  StringCchVPrintfExW(msg, v3, &pszEnd, v4, cData, format, va);
  v6 = wil::details::static_lazy<DisplayPickerHelperLogging>::get(
         v5,
         lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0LL) )
    {
      TlgCreateWsz(&_TlgData[2], msg);
      TlgWrite(v7, (char *)&TlgEvent_799._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
