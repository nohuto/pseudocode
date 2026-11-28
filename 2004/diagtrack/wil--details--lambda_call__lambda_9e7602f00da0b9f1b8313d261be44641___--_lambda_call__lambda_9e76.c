/*
 * XREFs of wil::details::lambda_call__lambda_9e7602f00da0b9f1b8313d261be44641___::_lambda_call__lambda_9e7602f00da0b9f1b8313d261be44641___ @ 0x18015AAAC
 * Callers:
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_1_::dtor$1 @ 0x1802B4A2F (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_9e7602f00da0b9f1b8313d261be44641_::operator() @ 0x1801D69D0 (_lambda_9e7602f00da0b9f1b8313d261be44641_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_9e7602f00da0b9f1b8313d261be44641___::_lambda_call__lambda_9e7602f00da0b9f1b8313d261be44641___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_9e7602f00da0b9f1b8313d261be44641_::operator()(a1);
  }
  return result;
}
