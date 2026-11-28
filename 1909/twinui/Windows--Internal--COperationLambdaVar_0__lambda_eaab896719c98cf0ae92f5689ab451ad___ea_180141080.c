/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_ @ 0x180141080
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000AE28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_ @ 0x18013FFF8 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--__lambda_eaab896719c98cf0ae92f5689ab451ad_.c)
 */

char *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_(
        char *a1,
        char a2)
{
  `vector destructor iterator'(a1 + 80, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_((__int64)(a1 + 8));
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
