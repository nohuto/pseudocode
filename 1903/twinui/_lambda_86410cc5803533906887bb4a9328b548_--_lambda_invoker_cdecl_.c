/*
 * XREFs of _lambda_86410cc5803533906887bb4a9328b548_::_lambda_invoker_cdecl_ @ 0x1802C50A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_86410cc5803533906887bb4a9328b548_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        void *Context,
        _TP_WORK *__p3)
{
  wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
    (wil::details::AsyncEventInvocationPolicy<1> *)Context + 64,
    (wil::srwlock *)Context + 11,
    (wil::details::AsyncEventWorkQueue *)Context + 6);
}
