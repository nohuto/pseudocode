/*
 * XREFs of ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801420BC
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180132780 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180132C40 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180133100 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1801336A0 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801488D8 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180015948 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180018CF8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180018D9C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180138ABC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180415A04 (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C10 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180418150 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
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
  __int64 v13; // rdx
  int IsProcessRestrictedAppContainer; // eax
  enum PROCESS_UICONTEXT *v15; // rdx
  int CallingProcessType; // eax
  void **v17; // r9
  int ImpersonationTokenFromProcess; // eax
  __int64 v19; // rdx
  int Policy_Internal; // eax
  unsigned __int16 **v21; // rdx
  unsigned __int16 **v22; // rdx
  unsigned __int16 *v23; // rax
  HANDLE v24; // rax
  unsigned __int16 *v25; // rax
  char *v26; // rcx
  char *v27; // rcx
  int v28[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+38h] [rbp-18h]
  _PS_PKG_CLAIM v30; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 *v32; // [rsp+88h] [rbp+38h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+40h] BYREF
  HANDLE v34; // [rsp+98h] [rbp+48h] BYREF

  v29 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  LOBYTE(v32) = 0;
  v34 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &v34);
  v11 = 0LL;
  if ( CallingProcessHandle < 0 )
    v11 = (unsigned int)CallingProcessHandle;
  v12 = retaddr;
  if ( (v11 & 0x80000000) != 0LL )
  {
    v13 = 721LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)v11);
    goto LABEL_6;
  }
  IsProcessRestrictedAppContainer = CallerIdentity::IsProcessRestrictedAppContainer((CallerIdentity *)v34, &v32, v10);
  v12 = retaddr;
  if ( IsProcessRestrictedAppContainer < 0 )
  {
    v11 = (unsigned int)IsProcessRestrictedAppContainer;
    v13 = 722LL;
    goto LABEL_5;
  }
  if ( (_BYTE)v32 )
  {
LABEL_6:
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFEu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      728LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    __debugbreak();
  }
  CallingProcessType = CallerIdentity::GetCallingProcessType(a1, v15);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      731LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
    __debugbreak();
  }
  hObject = 0LL;
  ImpersonationTokenFromProcess = CallerIdentity::GetImpersonationTokenFromProcess(
                                    (CallerIdentity *)v34,
                                    0LL,
                                    &hObject,
                                    v17);
  if ( ImpersonationTokenFromProcess < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      734LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)ImpersonationTokenFromProcess);
    __debugbreak();
  }
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(hObject, v19, (int *)&v32, &v30, (unsigned __int64 *)v28);
  if ( Policy_Internal < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      89LL,
      (__int64)"internal\\minwin\\priv_sdk\\inc\\appmodelpolicy.h",
      (const char *)(unsigned int)Policy_Internal);
    __debugbreak();
  }
  *a5 = (_DWORD)v32 == 196609;
  v32 = 0LL;
  CoTaskMemFree(0LL);
  CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v32, v21);
  *(_QWORD *)v28 = 0LL;
  CoTaskMemFree(0LL);
  CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)v28, v22);
  v23 = v32;
  v32 = 0LL;
  *a2 = v23;
  v24 = hObject;
  hObject = 0LL;
  *a3 = v24;
  v25 = *(unsigned __int16 **)v28;
  *(_QWORD *)v28 = 0LL;
  *a4 = v25;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v26 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v26);
  v27 = (char *)v34;
  v34 = 0LL;
  if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v27);
}
