/*
 * XREFs of ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1803CFD68
 * Callers:
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1803CD4E0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803CE8C4 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x1803CEA54 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1803D03B8 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1803D0528 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x1803D09F0 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803D0A74 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1803D0C8C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x1803D1094 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1803D17B4 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x1803D2788 (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
        LPVOID *a1,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        _BYTE *a6)
{
  _BYTE *v6; // r14
  const WCHAR *v7; // rdi
  int BackgroundTaskCapability; // ebx
  struct IBackgroundTaskCapability *v12; // rcx
  unsigned int NCBAvailableEntries; // eax
  unsigned int v14; // r14d
  struct REGISTERED_NCB_ENTRY *v15; // r15
  bool v16; // al
  __int64 v17; // rdi
  WCHAR *v18; // rdi
  __int64 v19; // rsi
  bool v20; // r12
  struct REGISTERED_NCB_ENTRY *v21; // r13
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // r15
  int v25; // eax
  LPCWCH pszItem; // [rsp+30h] [rbp-20h] BYREF
  struct IBackgroundTaskCapability *v28; // [rsp+38h] [rbp-18h] BYREF
  struct REGISTERED_NCB_ENTRY *v29; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF

  v6 = a6;
  v7 = a2;
  *a6 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(a1, &v28);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( IsAppNCBCapable(v28, (const unsigned __int16 *)v7) )
    {
      v12 = v28;
      *a6 = 1;
      BackgroundTaskCapability = GetRegisteredNCBEntries(
                                   v12,
                                   (struct ILockScreenApplicationManager *)a1,
                                   a5,
                                   &v29,
                                   (unsigned int *)&pszItem);
      if ( BackgroundTaskCapability >= 0 )
      {
        NCBAvailableEntries = GetNCBAvailableEntries();
        v14 = (unsigned int)pszItem;
        if ( (_DWORD)pszItem == NCBAvailableEntries )
        {
          BackgroundTaskCapability = GetPackageFullNameFromAppId(v7, (unsigned __int16 **)&lpString1);
          if ( BackgroundTaskCapability >= 0 )
          {
            v15 = v29;
            v16 = 0;
            v17 = 0LL;
            do
            {
              if ( (unsigned int)v17 >= v14 )
                break;
              v16 = CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v15 + 5 * v17), -1, 1) == 2;
              v17 = (unsigned int)(v17 + 1);
            }
            while ( !v16 );
            if ( !v16 )
            {
              if ( a3 == -1 )
              {
                BackgroundTaskCapability = -2147023552;
              }
              else
              {
                BackgroundTaskCapability = CLockScreenApplicationManagerBase::_FindAppAtOrder(
                                             (__int64)a1,
                                             a3,
                                             a4,
                                             (__int64)a5,
                                             (unsigned __int16 **)&pszItem);
                if ( BackgroundTaskCapability >= 0 )
                {
                  v18 = (WCHAR *)pszItem;
                  if ( pszItem
                    && (int)IsNCBEnabledForApplication(a5, (const unsigned __int16 *)pszItem, (int *)&pszItem) >= 0
                    && (_DWORD)pszItem
                    && a4 == (unsigned int)GetRegisteredTypesForApp(v18) )
                  {
                    BackgroundTaskCapability = GetPackageFullNameFromAppId(v18, (unsigned __int16 **)&pszItem);
                    if ( BackgroundTaskCapability >= 0 )
                    {
                      v19 = 0LL;
                      v20 = 1;
                      if ( v14 )
                      {
                        v21 = v29;
                        while ( 1 )
                        {
                          v22 = (unsigned int)v19;
                          if ( CompareStringOrdinal(pszItem, -1, *((LPCWCH *)v21 + 5 * v19), -1, 1) == 2 )
                            break;
                          v19 = (unsigned int)(v19 + 1);
                          if ( (unsigned int)v19 >= v14 )
                            goto LABEL_28;
                        }
                        v23 = 0LL;
                        v24 = 5 * v22;
                        do
                        {
                          if ( (unsigned __int64)(unsigned int)v23 >= *((_QWORD *)v21 + v24 + 2) )
                            break;
                          v25 = CompareStringOrdinal(v18, -1, *(LPCWCH *)(*((_QWORD *)v21 + v24 + 1) + 8 * v23), -1, 1);
                          v20 = v25 == 2;
                          v23 = (unsigned int)(v23 + 1);
                        }
                        while ( v25 == 2 );
                        if ( !v20 )
                          BackgroundTaskCapability = -2147023552;
                      }
LABEL_28:
                      CoTaskMemFree_0((LPVOID)pszItem);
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
            CoTaskMemFree_0((LPVOID)lpString1);
            v7 = a2;
          }
        }
        FreeRegisteredNCBEntries(&v29, v14);
        v6 = a6;
      }
      if ( BackgroundTaskCapability == -2147023552 && CanAppFallbackWithoutNCB(v28, (const unsigned __int16 *)v7) )
      {
        *v6 = 0;
        BackgroundTaskCapability = 0;
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return (unsigned int)BackgroundTaskCapability;
}
