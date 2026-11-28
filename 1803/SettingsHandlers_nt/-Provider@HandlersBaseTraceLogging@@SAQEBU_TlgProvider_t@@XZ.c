/*
 * XREFs of ?Provider@HandlersBaseTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180186228
 * Callers:
 *     ??1?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180182CD4 (--1-$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?NotifyFailure@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180185EB0 (-NotifyFailure@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 * Callees:
 *     ?get@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6AXXZ@Z @ 0x1801886A0 (-get@-$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6.c)
 */

const struct _TlgProvider_t *__fastcall HandlersBaseTraceLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<HandlersBaseTraceLogging>::get(
                                             a1,
                                             lambda_80d51c76d626146e65831335f15f7046_::_lambda_invoker_cdecl_)
                                         + 8);
}
