/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::Run @ 0x180144DC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator() @ 0x18013F9E0 (_lambda_38b46eb7a9a2639e6914aa6d90d4a449_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CHSTRINGResult *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 56);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator()(
                        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
