/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult___lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013D5B0
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013EB04 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____Windows--Int.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult___lambda_38b46eb7a9a2639e6914aa6d90d4a449___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  v3 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 16);
  *v3 = 0LL;
  if ( v3 != (_QWORD *)(a2 + 16) )
  {
    *v3 = *v4;
    *v4 = 0LL;
  }
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = off_180484B98;
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 56) = 0;
  return a1;
}
