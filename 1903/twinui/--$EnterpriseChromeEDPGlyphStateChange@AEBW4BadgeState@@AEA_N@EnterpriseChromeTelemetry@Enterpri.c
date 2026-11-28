/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x1801FEF50
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x1801FF33C (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x180200790 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ @ 0x18019A044 (--1Completer@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x180200158 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x180200354 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 */

void __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
        BadgeState *<args_0>,
        bool *<args_1>)
{
  EnterpriseChrome::EnterpriseChromeTelemetry *v4; // rcx
  wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer v5; // [rsp+20h] [rbp-18h] BYREF
  int fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  if ( EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled((unsigned __int8)<args_0>, (unsigned __int64)<args_1>) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(
           &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v5.m_pSelf = (wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry> *)&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1805D7768;
        qword_1805D7768 = (__int64)TabletModeControllerTelemetry::`vftable';
        atexit((int (__fastcall *)())lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
        v5.m_flags = 0;
        wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer(&v5);
      }
    }
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v4, *<args_0>, *<args_1>);
  }
}
