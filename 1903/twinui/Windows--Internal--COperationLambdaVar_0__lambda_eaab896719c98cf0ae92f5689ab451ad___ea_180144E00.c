/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::Run @ 0x180144E00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x18013FB40 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CHSTRINGResult *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 72);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_eaab896719c98cf0ae92f5689ab451ad_::operator()(
                        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
