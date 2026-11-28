/*
 * XREFs of ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z @ 0x18009C7E8
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180099BC8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     GetProcAddress @ 0x18003ABC0 (GetProcAddress.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800850EC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RtlRegisterFeatureConfigurationChangeNotification(
        void (*a1)(void *),
        void *a2,
        unsigned __int64 *a3,
        void **a4)
{
  NTSTATUS (__cdecl *RtlRegisterFeatureConfigurationChangeNotification)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // rax
  HMODULE NtDllModuleHandle; // rax

  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification )
    return ((__int64 (__fastcall *)(void (*)(void *), void *, _QWORD, void **))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(NtDllModuleHandle, "RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)RtlRegisterFeatureConfigurationChangeNotification;
  if ( RtlRegisterFeatureConfigurationChangeNotification )
    return ((__int64 (__fastcall *)(void (*)(void *), void *, _QWORD, void **))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  else
    return 3221225785LL;
}
