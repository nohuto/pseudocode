/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800759FC
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180075710 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x18005FBC4 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x180067E98 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x180075DCC (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800760EC (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1802060EC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  HDSA *v2; // rsi
  struct _DSA *v4; // rdi
  DWORD *v5; // rbx
  int OverlayIconInformation; // eax
  DWORD v7; // r13d
  DWORD v8; // edi
  bool v9; // si
  __int64 v10; // rax
  int v11; // r15d
  int v12; // r14d
  int v13; // esi
  _QWORD *ItemPtr; // rax
  __int64 v15; // rcx
  int v16; // eax
  HDSA v17; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  RESTRICTIONS pvData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v25; // [rsp+48h] [rbp-B8h] BYREF
  struct _DSA *v26; // [rsp+50h] [rbp-B0h]
  HDSA *v27; // [rsp+58h] [rbp-A8h]
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  GUID v31; // [rsp+78h] [rbp-88h]
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v2 = a2;
  v27 = a2;
  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11);
  if ( hdsa )
  {
    v26 = g_pfn_DSA_Create(16, 4);
    v4 = v26;
    if ( v26 )
    {
      v5 = (DWORD *)g_pfn_DSA_Create(16, 4);
      if ( v5 )
      {
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v26) >= 0 )
        {
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, (_DWORD **)&hdsa, v26, 1);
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
          v7 = 0;
          pcbData = *v5;
          v31 = GUID_NULL;
          if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
          {
            v8 = pcbData;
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
                      v10 = pitem - *(_QWORD *)&v31.Data1;
                      if ( pitem == *(_QWORD *)&v31.Data1 )
                        v10 = v30 - *(_QWORD *)v31.Data4;
                      v11 = *v5;
                      v12 = 0x7FFFFFFF;
                      if ( !v10 )
                        v12 = v8;
                      v13 = 0;
                      if ( v11 <= 0 )
                      {
LABEL_28:
                        DSA_InsertItem((HDSA)v5, v12, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v5, v13);
                          v15 = pitem - *ItemPtr;
                          if ( pitem == *ItemPtr )
                            v15 = v30 - ItemPtr[1];
                          if ( !v15 )
                            break;
                          if ( ++v13 >= v11 )
                            goto LABEL_28;
                        }
                      }
                    }
                  }
                }
                RegCloseKey(hkey);
              }
              ++v7;
            }
            while ( !RegEnumKeyW(hKey, v7, Name, 0x40u) );
            v4 = v26;
            v2 = v27;
          }
          RegCloseKey(hKey);
        }
        pvData = *v5;
        if ( pvData > REST_NONE )
        {
          v16 = CFSIconOverlayManager::GetOverlayIconInformation(a1, (_DWORD **)&hdsa, (struct _DSA *)v5, 0);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x213,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v16,
              phkResulta);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&pvData);
        v17 = hdsa;
        hdsa = 0LL;
        *v2 = v17;
        DSA_Destroy((HDSA)v5);
        DSA_Destroy(v4);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x204,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      DSA_Destroy(v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
    }
    if ( hdsa )
      g_pfn_DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FB,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
