/*
 * XREFs of wil::details::ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___::_ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___ @ 0x1800395E8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetBinary_::_1_::dtor$0 @ 0x180039D09 (_Microsoft--Diagnostics--Utils--Registry--GetBinary_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a26590d461290f2166349b1894bdcac9_::operator() @ 0x180039700 (_lambda_a26590d461290f2166349b1894bdcac9_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___::_ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_a26590d461290f2166349b1894bdcac9_::operator()();
  }
  return result;
}
