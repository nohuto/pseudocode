/*
 * XREFs of ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800A2030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003B420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1800A1F18 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800A3104 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A454C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsAsync(
        CBrokeredLauncher *this,
        Windows::Foundation::IUriRuntimeClass *pUri,
        Windows::System::ILauncherOptions *pOptions,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  TelemetryCorrelationVectorServiceProvider *ptr; // rbx
  Windows::Foundation::IAsyncOperation<bool> *v8; // rax
  __int64 result; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > launchUriResult; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider> correlationId; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v12 = -2LL;
  try
  {
    *operation = 0LL;
    if ( !pUri )
    {
      OriginateErrorWithResourceString(-2147467261, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2CEDu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2C6u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147467261);
      JUMPOUT(0x1800F5756LL);
    }
    CBrokeredLauncher::_ValidateOptionsAndSeterror(pOptions, 0);
    TelemetryCorrelationVectorServiceProvider::MakeSeed(&correlationId);
    ptr = correlationId.ptr_;
    CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
      &launchUriResult,
      pUri,
      pOptions,
      (ITelemetryCorrelationVector *)((__int64)&correlationId.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase> & -(__int64)(correlationId.ptr_ != 0LL)));
    v8 = launchUriResult.ptr_;
    launchUriResult.ptr_ = 0LL;
    *operation = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchUriResult);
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
                           0x1B3u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  }
  return result;
}
