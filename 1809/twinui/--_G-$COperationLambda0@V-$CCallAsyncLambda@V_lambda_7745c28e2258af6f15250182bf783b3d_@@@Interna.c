/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_7745c28e2258af6f15250182bf783b3d_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x18011EE10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7745c28e2258af6f15250182bf783b3d_::__lambda_7745c28e2258af6f15250182bf783b3d_ @ 0x18011DD88 (_lambda_7745c28e2258af6f15250182bf783b3d_--__lambda_7745c28e2258af6f15250182bf783b3d_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_7745c28e2258af6f15250182bf783b3d_>,Windows::Internal::CHSTRINGResult>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_7745c28e2258af6f15250182bf783b3d_::__lambda_7745c28e2258af6f15250182bf783b3d_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
