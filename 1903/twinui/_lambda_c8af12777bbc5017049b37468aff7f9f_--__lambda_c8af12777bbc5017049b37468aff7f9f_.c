/*
 * XREFs of _lambda_c8af12777bbc5017049b37468aff7f9f_::__lambda_c8af12777bbc5017049b37468aff7f9f_ @ 0x180154F00
 * Callers:
 *     _Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_7d4fb76ff8c2a8b38a7017456572cf6d____::_1_::dtor$1 @ 0x18014FD7B (_Windows--Internal--COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__ea_18014FD7B.c)
 *     _Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_c8af12777bbc5017049b37468aff7f9f____::_1_::dtor$1 @ 0x180150076 (_Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__ea_180150076.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x18015264C (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$13 @ 0x180152AD8 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_180152AD8.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152AEC (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$13 @ 0x180152F78 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_180152F78.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_ @ 0x180157010 (Windows--Internal--COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d___ea_180157010.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_ @ 0x180157110 (Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f___ea_180157110.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x180155948 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_c8af12777bbc5017049b37468aff7f9f_::__lambda_c8af12777bbc5017049b37468aff7f9f_(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rcx

  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)(a1 + 72));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)a1);
}
