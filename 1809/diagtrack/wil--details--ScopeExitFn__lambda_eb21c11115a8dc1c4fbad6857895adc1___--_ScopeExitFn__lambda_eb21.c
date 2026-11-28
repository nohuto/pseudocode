/*
 * XREFs of wil::details::ScopeExitFn__lambda_eb21c11115a8dc1c4fbad6857895adc1___::_ScopeExitFn__lambda_eb21c11115a8dc1c4fbad6857895adc1___ @ 0x180161584
 * Callers:
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18016351F (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_eb21c11115a8dc1c4fbad6857895adc1_::operator() @ 0x1801615C0 (_lambda_eb21c11115a8dc1c4fbad6857895adc1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_eb21c11115a8dc1c4fbad6857895adc1___::_ScopeExitFn__lambda_eb21c11115a8dc1c4fbad6857895adc1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_eb21c11115a8dc1c4fbad6857895adc1_::operator()();
  }
  return result;
}
