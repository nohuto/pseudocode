/*
 * XREFs of _wil::details::RunFunctorWithExceptionFilter_::_1_::catch$0 @ 0x1802B7AD7
 * Callers:
 *     <none>
 * Callees:
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z @ 0x1802A6A8C (-ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z.c)
 */

void __fastcall __noreturn wil::details::RunFunctorWithExceptionFilter_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct DiagnosticsInfo *a4)
{
  wil::details::FeatureFunctorHost::ExceptionThrown(
    *(wil::details::FeatureFunctorHost **)(a2 + 56),
    *(void **)(a2 + 64),
    a3,
    a4);
}
