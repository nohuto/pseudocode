/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x1801E67C0
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x1801E6BAC (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x1801E8000 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     atexit @ 0x18009CA68 (atexit.c)
 *     ??1Completer@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ @ 0x18017A2D8 (--1Completer@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x1801E79CC (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x1801E7BC4 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
        unsigned int *a1,
        _BYTE *a2)
{
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  _RTL_RUN_ONCE *v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  result = EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2);
  if ( result )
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
        v7 = &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1805AD6D0;
        qword_1805AD6D0 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
        v8 = 0;
        wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer((__int64)&v7);
      }
    }
    LOBYTE(v6) = *a2;
    return EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v5, *a1, v6);
  }
  return result;
}
