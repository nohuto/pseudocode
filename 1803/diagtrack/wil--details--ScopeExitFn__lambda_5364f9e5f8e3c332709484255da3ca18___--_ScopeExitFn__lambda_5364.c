/*
 * XREFs of wil::details::ScopeExitFn__lambda_5364f9e5f8e3c332709484255da3ca18___::_ScopeExitFn__lambda_5364f9e5f8e3c332709484255da3ca18___ @ 0x1801AAED0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::dtor$0 @ 0x1801AD9BA (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptionsHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5364f9e5f8e3c332709484255da3ca18_::operator() @ 0x1801AB7A8 (_lambda_5364f9e5f8e3c332709484255da3ca18_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5364f9e5f8e3c332709484255da3ca18___::_ScopeExitFn__lambda_5364f9e5f8e3c332709484255da3ca18___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_5364f9e5f8e3c332709484255da3ca18_::operator()();
  }
  return result;
}
