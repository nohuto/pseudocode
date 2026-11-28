/*
 * XREFs of wil::details::ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___::_ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___ @ 0x18007F6CC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x1800808DC (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_bf582a09c1eabfa38410a7397e326560_::operator() @ 0x18007F7F0 (_lambda_bf582a09c1eabfa38410a7397e326560_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___::_ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_bf582a09c1eabfa38410a7397e326560_::operator()();
  }
  return result;
}
