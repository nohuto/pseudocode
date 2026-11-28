/*
 * XREFs of _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0 @ 0x1800A4404
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_debac5d2ce5babf63d9cdf85d005e197___ @ 0x1800A5084 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A5084.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_9c18203234107a5c0baa162ee5bcbecf___ @ 0x18014FDC4 (Windows--Internal--COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows--Inte.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800A4E2C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800A4E2C.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0(
        CBrokeredLauncher::_LaunchUriAsync::__l2::<lambda_debac5d2ce5babf63d9cdf85d005e197> *__that,
        __int64 a2)
{
  void *v4; // rax

  __that->processId = *(_DWORD *)a2;
  __that->capturedAppId._value._psz = *(wchar_t **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  __that->capturedPackageFamilyName._value._psz = *(wchar_t **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  __that->capturedImpersonationToken._value._obj = 0LL;
  v4 = *(void **)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  __that->capturedImpersonationToken._value._obj = v4;
  __that->callerUIContext = *(_DWORD *)(a2 + 32);
  __that->callerHasIntranetCapability = *(_BYTE *)(a2 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    &__that->awo,
    (const Windows::Internal::AsyncWindowOperation *)(a2 + 40));
  __that->callerUsesCoreWindow = *(_BYTE *)(a2 + 72);
  __that->callerIsLowIL = *(_BYTE *)(a2 + 73);
  __that->shouldUseAppToAppLaunch = *(_BYTE *)(a2 + 74);
  __that->shouldUseAppToAppLaunchInTab = *(_BYTE *)(a2 + 75);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &__that->task,
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 80));
  __that->task.__vftable = (LauncherDesktopProvider::LaunchUri_vtbl *)LauncherDesktopProvider::LaunchUri::`vftable';
}
