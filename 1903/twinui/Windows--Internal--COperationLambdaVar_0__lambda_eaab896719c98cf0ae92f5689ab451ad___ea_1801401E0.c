/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_ @ 0x1801401E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B1F4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_ @ 0x18013F174 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--__lambda_eaab896719c98cf0ae92f5689ab451ad_.c)
 */

char *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_(
        char *a1,
        char a2)
{
  `vector destructor iterator'(a1 + 80, 8uLL, 1uLL, (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_((__int64)(a1 + 8));
  *(_QWORD *)a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
