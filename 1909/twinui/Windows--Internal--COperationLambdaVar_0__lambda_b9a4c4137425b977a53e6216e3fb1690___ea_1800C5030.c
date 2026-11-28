/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800C5030
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C4D44 (_lambda_b9a4c4137425b977a53e6216e3fb1690_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 40);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_b9a4c4137425b977a53e6216e3fb1690_::operator()((const wchar_t **)(a1 + 8), a4);
  return (unsigned int)a3;
}
