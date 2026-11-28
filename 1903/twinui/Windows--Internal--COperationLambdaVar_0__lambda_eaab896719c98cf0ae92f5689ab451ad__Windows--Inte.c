/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult___lambda_eaab896719c98cf0ae92f5689ab451ad___ @ 0x18013C7EC
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_eaab896719c98cf0ae92f5689ab451ad___ @ 0x18013DCE8 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____ea_18013DCE8.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult___lambda_eaab896719c98cf0ae92f5689ab451ad___(
        CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_eaab896719c98cf0ae92f5689ab451ad> *lambda,
        __int64 a2)
{
  Windows::ApplicationModel::Appointments::IAppointment *v3; // rax
  CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_eaab896719c98cf0ae92f5689ab451ad> *v4; // rdx
  CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_eaab896719c98cf0ae92f5689ab451ad> *v5; // rcx

  lambda->capturedAppointmentId._value._psz = (wchar_t *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)&lambda->rectSelection.X = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)&lambda->rectSelection.Width = *(_OWORD *)(a2 + 8);
  LODWORD(lambda->dtCapturedInstanceStartDate.UniversalTime) = *(_DWORD *)(a2 + 24);
  BYTE4(lambda->dtCapturedInstanceStartDate.UniversalTime) = *(_BYTE *)(a2 + 28);
  lambda->capturedPackageFamilyName._value._psz = *(wchar_t **)(a2 + 32);
  lambda->hwndCallerApplication = *(HWND__ **)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  v3 = *(Windows::ApplicationModel::Appointments::IAppointment **)(a2 + 48);
  v4 = (CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_eaab896719c98cf0ae92f5689ab451ad> *)(a2 + 56);
  lambda->spAppointment.ptr_ = v3;
  v5 = lambda + 1;
  v5->capturedAppointmentId._value._psz = 0LL;
  if ( v5 != v4 )
  {
    v5->capturedAppointmentId._value._psz = v4->capturedAppointmentId._value._psz;
    v4->capturedAppointmentId._value._psz = 0LL;
  }
  lambda[1].rectSelection.X = 0.0;
  lambda->capturedAppointmentId._value._psz = (wchar_t *)Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[1].rectSelection.Width,
    8uLL,
    1uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  lambda[1].rectSelection.X = 0.0;
}
