/*
 * XREFs of wil::details::ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___::_ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___ @ 0x180026848
 * Callers:
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FD7C (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x18021018A (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_72aa4fc207c32f99ee9ad1222c3c3cd0_::operator() @ 0x180026D90 (_lambda_72aa4fc207c32f99ee9ad1222c3c3cd0_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___::_ScopeExitFn__lambda_72aa4fc207c32f99ee9ad1222c3c3cd0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_72aa4fc207c32f99ee9ad1222c3c3cd0_::operator()();
  }
  return result;
}
