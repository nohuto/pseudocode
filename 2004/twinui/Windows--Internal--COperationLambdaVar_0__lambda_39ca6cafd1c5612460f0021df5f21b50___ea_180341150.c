/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x180341150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_39ca6cafd1c5612460f0021df5f21b50_::operator() @ 0x180340BDC (_lambda_39ca6cafd1c5612460f0021df5f21b50_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 40);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_39ca6cafd1c5612460f0021df5f21b50_::operator()((const wchar_t **)(a1 + 8), a4);
  return (unsigned int)a3;
}
