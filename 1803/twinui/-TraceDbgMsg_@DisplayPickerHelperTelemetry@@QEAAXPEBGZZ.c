/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x1803D7E9C
 * Callers:
 *     ??$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$QEAPEAUHSTRING__@@AEAK@Z @ 0x1803D7B94 (--$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$.c)
 * Callees:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x1800072D4 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _alloca_probe @ 0x180065FB0 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x1803D7F78 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const unsigned __int16 *a2, ...)
{
  size_t v3; // rdx
  unsigned __int64 *v4; // r9
  __int64 v5; // rcx
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // [rsp+20h] [rbp-1078h]
  unsigned __int16 *v8; // [rsp+40h] [rbp-1058h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-1050h] BYREF
  _BYTE v10[24]; // [rsp+68h] [rbp-1030h] BYREF
  WCHAR pwsz[2048]; // [rsp+80h] [rbp-1018h] BYREF
  __int64 v12; // [rsp+10B0h] [rbp+18h] BYREF
  va_list va; // [rsp+10B0h] [rbp+18h]
  __int64 v14; // [rsp+10B8h] [rbp+20h]
  va_list va1; // [rsp+10C0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  memset_0(pwsz, 0, sizeof(pwsz));
  v8 = 0LL;
  StringCchVPrintfExW((unsigned __int16 *)pwsz, v3, &v8, v4, cData, a2, va);
  if ( **(_DWORD **)(wil::details::static_lazy<DisplayPickerHelperLogging>::get(
                       v5,
                       lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pwsz);
    TlgWrite(v6, &unk_1804A3970, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
