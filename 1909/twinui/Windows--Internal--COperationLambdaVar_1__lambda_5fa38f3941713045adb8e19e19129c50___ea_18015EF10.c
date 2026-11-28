/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18015EF10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 56);
  return lambda_5fa38f3941713045adb8e19e19129c50_::operator()(
           (Windows::Internal::AsyncWindowOperation *)(a1 + 8),
           a2,
           a3,
           a4);
}
