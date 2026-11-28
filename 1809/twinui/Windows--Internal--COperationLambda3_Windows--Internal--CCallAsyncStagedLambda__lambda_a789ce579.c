/*
 * XREFs of Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_a789ce579b456f0ce7eed4230a73e0c4____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_a789ce579b456f0ce7eed4230a73e0c4____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800A71A0
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_a789ce579b456f0ce7eed4230a73e0c4___ @ 0x1800A6FA0 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x180130C80 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x180130D08 (--$Initialize@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Window.c)
 *     ??$Initialize@UITelemetryCorrelationVector@@@?$GitPtrSupportsAgile@UITelemetryCorrelationVector@@@Internal@Windows@@QEAAJPEAUITelemetryCorrelationVector@@@Z @ 0x180130D90 (--$Initialize@UITelemetryCorrelationVector@@@-$GitPtrSupportsAgile@UITelemetryCorrelationVector@.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801353A0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x180135E00 (--0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_a789ce579b456f0ce7eed4230a73e0c4____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_a789ce579b456f0ce7eed4230a73e0c4____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  int v10; // eax

  *(_QWORD *)a1 = off_18045D5D8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v9 = *(_QWORD *)(a5 + 24);
  *(_QWORD *)(a5 + 24) = 0LL;
  *(_QWORD *)(a1 + 64) = v9;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a5 + 32);
  *(_BYTE *)(a1 + 76) = *(_BYTE *)(a5 + 36);
  *(_BYTE *)(a1 + 77) = *(_BYTE *)(a5 + 37);
  *(_BYTE *)(a1 + 78) = *(_BYTE *)(a5 + 38);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 80),
    (const struct Windows::Internal::AsyncWindowOperation *)(a5 + 40));
  LauncherDesktopProvider::LaunchFiles::LaunchFiles(
    (LauncherDesktopProvider::LaunchFiles *)(a1 + 112),
    (const struct LauncherDesktopProvider::LaunchFiles *)(a5 + 72));
  v10 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
          a1 + 16,
          a2);
  *(_DWORD *)(a1 + 8) = v10;
  if ( v10 >= 0 )
    v10 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
            a1 + 24,
            a3);
  *(_DWORD *)(a1 + 8) = v10;
  if ( v10 >= 0 )
    v10 = Windows::Internal::GitPtrSupportsAgile<ITelemetryCorrelationVector>::Initialize<ITelemetryCorrelationVector>(
            a1 + 32,
            a4);
  *(_DWORD *)(a1 + 8) = v10;
  return a1;
}
