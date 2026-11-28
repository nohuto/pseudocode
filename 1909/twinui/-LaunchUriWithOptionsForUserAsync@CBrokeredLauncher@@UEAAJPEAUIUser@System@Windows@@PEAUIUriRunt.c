/*
 * XREFs of ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007EAA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1800A4260 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800A546C (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180153494 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x180165074 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsForUserAsync(
        __int64 a1,
        struct Windows::System::IUser *a2,
        __int64 a3,
        struct Windows::System::ILauncherOptions *a4,
        __int64 *a5)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  volatile int *v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13[1] = -2LL;
  try
  {
    *a5 = 0LL;
    CBrokeredLauncher::_ValidateUserAndSetError(a2);
    if ( !a3 )
    {
      OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&_ImageBase, 0x2CEDu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D1,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80004003LL);
    }
    CBrokeredLauncher::_ValidateOptionsAndSeterror(a4, 0);
    TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)v13);
    v7 = v13[0];
    CBrokeredLauncher::_LaunchUriAsync<enum Windows::System::LaunchUriStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>(
      &v12,
      a3,
      (__int64)a4,
      (IUnknown *)((v13[0] + 48LL) & -(__int64)(v13[0] != 0LL)));
    v8 = v12;
    v12 = 0LL;
    *a5 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v7 )
    {
      v13[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(
        v7,
        v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x207,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v10);
  }
  return result;
}
