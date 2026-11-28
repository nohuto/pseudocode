/*
 * XREFs of wil::details::ScopeExitFn__lambda_131de74e3d7cbc5b25714b8570aeeade___::_ScopeExitFn__lambda_131de74e3d7cbc5b25714b8570aeeade___ @ 0x1801AAE28
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction_::_1_::dtor$0 @ 0x1801B330C (_Microsoft--Diagnostics--EventTranscriptManager--RollbackTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_131de74e3d7cbc5b25714b8570aeeade_::operator() @ 0x1801AB418 (_lambda_131de74e3d7cbc5b25714b8570aeeade_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_131de74e3d7cbc5b25714b8570aeeade___::_ScopeExitFn__lambda_131de74e3d7cbc5b25714b8570aeeade___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_131de74e3d7cbc5b25714b8570aeeade_::operator()();
  }
  return result;
}
