/*
 * XREFs of ?LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015CC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003B420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800A3104 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152AEC (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::LaunchFileAsync(
        CBrokeredLauncher *this,
        Windows::System::ILauncherOptions *pStorageFile,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  TelemetryCorrelationVectorServiceProvider *ptr; // rbx
  Windows::Foundation::IAsyncOperation<bool> *v6; // rax
  const char *v7; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider> correlationId; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > launchFileResult; // [rsp+58h] [rbp+20h] BYREF

  v10 = -2LL;
  try
  {
    *operation = 0LL;
    if ( !pStorageFile )
    {
      OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEDu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2C6u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147467261);
    }
    TelemetryCorrelationVectorServiceProvider::MakeSeed(&correlationId);
    ptr = correlationId.ptr_;
    CBrokeredLauncher::_LaunchFileAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
      &launchFileResult,
      pStorageFile,
      0LL,
      (ITelemetryCorrelationVector *)((__int64)&correlationId.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase> & -(__int64)(correlationId.ptr_ != 0LL)));
    v6 = launchFileResult.ptr_;
    launchFileResult.ptr_ = 0LL;
    *operation = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchFileResult);
    if ( ptr )
    {
      correlationId.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x18Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v7);
  }
  return result;
}
