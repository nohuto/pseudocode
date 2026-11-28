/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963____Windows::Internal::CHSTRINGResult_::Run @ 0x18018CBD0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x180188EFC (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963____Windows::Internal::CHSTRINGResult_::Run(
        CMemString<CMemString_PolicyCoTaskMem> *stage,
        HRESULT hr,
        Windows::Internal::CHSTRINGResult *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator()(stage + 1, a4);
  return (unsigned int)result;
}
