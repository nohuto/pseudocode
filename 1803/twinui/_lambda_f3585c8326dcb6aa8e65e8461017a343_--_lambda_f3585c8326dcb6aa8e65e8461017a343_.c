/*
 * XREFs of _lambda_f3585c8326dcb6aa8e65e8461017a343_::_lambda_f3585c8326dcb6aa8e65e8461017a343_ @ 0x1800DBC60
 * Callers:
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_6c6fab630877b1a2756bb77cdf77bbc2____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_6c6fab630877b1a2756bb77cdf77bbc2____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC58C (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_6c6fab630.c)
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC784 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_f3585c832.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800DBF6C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800DBF6C.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall lambda_f3585c8326dcb6aa8e65e8461017a343_::_lambda_f3585c8326dcb6aa8e65e8461017a343_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 40));
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 72);
  *(_BYTE *)(a1 + 73) = *(_BYTE *)(a2 + 73);
  *(_BYTE *)(a1 + 74) = *(_BYTE *)(a2 + 74);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 80));
  *(_QWORD *)(a1 + 80) = &LauncherDesktopProvider::LaunchUri::`vftable';
  return a1;
}
