/*
 * XREFs of wil::details::ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___::_ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___ @ 0x180026808
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AF34 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$2 @ 0x18020B4AC (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_5860f1bef0106e5b7b4a47ede0a89104_::operator() @ 0x180026CE0 (_lambda_5860f1bef0106e5b7b4a47ede0a89104_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___::_ScopeExitFn__lambda_5860f1bef0106e5b7b4a47ede0a89104___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_5860f1bef0106e5b7b4a47ede0a89104_::operator()();
  }
  return result;
}
