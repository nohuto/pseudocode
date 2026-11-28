/*
 * XREFs of ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0
 * Callers:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A68BC (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152B14 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152FD4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180153494 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180163B24 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180035884 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180089C98 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A6EA4 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetWindowingModelPolicy@AppModelPolicy@@YA?AW4WindowingModelPolicy@1@PEAX@Z @ 0x1800A6F68 (-GetWindowingModelPolicy@AppModelPolicy@@YA-AW4WindowingModelPolicy@1@PEAX@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A6FFC (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1800A7084 (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
        enum PROCESS_UICONTEXT *a1,
        unsigned __int16 **a2,
        void **a3,
        unsigned __int16 **a4,
        bool *a5)
{
  int CallingProcessHandle; // eax
  bool *v10; // r8
  unsigned __int64 v11; // r9
  wil::details::in1diag3 *v12; // rcx
  int IsProcessRestrictedAppContainer; // eax
  enum PROCESS_UICONTEXT *v14; // rdx
  int CallingProcessType; // eax
  void **v16; // r9
  int ImpersonationTokenFromProcess; // eax
  wil::details::in1diag3 *v18; // rcx
  int WindowingModelPolicy; // eax
  unsigned __int16 **v20; // rdx
  unsigned __int16 **v21; // rdx
  unsigned __int16 *v22; // rax
  HANDLE v23; // rax
  unsigned __int16 *v24; // rax
  char *v25; // rcx
  char *v26; // rcx
  __int64 v27; // rdx
  _QWORD v28[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int16 *v30; // [rsp+68h] [rbp+38h] BYREF
  char *v31; // [rsp+70h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+48h] BYREF

  v28[1] = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  LOBYTE(v30) = 0;
  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
  v11 = 0LL;
  if ( CallingProcessHandle < 0 )
    v11 = (unsigned int)CallingProcessHandle;
  v12 = retaddr;
  if ( (v11 & 0x80000000) != 0LL )
  {
    v27 = 822LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v27,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)v11);
LABEL_14:
    OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CFEu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33D,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL,
      v28[0]);
    __debugbreak();
  }
  IsProcessRestrictedAppContainer = CallerIdentity::IsProcessRestrictedAppContainer(
                                      (CallerIdentity *)hObject,
                                      &v30,
                                      v10);
  v12 = retaddr;
  if ( IsProcessRestrictedAppContainer < 0 )
  {
    v11 = (unsigned int)IsProcessRestrictedAppContainer;
    v27 = 823LL;
    goto LABEL_13;
  }
  if ( (_BYTE)v30 )
    goto LABEL_14;
  CallingProcessType = CallerIdentity::GetCallingProcessType(a1, v14);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x340,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType,
      v28[0]);
  }
  else
  {
    v31 = 0LL;
    ImpersonationTokenFromProcess = CallerIdentity::GetImpersonationTokenFromProcess(
                                      (CallerIdentity *)hObject,
                                      0LL,
                                      (HANDLE *)&v31,
                                      v16);
    v18 = retaddr;
    if ( ImpersonationTokenFromProcess >= 0 )
    {
      WindowingModelPolicy = AppModelPolicy::GetWindowingModelPolicy(v31);
      *a5 = WindowingModelPolicy == 196609;
      v30 = 0LL;
      CoTaskMemFree(0LL);
      CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v30, v20);
      v28[0] = 0LL;
      CoTaskMemFree(0LL);
      CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)v28, v21);
      v22 = v30;
      v30 = 0LL;
      *a2 = v22;
      v23 = v31;
      v31 = 0LL;
      *a3 = v23;
      v24 = (unsigned __int16 *)v28[0];
      v28[0] = 0LL;
      *a4 = v24;
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v25 = v31;
      v31 = 0LL;
      if ( (unsigned __int64)(v25 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_9;
      goto LABEL_17;
    }
  }
  wil::details::in1diag3::Throw_Hr(
    v18,
    (void *)0x343,
    (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)ImpersonationTokenFromProcess,
    v28[0]);
LABEL_17:
  CloseHandle(v25);
LABEL_9:
  v26 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v26);
}
