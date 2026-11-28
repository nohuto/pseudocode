/*
 * XREFs of wil::details::lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___::_lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___ @ 0x18016B7F0
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18016D3D9 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18016FE22 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x1801717D3 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180175BDB (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$2 @ 0x180177EB3 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_3405c9a2f90c214736d19e0e79d00040_::operator() @ 0x18016B870 (_lambda_3405c9a2f90c214736d19e0e79d00040_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___::_lambda_call__lambda_3405c9a2f90c214736d19e0e79d00040___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_3405c9a2f90c214736d19e0e79d00040_::operator()();
  }
  return result;
}
