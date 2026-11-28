/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803AB78C
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 * Callees:
 *     ??$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGAEAIAEAPEA_K3AEB_N@Z @ 0x1803AB574 (--$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGA.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1803AB970 (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x1803ABB28 (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x1803ABC14 (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 */

void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        int *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rsi
  int v8; // edx
  bool v10; // bl
  CCriticalFailureHandler *v11; // rcx
  CCriticalFailureHandler *v12; // rcx
  CCriticalFailureTelemetry *v13; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v15; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = (unsigned __int64)this;
  v5 = a5;
  v8 = *a2;
  v13 = 0LL;
  v10 = CCriticalFailureHandler::_MatchesPreviousFailure(this, v8, a3, a4, a5, 0LL);
  LOBYTE(v14) = v10;
  CCriticalFailureTelemetry::ReportFailure<long &,unsigned short const * &,unsigned int &,unsigned __int64 * &,unsigned __int64 * &,bool const &>(
    a2,
    &v15,
    &v16,
    &a5,
    &v13,
    (bool *)&v14);
  if ( !v10 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v11, *a2, a3, a4, v5, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v12, *a2, v5, 0LL);
  }
  *a2 = -2144862209;
}
