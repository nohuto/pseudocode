/*
 * XREFs of ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801AA82C
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019DF68 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019E3D8 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019E850 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019EC6C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801B04D0 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18000EA78 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1801A38D8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18048EF98 (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180490FA8 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBrokeredLauncher::RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel(
        PROCESS_UICONTEXT *callerUIContext,
        wchar_t **appId,
        void **impersonationToken,
        wchar_t **packageFamilyName,
        bool *usesCoreWindow)
{
  HRESULT CallingProcessHandle; // eax
  void *v10; // rcx
  unsigned int v11; // edx
  HRESULT CallingProcessType; // eax
  HRESULT ImpersonationTokenFromProcess; // eax
  AppModelPolicy_Type v14; // edx
  HRESULT Policy_Internal; // eax
  wchar_t *v16; // rax
  void *obj; // rax
  wchar_t *psz; // rax
  char *v19; // rcx
  char *v20; // rcx
  CMemString<CMemString_PolicyCoTaskMem> callerPFN; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  _PS_PKG_CLAIM AttributesPresent; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  wchar_t *callerIsRestrictedAppContainer; // [rsp+88h] [rbp+38h] BYREF
  CAutoHandle<void *> callerProcessToken; // [rsp+90h] [rbp+40h] BYREF
  CAutoHandle<void *> callerProcess; // [rsp+98h] [rbp+48h] BYREF

  v22 = -2LL;
  *appId = 0LL;
  *impersonationToken = 0LL;
  *packageFamilyName = 0LL;
  LOBYTE(callerIsRestrictedAppContainer) = 0;
  callerProcess._obj = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &callerProcess._obj);
  v10 = retaddr;
  if ( CallingProcessHandle < 0 )
  {
    v11 = 632;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      v10,
      v11,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessHandle);
LABEL_17:
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CFEu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x27Fu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    return;
  }
  CallingProcessHandle = CallerIdentity::IsProcessRestrictedAppContainer(
                           callerProcess._obj,
                           (bool *)&callerIsRestrictedAppContainer);
  v10 = retaddr;
  if ( CallingProcessHandle < 0 )
  {
    v11 = 633;
    goto LABEL_3;
  }
  if ( (_BYTE)callerIsRestrictedAppContainer )
    goto LABEL_17;
  CallingProcessType = CallerIdentity::GetCallingProcessType(callerUIContext);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x282u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessType);
    __debugbreak();
  }
  callerProcessToken._obj = 0LL;
  ImpersonationTokenFromProcess = CallerIdentity::GetImpersonationTokenFromProcess(
                                    callerProcess._obj,
                                    0,
                                    &callerProcessToken._obj);
  if ( ImpersonationTokenFromProcess < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x285u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      ImpersonationTokenFromProcess);
    __debugbreak();
  }
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                      callerProcessToken._obj,
                      v14,
                      (AppModelPolicy_PolicyValue *)&callerIsRestrictedAppContainer,
                      &AttributesPresent,
                      (unsigned __int64 *)&callerPFN);
  if ( Policy_Internal < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x59u,
      "internal\\minwin\\priv_sdk\\inc\\appmodelpolicy.h",
      Policy_Internal);
    __debugbreak();
  }
  *usesCoreWindow = (_DWORD)callerIsRestrictedAppContainer == 196609;
  callerIsRestrictedAppContainer = 0LL;
  CoTaskMemFree(0LL);
  CallerIdentity::GetCallingProcessAppId(&callerIsRestrictedAppContainer);
  callerPFN._psz = 0LL;
  CoTaskMemFree(0LL);
  CallerIdentity::GetCallingProcessPackageFamilyName(&callerPFN._psz);
  v16 = callerIsRestrictedAppContainer;
  callerIsRestrictedAppContainer = 0LL;
  *appId = v16;
  obj = callerProcessToken._obj;
  callerProcessToken._obj = 0LL;
  *impersonationToken = obj;
  psz = callerPFN._psz;
  callerPFN._psz = 0LL;
  *packageFamilyName = psz;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v19 = (char *)callerProcessToken._obj;
  callerProcessToken._obj = 0LL;
  if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v19);
  v20 = (char *)callerProcess._obj;
  callerProcess._obj = 0LL;
  if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v20);
}
