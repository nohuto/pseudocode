/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804121D0
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x1804122B0 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1804123DC (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x1804125AC (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x1804126B0 (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z @ 0x1804128EC (-get@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@.c)
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        HRESULT *phr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1)
{
  bool fRepeatFailure; // si
  wil::details::static_lazy<CCriticalFailureTelemetry> *v9; // rcx
  CCriticalFailureTelemetry *v10; // rax
  wil::details::static_lazy<CCriticalFailureTelemetry> *v11; // rcx
  CCriticalFailureTelemetry *v12; // rcx
  CCriticalFailureHandler *v13; // rcx

  fRepeatFailure = CCriticalFailureHandler::_MatchesPreviousFailure(this, *phr, pszSourceFile, iSourceLine, pArg1, 0LL);
  v10 = wil::details::static_lazy<CCriticalFailureTelemetry>::get(
          v9,
          lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v10, 0) )
  {
    wil::details::static_lazy<CCriticalFailureTelemetry>::get(
      v11,
      lambda_a7f0a761e664b789011006ea52c1fb72_::_lambda_invoker_cdecl_);
    CCriticalFailureTelemetry::ReportFailure_(v12, *phr, pszSourceFile, iSourceLine, pArg1, 0LL, fRepeatFailure);
  }
  if ( !fRepeatFailure || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(
      (CCriticalFailureHandler *)v11,
      *phr,
      pszSourceFile,
      iSourceLine,
      pArg1,
      0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v13, *phr, pArg1, 0LL);
  }
  *phr = -2144862209;
}
