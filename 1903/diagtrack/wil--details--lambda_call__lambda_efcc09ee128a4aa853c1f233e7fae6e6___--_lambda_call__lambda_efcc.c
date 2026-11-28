/*
 * XREFs of wil::details::lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___::_lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___ @ 0x18012CBAC
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x18012E8E7 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator() @ 0x18012CBCC (_lambda_efcc09ee128a4aa853c1f233e7fae6e6_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___::_lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator()();
  }
  return result;
}
