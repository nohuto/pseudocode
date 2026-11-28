/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x180018654
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180018280 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x180018380 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003A750 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800CC550 (_alloca_probe.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1801312C8 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        TraceLoggingHProvider *this,
        __int64 a2,
        const char *a3,
        char *a4)
{
  unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r10
  const char *v7; // r11
  TraceLoggingHProvider v8; // r10
  char *cData; // [rsp+20h] [rbp-1058h]
  _BYTE pData[32]; // [rsp+30h] [rbp-1048h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-1028h] BYREF
  WCHAR pwsz[2048]; // [rsp+60h] [rbp-1018h] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)this, 5u, (unsigned __int64)a3) )
  {
    wil::details::PrintLoggingMessage((wil::details *)pwsz, v5, v6, v7, cData);
    if ( *(_DWORD *)this[1] > 5u )
    {
      if ( TlgKeywordOn(this[1], 0LL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz);
        TlgWrite(v8, &unk_180513EE9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
