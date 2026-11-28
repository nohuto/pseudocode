/*
 * XREFs of ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1800E5C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DA614 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800E6D88 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800E8230.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1800F05C0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x1800F0604 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFileForUserAsync(
        __int64 a1,
        struct Windows::System::IUser *a2,
        void *a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v10[1] = -2LL;
  try
  {
    *a4 = 0LL;
    CBrokeredLauncher::_ValidateUserAndSetError(a2);
    CBrokeredLauncher::_ValidatePointerAndSetError(a3);
    TelemetryCorrelationVectorServiceProvider::MakeSeed(v10);
    v6 = v10[0];
    CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
      &v12,
      (__int64)a3,
      0LL,
      (IUnknown *)((v10[0] + 48LL) & -(__int64)(v10[0] != 0LL)));
    v7 = v12;
    v12 = 0LL;
    *a4 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D4,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v8);
  }
  return result;
}
