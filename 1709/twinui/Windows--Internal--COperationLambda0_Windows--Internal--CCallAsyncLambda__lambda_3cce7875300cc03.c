/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_3cce7875300cc03953ad4b21f2d487a7____Windows::Internal::CHSTRINGResult_::Run @ 0x18018CBA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x180188D9C (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_3cce7875300cc03953ad4b21f2d487a7____Windows::Internal::CHSTRINGResult_::Run(
        CMemString<CMemString_PolicyCoTaskMem> *stage,
        HRESULT hr,
        Windows::Internal::CHSTRINGResult *result,
        Windows::Internal::CHSTRINGResult *a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_3cce7875300cc03953ad4b21f2d487a7_::operator()(stage + 1, a4);
  return (unsigned int)result;
}
