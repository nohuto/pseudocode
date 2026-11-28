/*
 * XREFs of wil::details::ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___::_ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___ @ 0x18014183C
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$0 @ 0x180144436 (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___::_ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  LOBYTE(a2) = 0;
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::Tracer::CancelTracing(*(_QWORD *)a1, a2);
  }
  return result;
}
