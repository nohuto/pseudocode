/*
 * XREFs of ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980
 * Callers:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A454C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x18015264C (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152AEC (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152F8C (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180164654 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180045EB8 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetWindowingModelPolicy@AppModelPolicy@@YA?AW4WindowingModelPolicy@1@PEAX@Z @ 0x1800A4BF8 (-GetWindowingModelPolicy@AppModelPolicy@@YA-AW4WindowingModelPolicy@1@PEAX@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A4C8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1800A4D14 (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
        PROCESS_UICONTEXT *callerUIContext,
        wchar_t **appId,
        void **impersonationToken,
        wchar_t **packageFamilyName,
        bool *usesCoreWindow)
{
  int CallingProcessHandle; // eax
  HRESULT v10; // r9d
  void *v11; // rcx
  int IsProcessRestrictedAppContainer; // eax
  HRESULT CallingProcessType; // eax
  HRESULT ImpersonationTokenFromProcess; // eax
  void *v15; // rcx
  AppModelPolicy::WindowingModelPolicy WindowingModelPolicy; // eax
  wchar_t *v17; // rax
  void *obj; // rax
  wchar_t *psz; // rax
  char *v20; // rcx
  char *v21; // rcx
  unsigned int v22; // edx
  CMemString<CMemString_PolicyCoTaskMem> callerPFN; // [rsp+20h] [rbp-10h] BYREF
  __int64 v24; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  wchar_t *callerIsRestrictedAppContainer; // [rsp+68h] [rbp+38h] BYREF
  CAutoHandle<void *> callerProcessToken; // [rsp+70h] [rbp+40h] BYREF
  CAutoHandle<void *> callerProcess; // [rsp+78h] [rbp+48h] BYREF

  v24 = -2LL;
  *appId = 0LL;
  *impersonationToken = 0LL;
  *packageFamilyName = 0LL;
  LOBYTE(callerIsRestrictedAppContainer) = 0;
  callerProcess._obj = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           0x1000u,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           &callerProcess._obj);
  v10 = 0;
  if ( CallingProcessHandle < 0 )
    v10 = CallingProcessHandle;
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v22 = 811;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(v11, v22, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
LABEL_14:
    OriginateErrorWithResourceString(-2147024891, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2CFEu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x332u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    __debugbreak();
  }
  IsProcessRestrictedAppContainer = CallerIdentity::IsProcessRestrictedAppContainer(
                                      callerProcess._obj,
                                      (bool *)&callerIsRestrictedAppContainer);
  v11 = retaddr;
  if ( IsProcessRestrictedAppContainer < 0 )
  {
    v10 = IsProcessRestrictedAppContainer;
    v22 = 812;
    goto LABEL_13;
  }
  if ( (_BYTE)callerIsRestrictedAppContainer )
    goto LABEL_14;
  CallingProcessType = CallerIdentity::GetCallingProcessType(callerUIContext);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x335u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessType);
  }
  else
  {
    callerProcessToken._obj = 0LL;
    ImpersonationTokenFromProcess = CallerIdentity::GetImpersonationTokenFromProcess(
                                      callerProcess._obj,
                                      0,
                                      &callerProcessToken._obj);
    v15 = retaddr;
    if ( ImpersonationTokenFromProcess >= 0 )
    {
      WindowingModelPolicy = AppModelPolicy::GetWindowingModelPolicy(callerProcessToken._obj);
      *usesCoreWindow = WindowingModelPolicy == 196609;
      callerIsRestrictedAppContainer = 0LL;
      CoTaskMemFree(0LL);
      CallerIdentity::GetCallingProcessAppId(&callerIsRestrictedAppContainer);
      callerPFN._psz = 0LL;
      CoTaskMemFree(0LL);
      CallerIdentity::GetCallingProcessPackageFamilyName(&callerPFN._psz);
      v17 = callerIsRestrictedAppContainer;
      callerIsRestrictedAppContainer = 0LL;
      *appId = v17;
      obj = callerProcessToken._obj;
      callerProcessToken._obj = 0LL;
      *impersonationToken = obj;
      psz = callerPFN._psz;
      callerPFN._psz = 0LL;
      *packageFamilyName = psz;
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v20 = (char *)callerProcessToken._obj;
      callerProcessToken._obj = 0LL;
      if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_9;
      goto LABEL_17;
    }
  }
  wil::details::in1diag3::Throw_Hr(
    v15,
    0x338u,
    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    ImpersonationTokenFromProcess);
LABEL_17:
  CloseHandle(v20);
LABEL_9:
  v21 = (char *)callerProcess._obj;
  callerProcess._obj = 0LL;
  if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v21);
}
