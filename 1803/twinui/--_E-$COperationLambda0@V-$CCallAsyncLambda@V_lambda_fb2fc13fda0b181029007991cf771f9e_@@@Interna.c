/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_fb2fc13fda0b181029007991cf771f9e_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C93A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_fb2fc13fda0b181029007991cf771f9e_>,Windows::Internal::CBasicResult<unsigned char,0>>::`vector deleting destructor'(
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
