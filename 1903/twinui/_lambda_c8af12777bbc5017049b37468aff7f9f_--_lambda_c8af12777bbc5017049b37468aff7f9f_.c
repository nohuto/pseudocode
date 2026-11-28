/*
 * XREFs of _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f_ @ 0x1801538D0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_7d4fb76ff8c2a8b38a7017456572cf6d___ @ 0x18014FC2C (Windows--Internal--COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows--Inte.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x18014FF28 (Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows--Inte.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800A4E2C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800A4E2C.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f_(
        CBrokeredLauncher::_LaunchFileAsync::__l2::<lambda_c8af12777bbc5017049b37468aff7f9f> *__that,
        __int64 a2)
{
  void *v4; // rax

  __that->capturedAppId._value._psz = *(wchar_t **)a2;
  *(_QWORD *)a2 = 0LL;
  __that->capturedPackageFamilyName._value._psz = *(wchar_t **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  __that->capturedPsmKey._value._psz = *(wchar_t **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  __that->capturedImpersonationToken._value._obj = 0LL;
  v4 = *(void **)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  __that->capturedImpersonationToken._value._obj = v4;
  __that->callerUIContext = *(_DWORD *)(a2 + 32);
  __that->callerHasIntranetCapability = *(_BYTE *)(a2 + 36);
  __that->callerUsesCoreWindow = *(_BYTE *)(a2 + 37);
  __that->callerIsLowIL = *(_BYTE *)(a2 + 38);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    &__that->awo,
    (const Windows::Internal::AsyncWindowOperation *)(a2 + 40));
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &__that->task,
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 72));
  __that->task.__vftable = (LauncherDesktopProvider::LaunchFiles_vtbl *)LauncherDesktopProvider::LaunchFiles::`vftable';
}
