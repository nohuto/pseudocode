/*
 * XREFs of wil::details::ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___::_ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___ @ 0x1800AD8B8
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x1800AE6DB (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator() @ 0x1800ADC74 (_lambda_95f2e7080cfaf84fb23dcedeb40c052d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___::_ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()();
  }
  return result;
}
