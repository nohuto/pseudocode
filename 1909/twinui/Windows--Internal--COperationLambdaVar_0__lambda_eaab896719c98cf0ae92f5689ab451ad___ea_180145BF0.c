/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::Run @ 0x180145BF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x1801409D8 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 72);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_eaab896719c98cf0ae92f5689ab451ad_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
