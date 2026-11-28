/*
 * XREFs of wil::details::ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___::_ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___ @ 0x1800267C8
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F5B4 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::TrimStore_::_1_::dtor$0 @ 0x18020F7C7 (_Microsoft--Diagnostics--EventTranscriptManager--TrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_543ec170506f3a0959f35520e6607237_::operator() @ 0x180026BA8 (_lambda_543ec170506f3a0959f35520e6607237_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___::_ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_543ec170506f3a0959f35520e6607237_::operator()();
  }
  return result;
}
