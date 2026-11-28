/*
 * XREFs of wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___ @ 0x1800B70D4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x1800BC8EA (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800BD168 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x1800BD4F3 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator() @ 0x1800B77E0 (_lambda_be986cccfbc2577fb1f2fa96e0852e01_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
  }
  return result;
}
