/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x1802C08A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802BF954 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> *result,
        __int64 a4)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 24);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_0e153ef6b42f99a28055a976238d06b8_::operator()(
                        (Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
