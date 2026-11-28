/*
 * XREFs of wil::details::ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___::_ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___ @ 0x1800AD8D0
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x1800AF4D5 (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800ADD00 (_lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___::_ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator()();
  }
  return result;
}
