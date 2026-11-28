/*
 * XREFs of wil::details::ScopeExitFn__lambda_2b0705d8e21cc6383c783c6ea537662b___::_ScopeExitFn__lambda_2b0705d8e21cc6383c783c6ea537662b___ @ 0x180026788
 * Callers:
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180207A60 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$1 @ 0x180207BEB (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_2b0705d8e21cc6383c783c6ea537662b_::operator() @ 0x180026AF8 (_lambda_2b0705d8e21cc6383c783c6ea537662b_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2b0705d8e21cc6383c783c6ea537662b___::_ScopeExitFn__lambda_2b0705d8e21cc6383c783c6ea537662b___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2b0705d8e21cc6383c783c6ea537662b_::operator()();
  }
  return result;
}
