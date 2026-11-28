/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_10a782b2d9ced4a53722e68e6f0f260f___ @ 0x18013C6D4
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_10a782b2d9ced4a53722e68e6f0f260f___ @ 0x18013DC10 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_18013DC10.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_10a782b2d9ced4a53722e68e6f0f260f___(
        CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal::__l17::<lambda_10a782b2d9ced4a53722e68e6f0f260f> *lambda,
        __int64 a2)
{
  lambda->capturedAppointmentId._value._psz = (wchar_t *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)&lambda->rectSelection.X = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)&lambda->rectSelection.Width = *(_OWORD *)(a2 + 8);
  LODWORD(lambda->dtCapturedInstanceStartDate.UniversalTime) = *(_DWORD *)(a2 + 24);
  BYTE4(lambda->dtCapturedInstanceStartDate.UniversalTime) = *(_BYTE *)(a2 + 28);
  lambda->capturedPackageFamilyName._value._psz = *(wchar_t **)(a2 + 32);
  lambda->hwndCallerApplication = *(HWND__ **)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  lambda[1].capturedAppointmentId._value._psz = *(wchar_t **)(a2 + 48);
  lambda[1].rectSelection.X = 0.0;
  lambda->capturedAppointmentId._value._psz = (wchar_t *)Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[1].rectSelection.Width,
    8uLL,
    1uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  lambda[1].rectSelection.X = 0.0;
}
