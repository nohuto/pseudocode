/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802C2030
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_095c32a56d3b36e6debd305952e2772e_::operator() @ 0x1802C12D8 (_lambda_095c32a56d3b36e6debd305952e2772e_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
        __int64 a1,
        int a2,
        __int64 a3,
        Windows::Internal::CResultBase *a4)
{
  if ( (int)a3 >= 0 )
    a3 = *(unsigned int *)(a1 + 24);
  if ( a2 == 1 && (int)a3 >= 0 )
    LODWORD(a3) = lambda_095c32a56d3b36e6debd305952e2772e_::operator()((_QWORD *)(a1 + 8), a4, a3);
  return (unsigned int)a3;
}
