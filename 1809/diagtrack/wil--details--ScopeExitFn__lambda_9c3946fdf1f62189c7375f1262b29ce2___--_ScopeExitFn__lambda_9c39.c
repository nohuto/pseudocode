/*
 * XREFs of wil::details::ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___::_ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___ @ 0x1800268C8
 * Callers:
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802077D4 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags_::_1_::dtor$1 @ 0x18020795F (_Microsoft--Diagnostics--EventTranscriptManager--DeleteEventTags_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_9c3946fdf1f62189c7375f1262b29ce2_::operator() @ 0x180026FF4 (_lambda_9c3946fdf1f62189c7375f1262b29ce2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___::_ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_9c3946fdf1f62189c7375f1262b29ce2_::operator()();
  }
  return result;
}
