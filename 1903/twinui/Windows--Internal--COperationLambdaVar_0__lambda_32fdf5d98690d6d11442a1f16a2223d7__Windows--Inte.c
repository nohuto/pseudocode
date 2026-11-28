/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_32fdf5d98690d6d11442a1f16a2223d7___ @ 0x1800BA294
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_32fdf5d98690d6d11442a1f16a2223d7___ @ 0x1800BA584 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_32fdf5d98690d6d11442a1f16a2223d7___(
        CPenWorkspaceExperienceManager::Execute::__l2::<lambda_32fdf5d98690d6d11442a1f16a2223d7> *lambda,
        CPenWorkspaceExperienceManager::Execute::__l2::<lambda_32fdf5d98690d6d11442a1f16a2223d7> *a2)
{
  CPenWorkspaceExperienceManager::Execute::__l2::<lambda_32fdf5d98690d6d11442a1f16a2223d7> *v3; // rcx

  lambda->refToThis.ptr_ = (CPenWorkspaceExperienceManager *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  v3 = lambda + 1;
  v3->refToThis.ptr_ = 0LL;
  if ( v3 != a2 )
  {
    v3->refToThis.ptr_ = a2->refToThis.ptr_;
    a2->refToThis.ptr_ = 0LL;
  }
  lambda->refToThis.ptr_ = (CPenWorkspaceExperienceManager *)Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  LODWORD(lambda[2].refToThis.ptr_) = 0;
  `eh vector constructor iterator'(
    &lambda[3],
    8uLL,
    1uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  LODWORD(lambda[2].refToThis.ptr_) = 0;
}
