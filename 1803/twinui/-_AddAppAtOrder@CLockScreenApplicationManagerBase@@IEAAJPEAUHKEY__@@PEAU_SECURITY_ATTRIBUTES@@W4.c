/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x1803CE0EC
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1803CDE04 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18014C91C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801597B8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x18021CAEC (WPP_SF_Sdd.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1803CFB14 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803D0A74 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x1803D12C4 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        __int64 a1,
        HKEY a2,
        _SECURITY_ATTRIBUTES *a3,
        unsigned int a4,
        const WCHAR *lpSubKey,
        unsigned __int16 *a6,
        int a7,
        unsigned __int8 a8,
        bool *a9)
{
  HKEY v10; // r13
  int PackageFullNameFromAppId; // ebx
  unsigned int v12; // r8d
  BYTE *v13; // r13
  LSTATUS v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r9
  void *v19; // [rsp+20h] [rbp-E0h]
  __int64 samDesired; // [rsp+28h] [rbp-D8h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  BYTE v22[8]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A0h]
  DWORD dwDisposition; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h]
  unsigned __int16 v26[264]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a2;
  v23 = a4;
  hKey = a2;
  if ( a9 )
    *a9 = 1;
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(lpSubKey, (unsigned __int16 **)&phkResult);
  if ( PackageFullNameFromAppId < 0 )
    goto LABEL_29;
  v13 = (BYTE *)phkResult;
  PackageFullNameFromAppId = GetVersionFromPackageFullName((const unsigned __int16 *)phkResult, v26, v12);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v14 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, a3, &phkResult, &dwDisposition);
    PackageFullNameFromAppId = v14;
    if ( v14 > 0 )
      PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
    if ( PackageFullNameFromAppId >= 0 )
    {
      *(_DWORD *)v22 = a7;
      v15 = _RegSetKeyValue(phkResult, 0LL, (const WCHAR *)L"UiOrder", 4u, v22, 4u);
      PackageFullNameFromAppId = v15;
      if ( v15 > 0 )
        PackageFullNameFromAppId = (unsigned __int16)v15 | 0x80070000;
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, (const WCHAR *)L"PackageFullName", v13);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"Version", (BYTE *)v26);
          if ( PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = SHRegSetBOOL(phkResult, 0LL, (const WCHAR *)L"NCBEnabled", a8);
            if ( PackageFullNameFromAppId >= 0 )
            {
              if ( a6 )
                PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, (const WCHAR *)L"ParentAppId", (BYTE *)a6);
              if ( PackageFullNameFromAppId >= 0 )
              {
                LOBYTE(v17) = 1;
                PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
                                             v16,
                                             v23,
                                             lpSubKey,
                                             v17);
                if ( PackageFullNameFromAppId < 0 )
                {
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  {
                    LODWORD(samDesired) = PackageFullNameFromAppId;
                    LODWORD(v19) = a7;
                    WPP_SF_Sdd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x28u,
                      &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
                      (const wchar_t *)lpSubKey,
                      v19,
                      samDesired);
                  }
                }
                else
                {
                  if ( a9 )
                    *a9 = dwDisposition == 2;
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    LODWORD(v19) = a7;
                    WPP_SF_Sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x27u,
                      &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
                      (const wchar_t *)lpSubKey,
                      v19);
                  }
                }
              }
            }
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree_0(v13);
  if ( PackageFullNameFromAppId < 0 )
  {
    v10 = hKey;
LABEL_29:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(samDesired) = PackageFullNameFromAppId;
      LODWORD(v19) = a7;
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
        (const wchar_t *)lpSubKey,
        v19,
        samDesired);
    }
    SHDeleteKeyW(v10, lpSubKey);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
