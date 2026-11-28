/*
 * XREFs of wil::details::ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___::_ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___ @ 0x1800CE63C
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x1800D0C83 (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_cee1263c56e9b17eab6cd745c04bb37c_::operator() @ 0x1800CEA90 (_lambda_cee1263c56e9b17eab6cd745c04bb37c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___::_ScopeExitFn__lambda_cee1263c56e9b17eab6cd745c04bb37c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_cee1263c56e9b17eab6cd745c04bb37c_::operator()();
  }
  return result;
}
