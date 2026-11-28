/*
 * XREFs of wil::details::ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___::_ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___ @ 0x1802D5424
 * Callers:
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$5 @ 0x1802E1245 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator() @ 0x1802D5D0C (_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___::_ScopeExitFn__lambda_5f764fbf518d2dfd67b32a65ca4a2b8a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator()();
  }
  return result;
}
