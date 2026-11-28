/*
 * XREFs of wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___ @ 0x1800DBF14
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x1800E2DED (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800E36E8 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x1800E3A6B (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e66c479890c15376036e06720da00e9d_::operator() @ 0x1800DC658 (_lambda_e66c479890c15376036e06720da00e9d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___::_ScopeExitFn__lambda_e66c479890c15376036e06720da00e9d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_e66c479890c15376036e06720da00e9d_::operator()();
  }
  return result;
}
