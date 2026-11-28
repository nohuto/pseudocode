/*
 * XREFs of wil::details::ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___::_ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___ @ 0x18006B950
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_1_::dtor$2 @ 0x18006CFCC (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_eb00910a653c06f7a06a39280491c5be_::operator() @ 0x18006C3C8 (_lambda_eb00910a653c06f7a06a39280491c5be_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___::_ScopeExitFn__lambda_eb00910a653c06f7a06a39280491c5be___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_eb00910a653c06f7a06a39280491c5be_::operator()();
  }
  return result;
}
