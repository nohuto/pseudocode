/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18002FF78
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800C1950 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x180032474 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x18007B854 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800B5378 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1800CCE80 (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180206B0C (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  HDSA *v2; // rsi
  struct _DSA *v4; // rdi
  DWORD *v5; // rbx
  __int64 v6; // r9
  int OverlayIconInformation; // eax
  DWORD v8; // r13d
  DWORD v9; // edi
  bool v10; // si
  __int64 v11; // rax
  int v12; // r15d
  int v13; // r14d
  int v14; // esi
  _QWORD *ItemPtr; // rax
  __int64 v16; // rcx
  int v17; // eax
  HDSA v18; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  RESTRICTIONS pvData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v26; // [rsp+48h] [rbp-B8h] BYREF
  HDSA v27; // [rsp+50h] [rbp-B0h]
  HDSA *v28; // [rsp+58h] [rbp-A8h]
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h]
  GUID v32; // [rsp+78h] [rbp-88h]
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v2 = a2;
  v28 = a2;
  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11LL);
  if ( hdsa )
  {
    v27 = g_pfn_DSA_Create(16, 4);
    v4 = v27;
    if ( v27 )
    {
      v5 = (DWORD *)g_pfn_DSA_Create(16, 4);
      if ( v5 )
      {
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v27) >= 0 )
        {
          LOBYTE(v6) = 1;
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v27, v6);
          if ( OverlayIconInformation < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x20B,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation,
              phkResult);
        }
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
                0,
                0x20019u,
                &hKey) )
        {
          v8 = 0;
          pcbData = *v5;
          v32 = GUID_NULL;
          if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
          {
            v9 = pcbData;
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
                           &v26)
                      || (v10 = SHRegValueExists(v26, Name, 0LL) != 0, RegCloseKey(v26), !v10) )
                    {
                      v11 = pitem - *(_QWORD *)&v32.Data1;
                      if ( pitem == *(_QWORD *)&v32.Data1 )
                        v11 = v31 - *(_QWORD *)v32.Data4;
                      v12 = *v5;
                      v13 = 0x7FFFFFFF;
                      if ( !v11 )
                        v13 = v9;
                      v14 = 0;
                      if ( v12 <= 0 )
                      {
LABEL_28:
                        DSA_InsertItem((HDSA)v5, v13, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v5, v14);
                          v16 = pitem - *ItemPtr;
                          if ( pitem == *ItemPtr )
                            v16 = v31 - ItemPtr[1];
                          if ( !v16 )
                            break;
                          if ( ++v14 >= v12 )
                            goto LABEL_28;
                        }
                      }
                    }
                  }
                }
                RegCloseKey(hkey);
              }
              ++v8;
            }
            while ( !RegEnumKeyW(hKey, v8, Name, 0x40u) );
            v4 = v27;
            v2 = v28;
          }
          RegCloseKey(hKey);
        }
        pvData = *v5;
        if ( pvData > REST_NONE )
        {
          v17 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v5, 0LL);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x213,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v17,
              phkResulta);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&pvData);
        v18 = hdsa;
        hdsa = 0LL;
        *v2 = v18;
        DSA_Destroy((HDSA)v5);
        DSA_Destroy(v4);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x204,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        phkResult);
      DSA_Destroy(v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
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
      (void *)0x1FB,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL,
      phkResult);
  }
  return 2147942414LL;
}
