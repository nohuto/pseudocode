/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C9320
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_ @ 0x1800C8324 (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_>,Windows::Internal::CHSTRINGResult>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
