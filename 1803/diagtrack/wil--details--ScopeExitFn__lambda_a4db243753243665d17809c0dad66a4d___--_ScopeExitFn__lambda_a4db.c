/*
 * XREFs of wil::details::ScopeExitFn__lambda_a4db243753243665d17809c0dad66a4d___::_ScopeExitFn__lambda_a4db243753243665d17809c0dad66a4d___ @ 0x1800629C4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$0 @ 0x180063AA0 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a4db243753243665d17809c0dad66a4d_::operator() @ 0x180062FC4 (_lambda_a4db243753243665d17809c0dad66a4d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a4db243753243665d17809c0dad66a4d___::_ScopeExitFn__lambda_a4db243753243665d17809c0dad66a4d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_a4db243753243665d17809c0dad66a4d_::operator()();
  }
  return result;
}
