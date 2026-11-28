/*
 * XREFs of wil::details::lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___::_lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___ @ 0x1800E589C
 * Callers:
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_1_::dtor$1 @ 0x1800E67EE (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_e4f4df5a88bc8354079f943de6ae3c1c_::operator() @ 0x1800E5AE0 (_lambda_e4f4df5a88bc8354079f943de6ae3c1c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___::_lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_e4f4df5a88bc8354079f943de6ae3c1c_::operator()();
  }
  return result;
}
