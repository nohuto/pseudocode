/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult___lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013D490
 * Callers:
 *     Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&AppointmentsManagerShowTimeFrameAsyncOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013E864 (Windows--Internal--MakeAsyncAction_Microsoft--WRL--AsyncCausalityOptions_-AppointmentsManagerSho.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult___lambda_0c10a6fddfa48012a5b1989c09db74e4___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = v3;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 40) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_180484D68;
  `vector constructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 64) = 0;
  return a1;
}
