/*
 * XREFs of ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180032E90
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180032EB8 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::TraceLoggingProvider::OnErrorReported(
        wil::TraceLoggingProvider *this,
        bool alreadyReported,
        const wil::FailureInfo *failure)
{
  if ( !alreadyReported )
  {
    if ( this->m_errorReportingType == SuppressExceptions )
    {
      wil::TraceLoggingProvider::ReportTelemetryFailure(this, failure);
    }
    else if ( this->m_errorReportingType == ForceExceptions )
    {
      wil::TraceLoggingProvider::ReportTraceLoggingFailure(this, failure);
    }
  }
}
