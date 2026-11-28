/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::Run @ 0x180145B30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator() @ 0x1801405A8 (_lambda_0c10a6fddfa48012a5b1989c09db74e4_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::Run(
        __int64 a1,
        __int64 a2,
        signed int a3)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 64);
  if ( (_DWORD)a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator()((_QWORD *)(a1 + 8), a2, a3);
  return (unsigned int)a3;
}
