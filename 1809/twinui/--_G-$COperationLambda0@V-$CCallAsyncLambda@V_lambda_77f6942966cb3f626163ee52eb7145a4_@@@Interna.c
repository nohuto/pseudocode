/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_77f6942966cb3f626163ee52eb7145a4_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x18011EE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_77f6942966cb3f626163ee52eb7145a4_>,Windows::Internal::CBasicResult<unsigned char,0>>::`scalar deleting destructor'(
        LPVOID *a1,
        char a2)
{
  CoTaskMemFree(a1[6]);
  CoTaskMemFree(a1[1]);
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
