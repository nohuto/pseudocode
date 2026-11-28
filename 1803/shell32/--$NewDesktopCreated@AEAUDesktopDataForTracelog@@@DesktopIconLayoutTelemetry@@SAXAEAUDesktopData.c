/*
 * XREFs of ??$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x1804DF0C8
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x180001B0C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?Create@DesktopIconLayoutTelemetry@@IEAAXXZ @ 0x1804DBCF8 (-Create@DesktopIconLayoutTelemetry@@IEAAXXZ.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1804DFD1C (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::NewDesktopCreated<DesktopDataForTracelog &>(
        struct DesktopDataForTracelog *a1)
{
  DesktopIconLayoutTelemetry *v2; // rcx
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( DesktopIconLayoutTelemetry::IsEnabled() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        Context = qword_1805FC450;
        qword_1805FC450[0] = &DefaultAssocTelemetry::`vftable';
        atexit(lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::Create((DesktopIconLayoutTelemetry *)qword_1805FC450);
        InitOnceComplete(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, qword_1805FC450);
      }
    }
    DesktopIconLayoutTelemetry::NewDesktopCreated_(v2, a1);
  }
}
