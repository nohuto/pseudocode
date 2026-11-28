/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_fb2fc13fda0b181029007991cf771f9e____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18018CC30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_fb2fc13fda0b181029007991cf771f9e____Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        CMemString<CMemString_PolicyCoTaskMem> *stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_fb2fc13fda0b181029007991cf771f9e_::operator()(stage + 1, a4);
  return (unsigned int)result;
}
