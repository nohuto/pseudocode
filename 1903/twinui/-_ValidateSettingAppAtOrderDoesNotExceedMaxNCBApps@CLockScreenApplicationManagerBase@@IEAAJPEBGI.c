/*
 * XREFs of ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158
 * Callers:
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804337D0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180434C58 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180434DF8 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804367EC (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180436964 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180436E58 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180436EF0 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437124 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180437538 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180437CC4 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180438D60 (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        unsigned int uiOrder,
        unsigned int lsac,
        wchar_t *pszUserSid,
        bool *pfNCBEnabled)
{
  bool *v6; // r14
  const wchar_t *v7; // rdi
  int BackgroundTaskCapability; // ebx
  IBackgroundTaskCapability *v12; // rcx
  unsigned int NCBAvailableEntries; // eax
  unsigned int v14; // r14d
  REGISTERED_NCB_ENTRY *v15; // r15
  bool v16; // al
  __int64 v17; // rdi
  wchar_t *v18; // rdi
  __int64 v19; // rsi
  bool v20; // r12
  REGISTERED_NCB_ENTRY *v21; // r13
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // r15
  int v25; // eax
  wchar_t *pszAppCurrentlyAtUiOrderPackageFullName; // [rsp+30h] [rbp-20h] BYREF
  IBackgroundTaskCapability *pBackgroundTaskCapability; // [rsp+38h] [rbp-18h] BYREF
  REGISTERED_NCB_ENTRY *rgNCBEntries; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *pszPackageFullName; // [rsp+48h] [rbp-8h] BYREF

  v6 = pfNCBEnabled;
  v7 = pszAppId;
  *pfNCBEnabled = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(
                               this,
                               &pBackgroundTaskCapability);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( IsAppNCBCapable(pBackgroundTaskCapability, v7) )
    {
      v12 = pBackgroundTaskCapability;
      *pfNCBEnabled = 1;
      BackgroundTaskCapability = GetRegisteredNCBEntries(
                                   v12,
                                   this,
                                   pszUserSid,
                                   &rgNCBEntries,
                                   (unsigned int *)&pszAppCurrentlyAtUiOrderPackageFullName);
      if ( BackgroundTaskCapability >= 0 )
      {
        NCBAvailableEntries = GetNCBAvailableEntries();
        v14 = (unsigned int)pszAppCurrentlyAtUiOrderPackageFullName;
        if ( (_DWORD)pszAppCurrentlyAtUiOrderPackageFullName == NCBAvailableEntries )
        {
          BackgroundTaskCapability = GetPackageFullNameFromAppId(v7, &pszPackageFullName);
          if ( BackgroundTaskCapability >= 0 )
          {
            v15 = rgNCBEntries;
            v16 = 0;
            v17 = 0LL;
            do
            {
              if ( (unsigned int)v17 >= v14 )
                break;
              v16 = CompareStringOrdinal(pszPackageFullName, -1, v15[v17].pszPackageFullName, -1, 1) == 2;
              v17 = (unsigned int)(v17 + 1);
            }
            while ( !v16 );
            if ( !v16 )
            {
              if ( uiOrder == -1 )
              {
                BackgroundTaskCapability = -2147023552;
              }
              else
              {
                BackgroundTaskCapability = CLockScreenApplicationManagerBase::_FindAppAtOrder(
                                             this,
                                             uiOrder,
                                             lsac,
                                             pszUserSid,
                                             &pszAppCurrentlyAtUiOrderPackageFullName);
                if ( BackgroundTaskCapability >= 0 )
                {
                  v18 = pszAppCurrentlyAtUiOrderPackageFullName;
                  if ( pszAppCurrentlyAtUiOrderPackageFullName
                    && IsNCBEnabledForApplication(
                         pszUserSid,
                         pszAppCurrentlyAtUiOrderPackageFullName,
                         (int *)&pszAppCurrentlyAtUiOrderPackageFullName) >= 0
                    && (_DWORD)pszAppCurrentlyAtUiOrderPackageFullName
                    && lsac == GetRegisteredTypesForApp(v18) )
                  {
                    BackgroundTaskCapability = GetPackageFullNameFromAppId(
                                                 v18,
                                                 &pszAppCurrentlyAtUiOrderPackageFullName);
                    if ( BackgroundTaskCapability >= 0 )
                    {
                      v19 = 0LL;
                      v20 = 1;
                      if ( v14 )
                      {
                        v21 = rgNCBEntries;
                        while ( 1 )
                        {
                          v22 = (unsigned int)v19;
                          if ( CompareStringOrdinal(
                                 pszAppCurrentlyAtUiOrderPackageFullName,
                                 -1,
                                 v21[v19].pszPackageFullName,
                                 -1,
                                 1) == 2 )
                            break;
                          v19 = (unsigned int)(v19 + 1);
                          if ( (unsigned int)v19 >= v14 )
                            goto LABEL_28;
                        }
                        v23 = 0LL;
                        v24 = v22;
                        do
                        {
                          if ( (unsigned int)v23 >= v21[v24].rgAppIds._celem )
                            break;
                          v25 = CompareStringOrdinal(v18, -1, v21[v24].rgAppIds._parray[v23], -1, 1);
                          v20 = v25 == 2;
                          v23 = (unsigned int)(v23 + 1);
                        }
                        while ( v25 == 2 );
                        if ( !v20 )
                          BackgroundTaskCapability = -2147023552;
                      }
LABEL_28:
                      CoTaskMemFree_0(pszAppCurrentlyAtUiOrderPackageFullName);
                    }
                  }
                  else
                  {
                    BackgroundTaskCapability = -2147023552;
                  }
                  CoTaskMemFree_0(v18);
                }
              }
            }
            CoTaskMemFree_0(pszPackageFullName);
            v7 = pszAppId;
          }
        }
        FreeRegisteredNCBEntries(&rgNCBEntries, v14);
        v6 = pfNCBEnabled;
      }
      if ( BackgroundTaskCapability == -2147023552 && CanAppFallbackWithoutNCB(pBackgroundTaskCapability, v7) )
      {
        *v6 = 0;
        BackgroundTaskCapability = 0;
      }
    }
    pBackgroundTaskCapability->Release(pBackgroundTaskCapability);
  }
  return (unsigned int)BackgroundTaskCapability;
}
