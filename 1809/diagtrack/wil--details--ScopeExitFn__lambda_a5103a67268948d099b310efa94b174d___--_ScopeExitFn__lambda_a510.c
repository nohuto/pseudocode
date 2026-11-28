/*
 * XREFs of wil::details::ScopeExitFn__lambda_a5103a67268948d099b310efa94b174d___::_ScopeExitFn__lambda_a5103a67268948d099b310efa94b174d___ @ 0x180165F90
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180167B69 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18016A12B (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18016B8C3 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18016FA3B (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$2 @ 0x180171BD5 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_a5103a67268948d099b310efa94b174d_::operator() @ 0x180166010 (_lambda_a5103a67268948d099b310efa94b174d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a5103a67268948d099b310efa94b174d___::_ScopeExitFn__lambda_a5103a67268948d099b310efa94b174d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a5103a67268948d099b310efa94b174d_::operator()();
  }
  return result;
}
