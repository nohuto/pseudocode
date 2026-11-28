/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_27b7e7546914ddbe1d28eb4788757790____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802D0890
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_27b7e7546914ddbe1d28eb4788757790_::operator() @ 0x1802CFA00 (_lambda_27b7e7546914ddbe1d28eb4788757790_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_27b7e7546914ddbe1d28eb4788757790____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *result,
        __int64 a4)
{
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_27b7e7546914ddbe1d28eb4788757790_::operator()(
                        (Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
