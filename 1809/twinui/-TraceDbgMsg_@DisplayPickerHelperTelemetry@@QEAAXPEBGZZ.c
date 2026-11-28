/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x180424740
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x1804245A0 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x180008490 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _alloca_probe @ 0x1800B1CE0 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x180424830 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const unsigned __int16 *a2, ...)
{
  size_t v3; // rdx
  unsigned __int64 *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  TraceLoggingHProvider v7; // r10
  UINT32 cData; // [rsp+20h] [rbp-1078h]
  unsigned __int16 *v9; // [rsp+40h] [rbp-1058h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-1050h] BYREF
  _BYTE v11[24]; // [rsp+68h] [rbp-1030h] BYREF
  WCHAR pwsz[2048]; // [rsp+80h] [rbp-1018h] BYREF
  __int64 v13; // [rsp+10B0h] [rbp+18h] BYREF
  va_list va; // [rsp+10B0h] [rbp+18h]
  __int64 v15; // [rsp+10B8h] [rbp+20h]
  va_list va1; // [rsp+10C0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  memset_0(pwsz, 0, sizeof(pwsz));
  v9 = 0LL;
  StringCchVPrintfExW((unsigned __int16 *)pwsz, v3, &v9, v4, cData, a2, va);
  v6 = wil::details::static_lazy<DisplayPickerHelperLogging>::get(
         v5,
         lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v6 + 8) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0LL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz);
      TlgWrite(v7, &unk_1804F370B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
