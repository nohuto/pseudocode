/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800439D8
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x18000B710 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18003FFEC (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801FB5B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18024E038 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18027528C (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802B8B18 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180342180 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x1803C43F0 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180416D68 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180417134 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804174EC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18000EC7C (-GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800418EC (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x180043AD0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180043AF8 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 */

__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(
        CallerIdentity *this,
        unsigned int **a2,
        unsigned __int16 **a3)
{
  const char *v5; // r9
  const char *v6; // r9
  HANDLE v7; // rbx
  unsigned __int16 **v8; // r8
  int ProcessAppId; // edi
  __int64 v11; // rdx
  int WeakWindowAppId; // eax
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD dwProcessId; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  if ( GetWindowThreadProcessId((HWND)this, &dwProcessId) )
  {
    *(_QWORD *)v13 = OpenProcess(0x1000u, 0, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &ProcessHandle,
      v13);
    v7 = ProcessHandle;
    if ( (((unsigned __int64)ProcessHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v16 = 0LL;
      if ( (unsigned int)GetProcessUIContextInformation(ProcessHandle, &v16) )
      {
        if ( (_DWORD)v16 == 2
          && (WeakWindowAppId = CallerIdentity::GetWeakWindowAppId(this, (__int64 *)a2, v8),
              ProcessAppId = WeakWindowAppId,
              WeakWindowAppId < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x77,
            (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
            (const char *)(unsigned int)WeakWindowAppId);
        }
        else if ( *a2 || (ProcessAppId = CallerIdentity::GetProcessAppId(v7, a2, v8), ProcessAppId >= 0) )
        {
          ProcessAppId = 0;
        }
        goto LABEL_7;
      }
      v11 = 112LL;
    }
    else
    {
      v11 = 109LL;
    }
    ProcessAppId = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v11,
                     (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
                     v6);
LABEL_7:
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&ProcessHandle);
    return (unsigned int)ProcessAppId;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x6B,
           (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
           v5);
}
