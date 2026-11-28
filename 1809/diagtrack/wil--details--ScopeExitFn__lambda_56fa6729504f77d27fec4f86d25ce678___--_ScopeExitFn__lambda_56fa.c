/*
 * XREFs of wil::details::ScopeExitFn__lambda_56fa6729504f77d27fec4f86d25ce678___::_ScopeExitFn__lambda_56fa6729504f77d27fec4f86d25ce678___ @ 0x18005F048
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$0 @ 0x180061505 (_Microsoft--Diagnostics--Utils--Registry--GetQword_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_56fa6729504f77d27fec4f86d25ce678_::operator() @ 0x18005F948 (_lambda_56fa6729504f77d27fec4f86d25ce678_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_56fa6729504f77d27fec4f86d25ce678___::_ScopeExitFn__lambda_56fa6729504f77d27fec4f86d25ce678___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_56fa6729504f77d27fec4f86d25ce678_::operator()();
  }
  return result;
}
