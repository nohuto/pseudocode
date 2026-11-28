/*
 * XREFs of ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x1804122B0
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804121D0 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AXXZ@Z @ 0x180412830 (-get@-$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AX.c)
 */

void __fastcall CCriticalFailureTelemetry::ReportFailure_(
        CCriticalFailureTelemetry *this,
        HRESULT hr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1,
        unsigned __int64 **pArg2,
        bool fRepeatFailure)
{
  CCriticalFailureLogging *v8; // rax
  const _TlgProvider_t *v9; // r10
  unsigned __int64 *v10; // rax
  unsigned int v11; // r11d
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // [rsp+38h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-59h] BYREF
  int v15; // [rsp+C0h] [rbp+27h]
  int v16; // [rsp+C4h] [rbp+2Bh]
  HRESULT v17; // [rsp+F0h] [rbp+57h] BYREF
  unsigned int v18; // [rsp+100h] [rbp+67h] BYREF

  v18 = iSourceLine;
  v17 = hr;
  v8 = wil::details::static_lazy<CCriticalFailureLogging>::get(
         (wil::details::static_lazy<CCriticalFailureLogging> *)this,
         lambda_67a4077a10b7c017ab26ed22531248f2_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
  {
    *(_QWORD *)&_TlgData[2].Size = &v17;
    _TlgData[3].Ptr = 4LL;
    TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, pszSourceFile);
    v10 = pArg1;
    *(_QWORD *)&_TlgData[4].Size = &v18;
    _TlgData[5].Ptr = v11;
    if ( pArg1 )
      v10 = (unsigned __int64 *)*pArg1;
    v13 = v10;
    *(_QWORD *)&_TlgData[5].Size = &v13;
    v12 = (unsigned __int64 *)pArg2;
    _TlgData[6].Ptr = 8LL;
    if ( pArg2 )
      v12 = *pArg2;
    v16 = 0;
    _TlgData[0].Ptr = (unsigned __int64)v12;
    *(_QWORD *)&_TlgData[6].Size = _TlgData;
    *(_QWORD *)&_TlgData[7].Size = &fRepeatFailure;
    _TlgData[7].Ptr = 8LL;
    v15 = 1;
    TlgWrite(v9, (char *)&TlgEvent_1012._TlgChannel, 0LL, 0LL, 8u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
