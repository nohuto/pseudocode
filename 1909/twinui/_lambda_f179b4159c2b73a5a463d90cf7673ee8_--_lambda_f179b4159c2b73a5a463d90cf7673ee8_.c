/*
 * XREFs of _lambda_f179b4159c2b73a5a463d90cf7673ee8_::_lambda_f179b4159c2b73a5a463d90cf7673ee8_ @ 0x1800BB758
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_3304ecf0c97b6fc806dabc3de854b302___ @ 0x1800BAC2C (Windows--Internal--COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows--Inte.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_f179b4159c2b73a5a463d90cf7673ee8___ @ 0x1800BAF18 (Windows--Internal--COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8__Windows--Inte.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800A719C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800A719C.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall lambda_f179b4159c2b73a5a463d90cf7673ee8_::_lambda_f179b4159c2b73a5a463d90cf7673ee8_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = v3;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 36);
  *(_BYTE *)(a1 + 37) = *(_BYTE *)(a2 + 37);
  *(_BYTE *)(a1 + 38) = *(_BYTE *)(a2 + 38);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 40));
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = &LauncherDesktopProvider::LaunchFiles::`vftable';
  return a1;
}
