/*
 * XREFs of wil::details::ScopeExitFn__lambda_c3e496b475a742bd117902187d14de5c___::_ScopeExitFn__lambda_c3e496b475a742bd117902187d14de5c___ @ 0x1801AB040
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$2 @ 0x1801B0330 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_c3e496b475a742bd117902187d14de5c_::operator() @ 0x1801ABB84 (_lambda_c3e496b475a742bd117902187d14de5c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c3e496b475a742bd117902187d14de5c___::_ScopeExitFn__lambda_c3e496b475a742bd117902187d14de5c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_c3e496b475a742bd117902187d14de5c_::operator()();
  }
  return result;
}
