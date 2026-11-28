/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_10a782b2d9ced4a53722e68e6f0f260f___ @ 0x18013D524
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_10a782b2d9ced4a53722e68e6f0f260f___ @ 0x18013EA94 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_18013EA94.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_10a782b2d9ced4a53722e68e6f0f260f___(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 28);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_180483150;
  `vector constructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 64) = 0;
  return a1;
}
