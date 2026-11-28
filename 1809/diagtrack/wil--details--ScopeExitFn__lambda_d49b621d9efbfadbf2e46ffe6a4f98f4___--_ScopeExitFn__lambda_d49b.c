/*
 * XREFs of wil::details::ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___::_ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___ @ 0x180026948
 * Callers:
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180206E1C (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction_::_1_::dtor$0 @ 0x180206ED1 (_Microsoft--Diagnostics--EventTranscriptManager--BeginTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d49b621d9efbfadbf2e46ffe6a4f98f4_::operator() @ 0x180027154 (_lambda_d49b621d9efbfadbf2e46ffe6a4f98f4_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___::_ScopeExitFn__lambda_d49b621d9efbfadbf2e46ffe6a4f98f4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_d49b621d9efbfadbf2e46ffe6a4f98f4_::operator()();
  }
  return result;
}
