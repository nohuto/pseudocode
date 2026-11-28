/*
 * XREFs of wil::details::ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___::_ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___ @ 0x1801AAF00
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags_::_1_::dtor$1 @ 0x1801AE8D6 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTags_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_61179342c5144dc37e5686454506fa6e_::operator() @ 0x1801AB850 (_lambda_61179342c5144dc37e5686454506fa6e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___::_ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_61179342c5144dc37e5686454506fa6e_::operator()();
  }
  return result;
}
