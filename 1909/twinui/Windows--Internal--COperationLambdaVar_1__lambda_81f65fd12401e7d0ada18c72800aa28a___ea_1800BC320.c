/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor_ @ 0x1800BC320
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B0460 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_ @ 0x1800BB9B4 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--__lambda_81f65fd12401e7d0ada18c72800aa28a_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  `eh vector destructor iterator'(a1 + 50, 8uLL, 3, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
