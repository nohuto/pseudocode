/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800927F0
 * Callers:
 *     ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x1800927A0 (-RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        wil::details::IFunctor *functor)
{
  HRESULT (__fastcall *Run)(); // rax

  Run = (HRESULT (__fastcall *)())functor->Run;
  if ( Run == wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4______ptr64_::Run )
    return wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4______ptr64_::Run();
  if ( Run == wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af______ptr64_::Run )
    return wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af______ptr64_::Run();
  if ( (char *)Run == (char *)wil::details::functor_wrapper_void__lambda_85678b8e7afe81d1baa4002918f879a7______ptr64_::Run )
    return wil::details::functor_wrapper_void__lambda_85678b8e7afe81d1baa4002918f879a7______ptr64_::Run((__int64)functor);
  return ((__int64 (__fastcall *)(wil::details::IFunctor *))Run)(functor);
}
