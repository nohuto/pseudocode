/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_32fdf5d98690d6d11442a1f16a2223d7___ @ 0x1800BE914
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_32fdf5d98690d6d11442a1f16a2223d7___ @ 0x1800BEC04 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B1ECC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_32fdf5d98690d6d11442a1f16a2223d7___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  v3 = (_QWORD *)(a1 + 8);
  *v3 = 0LL;
  if ( v3 != a2 )
  {
    *v3 = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)a1 = off_18047A270;
  *(_DWORD *)(a1 + 16) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 24),
    8uLL,
    1,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  *(_DWORD *)(a1 + 16) = 0;
  return a1;
}
