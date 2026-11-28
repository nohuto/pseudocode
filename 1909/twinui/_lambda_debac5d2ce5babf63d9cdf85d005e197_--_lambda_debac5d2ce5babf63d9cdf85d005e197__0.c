/*
 * XREFs of _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0 @ 0x1800A6774
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_debac5d2ce5babf63d9cdf85d005e197___ @ 0x1800A73F4 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A73F4.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_9c18203234107a5c0baa162ee5bcbecf___ @ 0x180150894 (Windows--Internal--COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows--Inte.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800A719C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800A719C.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0(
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
  *(_BYTE *)(a1 + 75) = *(_BYTE *)(a2 + 75);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 80,
    a2 + 80);
  *(_QWORD *)(a1 + 80) = &LauncherDesktopProvider::LaunchUri::`vftable';
  return a1;
}
