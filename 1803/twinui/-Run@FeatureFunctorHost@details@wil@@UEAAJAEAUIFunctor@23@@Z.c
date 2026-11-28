/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x180019A00
 * Callers:
 *     ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x1800199B0 (-RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        struct wil::details::IFunctor *a2)
{
  return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *))a2)(a2);
}
