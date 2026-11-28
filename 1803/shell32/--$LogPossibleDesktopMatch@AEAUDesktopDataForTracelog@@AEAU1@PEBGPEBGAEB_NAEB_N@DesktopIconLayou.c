/*
 * XREFs of ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1804E0074
 * Callers:
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1804E0224 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x180001B0C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?Create@DesktopIconLayoutTelemetry@@IEAAXXZ @ 0x1804DBCF8 (-Create@DesktopIconLayoutTelemetry@@IEAAXXZ.c)
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1804E0390 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
        struct DesktopDataForTracelog *a1,
        struct DesktopDataForTracelog *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        bool *a5,
        bool *a6)
{
  DesktopIconLayoutTelemetry *v10; // rcx
  LPVOID Context; // [rsp+40h] [rbp-48h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-40h] BYREF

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
    LOBYTE(v10) = *a5;
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(v10, a1, a2, *a3, *a4, *a5, *a6);
  }
}
