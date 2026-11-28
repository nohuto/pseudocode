/*
 * XREFs of ??$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@wil@@$$QEA$$T@Z @ 0x1804DE3B4
 * Callers:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1804DED8C (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x180001B0C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?Create@DesktopIconLayoutTelemetry@@IEAAXXZ @ 0x1804DBCF8 (-Create@DesktopIconLayoutTelemetry@@IEAAXXZ.c)
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1804DE598 (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DumpDataModelOnError<wil::FailureInfo const &,std::nullptr_t>(
        struct wil::FailureInfo *a1,
        const unsigned __int16 **a2)
{
  DesktopIconLayoutTelemetry *v4; // rcx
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
    DesktopIconLayoutTelemetry::DumpDataModelOnError_(v4, a1, *a2);
  }
}
