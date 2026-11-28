/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x1800927A0
 * Callers:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 * Callees:
 *     ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800927F0 (-Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall wil::details::RunFunctorWithExceptionFilter(
        wil::details::IFunctor *functor,
        wil::details::FeatureFunctorHost *host,
        void *returnAddress)
{
  HRESULT (__fastcall *Run)(wil::details::IFunctorHost *, wil::details::IFunctor *); // rax
  HRESULT result; // eax

  try
  {
    Run = (HRESULT (__fastcall *)(wil::details::IFunctorHost *, wil::details::IFunctor *))host->Run;
    if ( (char *)Run == (char *)wil::details::FeatureFunctorHost::Run )
      result = wil::details::FeatureFunctorHost::Run(host, functor);
    else
      result = Run(host, functor);
  }
  catch ( ... )
  {
    return host->ExceptionThrown(host, returnAddress);
  }
  return result;
}
