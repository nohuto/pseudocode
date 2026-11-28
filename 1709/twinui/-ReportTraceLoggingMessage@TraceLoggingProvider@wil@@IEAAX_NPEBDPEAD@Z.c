/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18004EA90
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800951F8 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800960DC (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800B4D84 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        unsigned __int64 formatString,
        const char *argList,
        char *isError)
{
  const _TlgProvider_t *m_providerHandle; // rax
  const _TlgProvider_t *v6; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-1048h] BYREF
  wchar_t loggingMessage[2048]; // [rsp+60h] [rbp-1018h] BYREF

  m_providerHandle = this->m_providerHandle;
  if ( m_providerHandle && m_providerHandle->LevelPlus1 )
  {
    wil::details::PrintLoggingMessage(loggingMessage, formatString, argList, isError);
    if ( this->m_providerHandle->LevelPlus1 > 5 )
    {
      TlgCreateWsz(&_TlgData[2], loggingMessage);
      TlgWrite(
        v6,
        &`wil::TraceLoggingProvider::ReportTraceLoggingMessage'::`17'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
