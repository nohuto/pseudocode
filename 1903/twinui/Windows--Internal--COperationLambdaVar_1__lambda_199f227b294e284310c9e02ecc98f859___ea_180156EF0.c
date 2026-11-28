/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor_ @ 0x180156EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::__lambda_199f227b294e284310c9e02ecc98f859_ @ 0x180154E04 (_lambda_199f227b294e284310c9e02ecc98f859_--__lambda_199f227b294e284310c9e02ecc98f859_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  `eh vector destructor iterator'(a1 + 50, 8uLL, 3uLL, (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_199f227b294e284310c9e02ecc98f859_::__lambda_199f227b294e284310c9e02ecc98f859_((__int64)(a1 + 1));
  *a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
