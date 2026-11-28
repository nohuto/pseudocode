/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2410
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2D28 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x18008E93C (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18009DCC8 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x1800D2780 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1800D2EC0 (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800D3060 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  DWORD v3; // esi
  struct _DSA *v4; // rdi
  HDSA v5; // rbx
  __int64 v6; // r9
  int OverlayIconInformation; // eax
  int v8; // r13d
  __int64 v9; // rax
  int v10; // r14d
  int v11; // r15d
  int v12; // esi
  _QWORD *ItemPtr; // rax
  __int64 v14; // rcx
  HDSA *v15; // r13
  int v16; // eax
  bool v18; // si
  DWORD v19; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  RESTRICTIONS pvData; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  HDSA *v25; // [rsp+58h] [rbp-A8h]
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  GUID v29; // [rsp+78h] [rbp-88h]
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v25 = a2;
  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  v3 = 0;
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11);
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
              (void *)0x1E5,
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
          v19 = 0;
          v29 = GUID_NULL;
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
                           &phkResult)
                      || (v18 = SHRegValueExists(phkResult, Name, 0LL), RegCloseKey(phkResult), !v18) )
                    {
                      v9 = pitem - *(_QWORD *)&v29.Data1;
                      if ( pitem == *(_QWORD *)&v29.Data1 )
                        v9 = v28 - *(_QWORD *)v29.Data4;
                      v10 = *(_DWORD *)v5;
                      v11 = 0x7FFFFFFF;
                      if ( !v9 )
                        v11 = v8;
                      v12 = 0;
                      if ( v10 <= 0 )
                      {
LABEL_26:
                        DSA_InsertItem(v5, v11, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr(v5, v12);
                          v14 = pitem - *ItemPtr;
                          if ( pitem == *ItemPtr )
                            v14 = v28 - ItemPtr[1];
                          if ( !v14 )
                            break;
                          if ( ++v12 >= v10 )
                            goto LABEL_26;
                        }
                      }
                    }
                    v3 = v19;
                  }
                }
                RegCloseKey(hkey);
              }
              v19 = ++v3;
            }
            while ( !RegEnumKeyW(hKey, v3, Name, 0x40u) );
          }
          RegCloseKey(hKey);
        }
        v15 = v25;
        pvData = *(_DWORD *)v5;
        if ( pvData > REST_NONE )
        {
          v16 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v5, 0LL);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1ED,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v16);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&pvData);
        *v15 = hdsa;
        hdsa = 0LL;
        DSA_Destroy(v5);
        DSA_Destroy(v4);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DE,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      DSA_Destroy(v4);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DC,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
    }
    if ( hdsa )
      g_pfn_DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D5,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
