/*
 * XREFs of wil::details::ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___::_ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___ @ 0x1801AAE70
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x1801B43CA (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_34521b84e23d331befd2480c72c2992c_::operator() @ 0x1801AB554 (_lambda_34521b84e23d331befd2480c72c2992c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___::_ScopeExitFn__lambda_34521b84e23d331befd2480c72c2992c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_34521b84e23d331befd2480c72c2992c_::operator()();
  }
  return result;
}
