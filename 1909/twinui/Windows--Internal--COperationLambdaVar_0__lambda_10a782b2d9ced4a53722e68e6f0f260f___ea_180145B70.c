/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x180145B70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator() @ 0x1801406D0 (_lambda_10a782b2d9ced4a53722e68e6f0f260f_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        struct IUnknown **a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 64);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
