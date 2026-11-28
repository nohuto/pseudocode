/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult___lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013C640
 * Callers:
 *     Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&AppointmentsManagerShowTimeFrameAsyncOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013D9E0 (Windows--Internal--MakeAsyncAction_Microsoft--WRL--AsyncCausalityOptions_-AppointmentsManagerSho.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult___lambda_0c10a6fddfa48012a5b1989c09db74e4___(
        CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_0c10a6fddfa48012a5b1989c09db74e4> *lambda,
        __int64 a2)
{
  unsigned __int64 v3; // rax

  lambda->dtTimeToShow.UniversalTime = (__int64)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda->tsDuration.Duration = *(_QWORD *)a2;
  lambda->spszAppId._pszStringData = *(wchar_t **)(a2 + 8);
  lambda->spszAppId._cchStringDataCapacity = *(_QWORD *)(a2 + 24);
  *(_QWORD *)&lambda->spszAppId._fCopied = *(_QWORD *)(a2 + 32);
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  lambda->spszAppId._cchStringData = v3;
  LOBYTE(lambda->hwndCallerApplication) = 0;
  *(_BYTE *)(a2 + 40) = 1;
  lambda[1].dtTimeToShow.UniversalTime = *(_QWORD *)(a2 + 48);
  LODWORD(lambda[1].tsDuration.Duration) = 0;
  lambda->dtTimeToShow.UniversalTime = (__int64)Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[1].spszAppId,
    8uLL,
    1uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  LODWORD(lambda[1].tsDuration.Duration) = 0;
}
