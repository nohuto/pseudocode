/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180492BE4
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180492904 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180493EA8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802024C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     WPP_SF_Sdd @ 0x1802B85EC (WPP_SF_Sdd.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18049460C (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18049556C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180495DC8 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        CLockScreenApplicationManagerBase *this,
        HKEY hKey,
        _SECURITY_ATTRIBUTES *pSA,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszAppId,
        wchar_t *pszParentAppId,
        int uiOrder,
        bool fNCBEnabled,
        bool *pfExist)
{
  HKEY v10; // r13
  int PackageFullNameFromAppId; // ebx
  unsigned int v12; // r8d
  HKEY__ *v13; // r13
  LSTATUS v14; // eax
  int v15; // eax
  CLockScreenApplicationManagerBase *v16; // rcx
  HKEY__ *hKeyApp; // [rsp+50h] [rbp-B0h] BYREF
  int Data; // [rsp+58h] [rbp-A8h] BYREF
  LOCK_SCREEN_APPLICATION_CAPABILITIES v20; // [rsp+60h] [rbp-A0h]
  unsigned int dwDisposition; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY v22; // [rsp+68h] [rbp-98h]
  wchar_t szVersion[264]; // [rsp+70h] [rbp-90h] BYREF

  v10 = hKey;
  v20 = type;
  v22 = hKey;
  if ( pfExist )
    *pfExist = 1;
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszAppId, (wchar_t **)&hKeyApp);
  if ( PackageFullNameFromAppId < 0 )
    goto LABEL_29;
  v13 = hKeyApp;
  PackageFullNameFromAppId = GetVersionFromPackageFullName((const wchar_t *)hKeyApp, szVersion, v12);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v14 = RegCreateKeyExW(v22, pszAppId, 0, 0LL, 0, 0x2001Fu, pSA, &hKeyApp, &dwDisposition);
    PackageFullNameFromAppId = v14;
    if ( v14 > 0 )
      PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
    if ( PackageFullNameFromAppId >= 0 )
    {
      Data = uiOrder;
      v15 = _RegSetKeyValue(hKeyApp, 0LL, L"UiOrder", 4u, (BYTE *)&Data, 4u);
      PackageFullNameFromAppId = v15;
      if ( v15 > 0 )
        PackageFullNameFromAppId = (unsigned __int16)v15 | 0x80070000;
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetString(hKeyApp, 0LL, L"PackageFullName", (BYTE *)v13);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetString(hKeyApp, 0LL, L"Version", (BYTE *)szVersion);
          if ( PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = SHRegSetBOOL(hKeyApp, 0LL, L"NCBEnabled", fNCBEnabled);
            if ( PackageFullNameFromAppId >= 0 )
            {
              if ( pszParentAppId )
                PackageFullNameFromAppId = SHRegSetString(hKeyApp, 0LL, L"ParentAppId", (BYTE *)pszParentAppId);
              if ( PackageFullNameFromAppId >= 0 )
              {
                PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(v16, v20, pszAppId, 1);
                if ( PackageFullNameFromAppId < 0 )
                {
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                    WPP_SF_Sdd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x28u,
                      WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                      pszAppId,
                      uiOrder,
                      PackageFullNameFromAppId);
                }
                else
                {
                  if ( pfExist )
                    *pfExist = dwDisposition == 2;
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                    WPP_SF_Sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x27u,
                      WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                      pszAppId,
                      uiOrder);
                }
              }
            }
          }
        }
      }
      RegCloseKey(hKeyApp);
    }
  }
  CoTaskMemFree_0(v13);
  if ( PackageFullNameFromAppId < 0 )
  {
    v10 = v22;
LABEL_29:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
        pszAppId,
        uiOrder,
        PackageFullNameFromAppId);
    SHDeleteKeyW(v10, pszAppId);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
