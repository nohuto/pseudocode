/*
 * XREFs of Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x1800E8DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D804C (--$CopyLocal@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@W.c)
 *     ??$CopyLocal@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D80DC (--$CopyLocal@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Windows.c)
 *     ??$CopyLocal@UITelemetryCorrelationVector@@@?$GitPtrSupportsAgile@UITelemetryCorrelationVector@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UITelemetryCorrelationVector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D81FC (--$CopyLocal@UITelemetryCorrelationVector@@@-$GitPtrSupportsAgile@UITelemetryCorrelationVector@@.c)
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  struct Windows::Storage::IStorageFile *v11[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+70h] [rbp+10h] BYREF

  v11[1] = (struct Windows::Storage::IStorageFile *)-2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v11[0] = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    a3 = *v7
       ? Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::CopyLocal<Windows::Storage::IStorageFile>(
           v7,
           (__int64 *)v11)
       : 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::CopyLocal<Windows::System::ILauncherOptions>(
               (__int64 *)(a1 + 24),
               &v10);
      else
        a3 = 0;
      if ( a3 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 32) )
          a3 = Windows::Internal::GitPtrSupportsAgile<ITelemetryCorrelationVector>::CopyLocal<ITelemetryCorrelationVector>(
                 (__int64 *)(a1 + 32),
                 &v12);
        else
          a3 = 0;
      }
    }
  }
  v8 = lambda_c45665478963523c927cf28fa8f4de21_::operator()(a1 + 40, a2, a3, v11[0], v10, v12, a4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return v8;
}
