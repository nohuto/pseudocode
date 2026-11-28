/*
 * XREFs of ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800E8870
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DA614 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAA38 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAE64 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DB35C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1800EE8F4 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000B76C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18000B8CC (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800E0788 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803C9F60 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1803CA06C (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CA2D8 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1803CC530 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CBrokeredLauncher::RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel(
        enum PROCESS_UICONTEXT *a1,
        unsigned __int16 **a2,
        void **a3,
        unsigned __int16 **a4,
        bool *a5)
{
  int CallingProcessHandle; // eax
  bool *v10; // r8
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  enum PROCESS_UICONTEXT *v13; // rdx
  int CallingProcessType; // eax
  void **v15; // r9
  int ImpersonationTokenFromProcess; // eax
  __int64 v17; // rdx
  int Policy_Internal; // eax
  unsigned __int16 **v19; // rdx
  unsigned __int16 **v20; // rdx
  unsigned __int16 *v21; // rax
  HANDLE v22; // rax
  unsigned __int16 *v23; // rax
  char *v24; // rcx
  char *v25; // rcx
  int v26[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h]
  _PS_PKG_CLAIM v28; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 *v30; // [rsp+88h] [rbp+38h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+40h] BYREF
  HANDLE v32; // [rsp+98h] [rbp+48h] BYREF

  v27 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  LOBYTE(v30) = 0;
  v32 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, (unsigned int)&v32, a3);
  v11 = retaddr;
  if ( CallingProcessHandle < 0 )
  {
    v12 = 641LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      v11,
      v12,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessHandle);
    goto LABEL_4;
  }
  CallingProcessHandle = CallerIdentity::IsProcessRestrictedAppContainer((CallerIdentity *)v32, &v30, v10);
  v11 = retaddr;
  if ( CallingProcessHandle < 0 )
  {
    v12 = 642LL;
    goto LABEL_3;
  }
  if ( (_BYTE)v30 )
  {
LABEL_4:
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFEu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      648LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    __debugbreak();
  }
  CallingProcessType = CallerIdentity::GetCallingProcessType(a1, v13);
  if ( CallingProcessType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      651LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
    __debugbreak();
  }
  hObject = 0LL;
  ImpersonationTokenFromProcess = CallerIdentity::GetImpersonationTokenFromProcess(
                                    (CallerIdentity *)v32,
                                    0LL,
                                    &hObject,
                                    v15);
  if ( ImpersonationTokenFromProcess < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      654LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)ImpersonationTokenFromProcess);
    __debugbreak();
  }
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(hObject, v17, (int *)&v30, &v28, (unsigned __int64 *)v26);
  if ( Policy_Internal < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      89LL,
      (__int64)"internal\\minwin\\priv_sdk\\inc\\appmodelpolicy.h",
      (const char *)(unsigned int)Policy_Internal);
    __debugbreak();
  }
  *a5 = (_DWORD)v30 == 196609;
  v30 = 0LL;
  CoTaskMemFree(0LL);
  CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v30, v19);
  *(_QWORD *)v26 = 0LL;
  CoTaskMemFree(0LL);
  CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)v26, v20);
  v21 = v30;
  v30 = 0LL;
  *a2 = v21;
  v22 = hObject;
  hObject = 0LL;
  *a3 = v22;
  v23 = *(unsigned __int16 **)v26;
  *(_QWORD *)v26 = 0LL;
  *a4 = v23;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v24 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v24);
  v25 = (char *)v32;
  v32 = 0LL;
  if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v25);
}
