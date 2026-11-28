/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_ @ 0x1802BFB80
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B1F4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_(
        char *a1,
        char a2)
{
  __int64 v4; // rcx

  `vector destructor iterator'(a1 + 32, 8uLL, 1uLL, (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  v4 = *((_QWORD *)a1 + 2);
  if ( v4 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_QWORD *)a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
