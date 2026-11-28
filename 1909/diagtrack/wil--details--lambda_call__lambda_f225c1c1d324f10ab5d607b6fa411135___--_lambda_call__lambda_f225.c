/*
 * XREFs of wil::details::lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___::_lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___ @ 0x1800C22C8
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x1800C4AED (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f225c1c1d324f10ab5d607b6fa411135_::operator() @ 0x1800C27D0 (_lambda_f225c1c1d324f10ab5d607b6fa411135_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___::_lambda_call__lambda_f225c1c1d324f10ab5d607b6fa411135___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_f225c1c1d324f10ab5d607b6fa411135_::operator()();
  }
  return result;
}
