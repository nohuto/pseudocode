/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_e18245704425f415b5758955ce9c198f____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18039E970
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e18245704425f415b5758955ce9c198f_::operator() @ 0x180397950 (_lambda_e18245704425f415b5758955ce9c198f_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_e18245704425f415b5758955ce9c198f____Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_e18245704425f415b5758955ce9c198f_::operator()(
                        (Windows::Internal::CBasicResult<unsigned char,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
