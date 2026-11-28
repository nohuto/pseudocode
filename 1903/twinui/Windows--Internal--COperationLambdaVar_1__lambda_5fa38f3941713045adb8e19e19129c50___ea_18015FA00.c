/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18015FA00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        unsigned int hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  if ( (int)result >= 0 )
    result = (Windows::Internal::CBasicResult<unsigned char,0> *)*(unsigned int *)(stage + 56);
  return lambda_5fa38f3941713045adb8e19e19129c50_::operator()(stage + 8, hr, result, a4);
}
