/*
 * XREFs of ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1800E5E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DA614 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800E6D88 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800E8230.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1800F0358 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1800F05C0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x1800F0604 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFileWithOptionsForUserAsync(
        __int64 a1,
        struct Windows::System::IUser *a2,
        void *a3,
        struct Windows::System::ILauncherOptions *a4,
        _QWORD *a5)
{
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  _QWORD *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v12[1] = -2LL;
  try
  {
    v7 = a5;
    *a5 = 0LL;
    CBrokeredLauncher::_ValidateUserAndSetError(a2);
    CBrokeredLauncher::_ValidatePointerAndSetError(a3);
    CBrokeredLauncher::_ValidateOptionsAndSeterror(a4, 1);
    TelemetryCorrelationVectorServiceProvider::MakeSeed(v12);
    v8 = v12[0];
    CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
      (__int64 *)&a5,
      (__int64)a3,
      (__int64)a4,
      (IUnknown *)((v12[0] + 48LL) & -(__int64)(v12[0] != 0LL)));
    v9 = a5;
    a5 = 0LL;
    *v7 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v8);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(a5) = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    (void *)0x1E2,
                    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    v10);
    return (unsigned int)a5;
  }
  return result;
}
