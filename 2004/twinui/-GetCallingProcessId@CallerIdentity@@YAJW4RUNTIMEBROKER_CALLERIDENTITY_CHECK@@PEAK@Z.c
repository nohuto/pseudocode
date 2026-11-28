/*
 * XREFs of ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803FACB4
 * Callers:
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x180115608 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x1802D48F0 (-ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803112E0 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUI.c)
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x1803EDD80 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803FC6E4 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803FCAD8 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180042C84 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetCallingProcessId(int a1, DWORD *a2)
{
  int CallingProcessHandle; // ebx
  char *v4; // rcx
  HANDLE Process; // [rsp+50h] [rbp+18h] BYREF

  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, a1, &Process);
  if ( CallingProcessHandle >= 0 )
    *a2 = GetProcessId(Process);
  v4 = (char *)Process;
  Process = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return (unsigned int)CallingProcessHandle;
}
