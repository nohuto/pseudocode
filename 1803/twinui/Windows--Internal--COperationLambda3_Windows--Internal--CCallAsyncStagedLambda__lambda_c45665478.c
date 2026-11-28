/*
 * XREFs of Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC634
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DA614 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1800D8C84 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x1800D8D00 (--$Initialize@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Window.c)
 *     ??$Initialize@UITelemetryCorrelationVector@@@?$GitPtrSupportsAgile@UITelemetryCorrelationVector@@@Internal@Windows@@QEAAJPEAUITelemetryCorrelationVector@@@Z @ 0x1800D8D7C (--$Initialize@UITelemetryCorrelationVector@@@-$GitPtrSupportsAgile@UITelemetryCorrelationVector@.c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::_lambda_c8f8db31de35413b35c4c8983b0a7f07_ @ 0x1800DBBC8 (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--_lambda_c8f8db31de35413b35c4c8983b0a7f07_.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        IUnknown *a4,
        __int64 a5)
{
  int v9; // eax

  *(_QWORD *)a1 = off_18040D4F0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  lambda_c8f8db31de35413b35c4c8983b0a7f07_::_lambda_c8f8db31de35413b35c4c8983b0a7f07_(a1 + 40, a5);
  v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
         (__int64 *)(a1 + 16),
         a2);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (__int64 *)(a1 + 24),
           a3);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = Windows::Internal::GitPtrSupportsAgile<ITelemetryCorrelationVector>::Initialize<ITelemetryCorrelationVector>(
           (__int64 *)(a1 + 32),
           a4);
  *(_DWORD *)(a1 + 8) = v9;
  return a1;
}
