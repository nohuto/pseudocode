/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802C31C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_095c32a56d3b36e6debd305952e2772e_::operator() @ 0x1802C2468 (_lambda_095c32a56d3b36e6debd305952e2772e_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
        __int64 stage,
        HRESULT hr,
        const _GUID *result,
        __int64 a4)
{
  if ( (int)result >= 0 )
    result = (const _GUID *)*(unsigned int *)(stage + 24);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_095c32a56d3b36e6debd305952e2772e_::operator()(
                        (Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *)(stage + 8),
                        a4,
                        result);
  return (unsigned int)result;
}
