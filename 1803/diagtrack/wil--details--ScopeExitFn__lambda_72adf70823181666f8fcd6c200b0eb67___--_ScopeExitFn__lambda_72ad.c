/*
 * XREFs of wil::details::ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___::_ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___ @ 0x18005969C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_1_::dtor$2 @ 0x18005ADBF (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_72adf70823181666f8fcd6c200b0eb67_::operator() @ 0x180059F10 (_lambda_72adf70823181666f8fcd6c200b0eb67_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___::_ScopeExitFn__lambda_72adf70823181666f8fcd6c200b0eb67___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_72adf70823181666f8fcd6c200b0eb67_::operator()();
  }
  return result;
}
