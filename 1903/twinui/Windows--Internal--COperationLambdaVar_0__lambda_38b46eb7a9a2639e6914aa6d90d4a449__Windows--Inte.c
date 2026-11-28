/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult___lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013C760
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013DC80 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____Windows--Int.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult___lambda_38b46eb7a9a2639e6914aa6d90d4a449___(
        CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_38b46eb7a9a2639e6914aa6d90d4a449> *lambda,
        __int64 a2)
{
  Windows::Foundation::Rect *p_rectSelection; // r8
  _QWORD *v4; // rcx

  lambda->capturedPackageFamilyName._value._psz = (wchar_t *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda->hwndCallerApplication = *(HWND__ **)a2;
  *(_QWORD *)a2 = 0LL;
  p_rectSelection = (Windows::Foundation::Rect *)&lambda->rectSelection;
  lambda->spAppointmentToAdd.ptr_ = *(Windows::ApplicationModel::Appointments::IAppointment **)(a2 + 8);
  v4 = (_QWORD *)(a2 + 16);
  *(_QWORD *)&p_rectSelection->X = 0LL;
  if ( p_rectSelection != (Windows::Foundation::Rect *)(a2 + 16) )
  {
    *(_QWORD *)&p_rectSelection->X = *v4;
    *v4 = 0LL;
  }
  *(_OWORD *)&lambda->rectSelection.Width = *(_OWORD *)(a2 + 24);
  LODWORD(lambda[1].capturedPackageFamilyName._value._psz) = *(_DWORD *)(a2 + 40);
  LODWORD(lambda[1].hwndCallerApplication) = 0;
  lambda->capturedPackageFamilyName._value._psz = (wchar_t *)Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[1].spAppointmentToAdd,
    8uLL,
    1uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  LODWORD(lambda[1].hwndCallerApplication) = 0;
}
