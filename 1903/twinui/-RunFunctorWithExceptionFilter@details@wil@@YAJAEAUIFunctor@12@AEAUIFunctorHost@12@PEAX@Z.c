/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x180049400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::RunFunctorWithExceptionFilter(
        wil::details::IFunctor *functor,
        wil::details::IFunctorHost *host,
        void *returnAddress)
{
  __int64 result; // rax

  try
  {
    result = ((__int64 (__fastcall *)(wil::details::IFunctorHost *))host->Run)(host);
  }
  catch ( ... )
  {
    return (unsigned int)host->ExceptionThrown(host, returnAddress);
  }
  return result;
}
