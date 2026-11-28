/*
 * XREFs of wil::details::ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___::_ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___ @ 0x180244DDC
 * Callers:
 *     _Microsoft::Diagnostics::SnapTraceActionDef::Execute_::_1_::dtor$1 @ 0x1802453FD (_Microsoft--Diagnostics--SnapTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator() @ 0x180244DFC (_lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___::_ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator()();
  }
  return result;
}
