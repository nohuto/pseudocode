/*
 * XREFs of ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1803D85B8
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DCD78 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        const wchar_t **id,
        _FILETIME *duplicateTime,
        bool *retailDemoModeEnabled)
{
  void (__fastcall *v6)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v7; // rcx
  SoftLandingLogging *v8; // rax
  __int64 v9; // rcx
  const _TlgProvider_t *v10; // r10
  __int64 v11; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-68h] BYREF

  v6 = (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v8 = wil::details::static_lazy<SoftLandingLogging>::get(v7, v6);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *id);
      v9 = (__int64)*duplicateTime;
      _TlgData[3].Reserved = 0;
      _TlgData[4].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)&v11;
      v11 = v9;
      _TlgData[3].Size = 8;
      _TlgData[4].Ptr = (unsigned __int64)retailDemoModeEnabled;
      _TlgData[4].Size = 1;
      TlgWrite(v10, (char *)&TlgEvent_952._TlgChannel, 0LL, 0LL, 5u, _TlgData);
    }
  }
}
