/*
 * XREFs of wil::details::ScopeExitFn__lambda_3dafc1f6a6cd18eb9061d0aafb5a5967___::_ScopeExitFn__lambda_3dafc1f6a6cd18eb9061d0aafb5a5967___ @ 0x1801AAE88
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags_::_1_::dtor$1 @ 0x1801ACAE7 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteEventTags_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_3dafc1f6a6cd18eb9061d0aafb5a5967_::operator() @ 0x1801AB6AC (_lambda_3dafc1f6a6cd18eb9061d0aafb5a5967_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_3dafc1f6a6cd18eb9061d0aafb5a5967___::_ScopeExitFn__lambda_3dafc1f6a6cd18eb9061d0aafb5a5967___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_3dafc1f6a6cd18eb9061d0aafb5a5967_::operator()();
  }
  return result;
}
