/*
 * XREFs of wil::details::ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___::_ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___ @ 0x180225E68
 * Callers:
 *     __lambda_074356edb2a7ba011f5805cd99c0b22b_::operator()_::_1_::dtor$1 @ 0x1802263BB (__lambda_074356edb2a7ba011f5805cd99c0b22b_--operator()_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::WaitForWindowReadyForPresentation_::_1_::dtor$1 @ 0x18022A62A (_CSingleViewShellExperience--WaitForWindowReadyForPresentation_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_74cba1598c74e9964b4ff60781bad054_::operator() @ 0x18022660C (_lambda_74cba1598c74e9964b4ff60781bad054_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___::_ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_74cba1598c74e9964b4ff60781bad054_::operator()();
  }
  return result;
}
