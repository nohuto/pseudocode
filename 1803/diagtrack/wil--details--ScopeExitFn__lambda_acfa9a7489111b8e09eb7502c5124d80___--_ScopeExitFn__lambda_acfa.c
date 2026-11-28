/*
 * XREFs of wil::details::ScopeExitFn__lambda_acfa9a7489111b8e09eb7502c5124d80___::_ScopeExitFn__lambda_acfa9a7489111b8e09eb7502c5124d80___ @ 0x1801AAFF8
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EndTransaction_::_1_::dtor$0 @ 0x1801AE6A8 (_Microsoft--Diagnostics--EventTranscriptManager--EndTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_acfa9a7489111b8e09eb7502c5124d80_::operator() @ 0x1801ABA88 (_lambda_acfa9a7489111b8e09eb7502c5124d80_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_acfa9a7489111b8e09eb7502c5124d80___::_ScopeExitFn__lambda_acfa9a7489111b8e09eb7502c5124d80___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_acfa9a7489111b8e09eb7502c5124d80_::operator()();
  }
  return result;
}
