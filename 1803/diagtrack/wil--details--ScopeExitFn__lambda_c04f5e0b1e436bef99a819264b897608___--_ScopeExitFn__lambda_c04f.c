/*
 * XREFs of wil::details::ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___::_ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___ @ 0x1801270C4
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x1801279E8 (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c04f5e0b1e436bef99a819264b897608_::operator() @ 0x1801271BC (_lambda_c04f5e0b1e436bef99a819264b897608_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___::_ScopeExitFn__lambda_c04f5e0b1e436bef99a819264b897608___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_c04f5e0b1e436bef99a819264b897608_::operator()();
  }
  return result;
}
