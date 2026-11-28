/*
 * XREFs of wil::details::ScopeExitFn__lambda_7d326e298b8125f5a33f2ce56b61a277___::_ScopeExitFn__lambda_7d326e298b8125f5a33f2ce56b61a277___ @ 0x180026868
 * Callers:
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180207EB8 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::dtor$0 @ 0x1802080DD (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTagsHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_7d326e298b8125f5a33f2ce56b61a277_::operator() @ 0x180026EEC (_lambda_7d326e298b8125f5a33f2ce56b61a277_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7d326e298b8125f5a33f2ce56b61a277___::_ScopeExitFn__lambda_7d326e298b8125f5a33f2ce56b61a277___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7d326e298b8125f5a33f2ce56b61a277_::operator()();
  }
  return result;
}
