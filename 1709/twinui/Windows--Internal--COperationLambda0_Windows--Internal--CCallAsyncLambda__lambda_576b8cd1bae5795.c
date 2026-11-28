/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_576b8cd1bae579509f54df7f3e4c9ab7____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1803A0160
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_576b8cd1bae579509f54df7f3e4c9ab7_::operator() @ 0x18039FE3C (_lambda_576b8cd1bae579509f54df7f3e4c9ab7_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_576b8cd1bae579509f54df7f3e4c9ab7____Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_576b8cd1bae579509f54df7f3e4c9ab7_::operator()(
                        (Windows::Internal::CBasicResult<unsigned char,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
