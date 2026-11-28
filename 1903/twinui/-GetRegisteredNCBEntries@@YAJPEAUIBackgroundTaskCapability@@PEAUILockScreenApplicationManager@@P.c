/*
 * XREFs of ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437124
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A8D38 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180437E08 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180436964 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180436E58 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437258 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 */

__int64 __fastcall GetRegisteredNCBEntries(
        IBackgroundTaskCapability *pbtc,
        ILockScreenApplicationManager *plsam,
        const wchar_t *pszUserSid,
        REGISTERED_NCB_ENTRY **prgNCBEntries,
        unsigned int *pcNCBEntries)
{
  unsigned int *v5; // r15
  void *v10; // rcx
  unsigned int cMaxsApps; // edi
  int RegisteredNCBEntriesForType; // ebx
  REGISTERED_NCB_ENTRY *v13; // rsi
  REGISTERED_NCB_ENTRY *rgNCBEntries; // [rsp+88h] [rbp+20h] BYREF

  v5 = pcNCBEntries;
  *prgNCBEntries = 0LL;
  *v5 = 0;
  cMaxsApps = GetNCBAvailableEntries();
  rgNCBEntries = 0LL;
  if ( is_mul_ok(cMaxsApps, 0x28uLL) )
  {
    RegisteredNCBEntriesForType = CTCoAllocPolicy::Alloc(v10, 1, 40LL * cMaxsApps, (void **)&rgNCBEntries);
    if ( RegisteredNCBEntriesForType >= 0 )
    {
      LODWORD(pcNCBEntries) = 0;
      v13 = rgNCBEntries;
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(
                                      LSAC_TILE,
                                      pbtc,
                                      plsam,
                                      pszUserSid,
                                      cMaxsApps,
                                      rgNCBEntries,
                                      (unsigned int *)&pcNCBEntries);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(
                                        LSAC_BADGE,
                                        pbtc,
                                        plsam,
                                        pszUserSid,
                                        cMaxsApps,
                                        v13,
                                        (unsigned int *)&pcNCBEntries);
        if ( RegisteredNCBEntriesForType >= 0 )
        {
          rgNCBEntries = 0LL;
          *v5 = (unsigned int)pcNCBEntries;
          *prgNCBEntries = v13;
        }
      }
      FreeRegisteredNCBEntries((LPVOID **)&rgNCBEntries, cMaxsApps);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)RegisteredNCBEntriesForType;
}
