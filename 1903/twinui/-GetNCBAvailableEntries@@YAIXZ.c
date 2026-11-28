/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ @ 0x180436E58
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A8D38 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437124 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180437E08 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNCBAvailableEntries()
{
  HMODULE v0; // rcx
  FARPROC ProcAddress; // rax
  unsigned int cMaxAppsWithLowPowerSupport; // [rsp+30h] [rbp+8h] BYREF

  v0 = hIphlpapi;
  cMaxAppsWithLowPowerSupport = 3;
  if ( hIphlpapi || (hIphlpapi = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (v0 = hIphlpapi) != 0LL) )
  {
    ProcAddress = (FARPROC)pfnInternalGetRtcSlotInformation;
    if ( pfnInternalGetRtcSlotInformation )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&cMaxAppsWithLowPowerSupport, 0LL, 0LL);
      return cMaxAppsWithLowPowerSupport;
    }
    ProcAddress = GetProcAddress(v0, "InternalGetRtcSlotInformation");
    pfnInternalGetRtcSlotInformation = (unsigned int (__fastcall *)(unsigned int *, unsigned int *, unsigned int *))ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)pfnInternalGetRtcSlotInformation;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return cMaxAppsWithLowPowerSupport;
}
