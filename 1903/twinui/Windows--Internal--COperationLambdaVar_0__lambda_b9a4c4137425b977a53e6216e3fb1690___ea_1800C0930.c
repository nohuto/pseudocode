/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800C0930
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C0644 (_lambda_b9a4c4137425b977a53e6216e3fb1690_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 40);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_b9a4c4137425b977a53e6216e3fb1690_::operator()(
                        (Windows::Internal::CBasicResult<unsigned char,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
