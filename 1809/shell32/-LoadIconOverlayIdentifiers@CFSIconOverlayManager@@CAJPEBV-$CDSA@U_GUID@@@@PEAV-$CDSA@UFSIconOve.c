/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18007DBB0
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18007D1E0 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x18007E3AC (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x18007FC6C (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x18007FFC8 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180080594 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1802030FC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  DWORD v3; // esi
  struct _DSA *v4; // rdi
  HDSA v5; // rbx
  __int64 v6; // r9
  int OverlayIconInformation; // eax
  int v8; // r13d
  bool v9; // si
  __int64 v10; // rax
  int v11; // r14d
  int v12; // r15d
  int v13; // esi
  _QWORD *ItemPtr; // rax
  __int64 v15; // rcx
  HDSA *v16; // r13
  int v17; // eax
  int phkResult; // [rsp+20h] [rbp-E0h]
  DWORD v20; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  RESTRICTIONS pvData; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v25; // [rsp+50h] [rbp-B0h] BYREF
  HDSA *v26; // [rsp+58h] [rbp-A8h]
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  GUID v30; // [rsp+78h] [rbp-88h]
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v26 = a2;
  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  v3 = 0;
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11LL);
  if ( hdsa )
  {
    v4 = g_pfn_DSA_Create(16, 4);
    if ( v4 )
    {
      v5 = g_pfn_DSA_Create(16, 4);
      if ( v5 )
      {
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v4) >= 0 )
        {
          LOBYTE(v6) = 1;
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v4, v6);
          if ( OverlayIconInformation < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x20A,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation);
        }
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
                0,
                0x20019u,
                &hKey) )
        {
          v8 = *(_DWORD *)v5;
          v20 = 0;
          v30 = GUID_NULL;
          if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
          {
            do
            {
              if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
              {
                pcbData = 4;
                if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                {
                  if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                    || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                    && (unsigned int)GUIDFromStringW(Name, &pitem) )
                  {
                    if ( RegOpenKeyExW(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
                           0,
                           1u,
                           &v25)
                      || (v9 = SHRegValueExists(v25, Name, 0LL) != 0, RegCloseKey(v25), !v9) )
                    {
                      v10 = pitem - *(_QWORD *)&v30.Data1;
                      if ( pitem == *(_QWORD *)&v30.Data1 )
                        v10 = v29 - *(_QWORD *)v30.Data4;
                      v11 = *(_DWORD *)v5;
                      v12 = 0x7FFFFFFF;
                      if ( !v10 )
                        v12 = v8;
                      v13 = 0;
                      if ( v11 <= 0 )
                      {
LABEL_27:
                        DSA_InsertItem(v5, v12, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr(v5, v13);
                          v15 = pitem - *ItemPtr;
                          if ( pitem == *ItemPtr )
                            v15 = v29 - ItemPtr[1];
                          if ( !v15 )
                            break;
                          if ( ++v13 >= v11 )
                            goto LABEL_27;
                        }
                      }
                    }
                    v3 = v20;
                  }
                }
                RegCloseKey(hkey);
              }
              v20 = ++v3;
            }
            while ( !RegEnumKeyW(hKey, v3, Name, 0x40u) );
          }
          RegCloseKey(hKey);
        }
        v16 = v26;
        pvData = *(_DWORD *)v5;
        if ( pvData > REST_NONE )
        {
          v17 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v5, 0LL);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x212,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v17);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&pvData);
        *v16 = hdsa;
        hdsa = 0LL;
        DSA_Destroy(v5);
        DSA_Destroy(v4);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x203,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        phkResult);
      DSA_Destroy(v4);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x201,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        phkResult);
    }
    if ( hdsa )
      g_pfn_DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FA,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL,
      phkResult);
  }
  return 2147942414LL;
}
