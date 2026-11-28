/*
 * XREFs of wil::details::ScopeExitFn__lambda_c99f93a24b8ec645481bc3d9890171f0___::_ScopeExitFn__lambda_c99f93a24b8ec645481bc3d9890171f0___ @ 0x180040A98
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x180044319 (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c99f93a24b8ec645481bc3d9890171f0_::operator() @ 0x180041244 (_lambda_c99f93a24b8ec645481bc3d9890171f0_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c99f93a24b8ec645481bc3d9890171f0___::_ScopeExitFn__lambda_c99f93a24b8ec645481bc3d9890171f0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c99f93a24b8ec645481bc3d9890171f0_::operator()();
  }
  return result;
}
