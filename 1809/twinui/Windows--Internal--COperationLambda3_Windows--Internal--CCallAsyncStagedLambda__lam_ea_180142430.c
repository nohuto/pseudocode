/*
 * XREFs of Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x180142430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012FD10 (--$CopyLocal@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@W.c)
 *     ??$CopyLocal@UITelemetryCorrelationVector@@@?$GitPtrSupportsAgile@UITelemetryCorrelationVector@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UITelemetryCorrelationVector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012FEE8 (--$CopyLocal@UITelemetryCorrelationVector@@@-$GitPtrSupportsAgile@UITelemetryCorrelationVector@@.c)
 *     ??$CopyLocal@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012FF80 (--$CopyLocal@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Foun.c)
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  WCHAR *v11[3]; // [rsp+48h] [rbp-18h] BYREF
  const WCHAR *v12; // [rsp+70h] [rbp+10h] BYREF

  v11[1] = (WCHAR *)-2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v11[0] = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    a3 = *v7
       ? Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::CopyLocal<Windows::Foundation::IUriRuntimeClass>(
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
                 (__int64 *)&v12);
        else
          a3 = 0;
      }
    }
  }
  v8 = lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator()(a1 + 40, a2, a3, v11[0], v10, v12, a4);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return v8;
}
