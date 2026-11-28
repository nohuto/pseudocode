/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::Run @ 0x180145BB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator() @ 0x180140878 (_lambda_38b46eb7a9a2639e6914aa6d90d4a449_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 56);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
