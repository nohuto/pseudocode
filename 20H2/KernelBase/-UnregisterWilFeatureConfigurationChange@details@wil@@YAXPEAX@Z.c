/*
 * XREFs of ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z @ 0x18009BA10
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddress @ 0x18003ABC0 (GetProcAddress.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800850EC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  NTSTATUS (__cdecl *RtlUnregisterFeatureConfigurationChangeNotification)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // rax
  HMODULE NtDllModuleHandle; // rax

  RtlUnregisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification
    || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
        RtlUnregisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(RTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(NtDllModuleHandle, "RtlUnregisterFeatureConfigurationChangeNotification"),
        (g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)RtlUnregisterFeatureConfigurationChangeNotification) != 0) )
  {
    ((void (__fastcall *)(wil::details *, void *))RtlUnregisterFeatureConfigurationChangeNotification)(this, a2);
  }
}
