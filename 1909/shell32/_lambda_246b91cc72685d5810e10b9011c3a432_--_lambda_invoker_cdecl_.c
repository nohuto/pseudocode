/*
 * XREFs of _lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_ @ 0x1805516D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x180551A3C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 */

void __fastcall lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        __int64 (__fastcall ***a2)(_QWORD),
        PTP_TIMER a3)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v5 = (**a2)(a2);
    if ( v5 < 0 )
    {
      v4 = 0;
      BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v4, &v5);
    }
    CoUninitialize();
  }
}
