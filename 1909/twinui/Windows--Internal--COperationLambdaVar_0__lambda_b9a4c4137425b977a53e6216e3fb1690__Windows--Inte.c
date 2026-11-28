/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C4BD4
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C4CB4 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_1800C4CB4.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B1ECC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_b9a4c4137425b977a53e6216e3fb1690___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)(a1 + 16) = a2[1];
  *(_QWORD *)(a1 + 24) = a2[2];
  v3 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)a1 = off_18047BCC0;
  *(_DWORD *)(a1 + 40) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 48),
    8uLL,
    1,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  *(_DWORD *)(a1 + 40) = 0;
  return a1;
}
