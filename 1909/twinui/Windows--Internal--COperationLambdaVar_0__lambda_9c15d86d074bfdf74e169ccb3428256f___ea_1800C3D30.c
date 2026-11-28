/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800C3D30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9c15d86d074bfdf74e169ccb3428256f_::operator() @ 0x1800C3390 (_lambda_9c15d86d074bfdf74e169ccb3428256f_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 32);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_9c15d86d074bfdf74e169ccb3428256f_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
