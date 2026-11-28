/*
 * XREFs of wil::details::ScopeExitFn__lambda_2e57bfbde864b023dffabc0d5f92fc67___::_ScopeExitFn__lambda_2e57bfbde864b023dffabc0d5f92fc67___ @ 0x18011D3C0
 * Callers:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_1_::dtor$0 @ 0x18011D64C (_Microsoft--Diagnostics--IFilterDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_2e57bfbde864b023dffabc0d5f92fc67_::operator() @ 0x18011D3D8 (_lambda_2e57bfbde864b023dffabc0d5f92fc67_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2e57bfbde864b023dffabc0d5f92fc67___::_ScopeExitFn__lambda_2e57bfbde864b023dffabc0d5f92fc67___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2e57bfbde864b023dffabc0d5f92fc67_::operator()();
  }
  return result;
}
