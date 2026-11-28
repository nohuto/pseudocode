/*
 * XREFs of ??_ECommonPeopleTelemetry@@UAEPAXI@Z @ 0x69964D00
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_90052516792dff814ee9b6d6900b895e_@@CAXXZ @ 0x6996D800 (-_lambda_invoker_cdecl_@_lambda_90052516792dff814ee9b6d6900b895e_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_@@CAXXZ @ 0x69BE2410 (-_lambda_invoker_cdecl_@_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_bcea4458317fe861b7774e84d7b5f08b_@@CAXXZ @ 0x69C37830 (-_lambda_invoker_cdecl_@_lambda_bcea4458317fe861b7774e84d7b5f08b_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MAE@XZ @ 0x69964E8E (--1TraceLoggingProvider@wil@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CommonPeopleTelemetry *__thiscall CommonPeopleTelemetry::`vector deleting destructor'(
        CommonPeopleTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
