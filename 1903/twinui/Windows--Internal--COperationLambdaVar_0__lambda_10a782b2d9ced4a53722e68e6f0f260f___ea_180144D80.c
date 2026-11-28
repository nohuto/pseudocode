/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x180144D80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator() @ 0x18013F838 (_lambda_10a782b2d9ced4a53722e68e6f0f260f_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 64);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator()(
                        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
