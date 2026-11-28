/*
 * XREFs of ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DABB4
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800035BC (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     _lambda_e9aeeee805006fa3ef47f1da96e06674_::operator() @ 0x180090810 (_lambda_e9aeeee805006fa3ef47f1da96e06674_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall StateManagerTelemetry::Provider(__int64 a1)
{
  return (const struct _TlgProvider_t *)wil::details::static_lazy<StateManagerTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
}
