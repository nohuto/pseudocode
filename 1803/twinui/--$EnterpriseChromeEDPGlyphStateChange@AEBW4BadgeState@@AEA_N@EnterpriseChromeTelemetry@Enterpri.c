/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x18018C2E4
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x18018C69C (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18018DBD0 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ @ 0x18018D0EC (-Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x18018D544 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x18018D7C0 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
        unsigned int *a1,
        _BYTE *a2)
{
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  BOOL fPending; // [rsp+40h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+20h] BYREF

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
        Context = qword_18055B0B8;
        qword_18055B0B8[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
        EnterpriseChrome::EnterpriseChromeTelemetry::Create((EnterpriseChrome::EnterpriseChromeTelemetry *)qword_18055B0B8);
        InitOnceComplete(&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper, 0, qword_18055B0B8);
      }
    }
    LOBYTE(v6) = *a2;
    return EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v5, *a1, v6);
  }
  return result;
}
