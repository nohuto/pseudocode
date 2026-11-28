/*
 * XREFs of wil::details::ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___::_ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___ @ 0x1801263C0
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180122F66 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x1801253E5 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180126673 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180129EC8 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_589a4d076a498b452f0d83ff354fd074_::operator() @ 0x1801263D8 (_lambda_589a4d076a498b452f0d83ff354fd074_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___::_ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_589a4d076a498b452f0d83ff354fd074_::operator()(a1);
  }
  return result;
}
