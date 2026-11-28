/*
 * XREFs of wil::details::ScopeExitFn__lambda_91af3bcef52d62818a8d1b52e6c2919e___::_ScopeExitFn__lambda_91af3bcef52d62818a8d1b52e6c2919e___ @ 0x1801AAFB0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::dtor$0 @ 0x1801AD1DD (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTagsHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_91af3bcef52d62818a8d1b52e6c2919e_::operator() @ 0x1801ABA34 (_lambda_91af3bcef52d62818a8d1b52e6c2919e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_91af3bcef52d62818a8d1b52e6c2919e___::_ScopeExitFn__lambda_91af3bcef52d62818a8d1b52e6c2919e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_91af3bcef52d62818a8d1b52e6c2919e_::operator()();
  }
  return result;
}
