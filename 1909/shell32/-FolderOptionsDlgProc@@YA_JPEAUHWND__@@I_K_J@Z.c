/*
 * XREFs of ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048F580
 * Callers:
 *     <none>
 * Callees:
 *     WriteCabinetState @ 0x18000DB60 (WriteCabinetState.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180019EFC (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800CB230 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7454 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     Mirror_IsProcessRTL @ 0x1802401B4 (Mirror_IsProcessRTL.c)
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x18048EFC4 (--$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x18048F2F4 (-CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x18049029C (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastCabinetStateChangeAsync @ 0x1804E7080 (BroadcastCabinetStateChangeAsync.c)
 *     MirrorIcon @ 0x1805301EC (MirrorIcon.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18055D2B4 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18055D8C4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18055D9E8 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x18055DB10 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x18055DB8C (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 */

__int64 __fastcall FolderOptionsDlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // r15
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  BOOL v13; // ebx
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND Parent; // rax
  _QWORD *v20; // r13
  unsigned int v21; // r9d
  HWND v22; // rax
  UINT v23; // ebx
  HWND v24; // rax
  HWND v25; // rax
  LSTATUS v26; // eax
  int v27; // ecx
  int v28; // r9d
  HWND v29; // rax
  HWND v30; // rbx
  __int64 v31; // r8
  __int64 v32; // r8
  WPARAM v33; // r15
  int v34; // r14d
  __int64 v35; // r8
  int v36; // eax
  int v37; // eax
  WPARAM v38; // r8
  HMODULE Library; // rbx
  bool ShouldShowRecent; // al
  bool ShouldShowFrequent; // al
  int v42; // eax
  unsigned int v43; // r14d
  UINT v44; // eax
  int v45; // ecx
  unsigned int v46; // ecx
  UINT v47; // eax
  int v48; // r14d
  LSTATUS ValueFromHKCUHKLM; // eax
  int v50; // ecx
  HWND DlgItem; // rbx
  int v52; // eax
  UINT v53; // eax
  UINT v54; // eax
  int v55; // esi
  int v56; // ebx
  DWORD v57; // edx
  unsigned int v59; // r14d
  HICON *v60; // rbx
  HICON v61; // rcx
  HICON v62; // rcx
  unsigned __int16 v63[2]; // [rsp+30h] [rbp-59h] BYREF
  int pvData; // [rsp+34h] [rbp-55h] BYREF
  unsigned __int16 *v65; // [rsp+38h] [rbp-51h] BYREF
  DWORD pcbData[2]; // [rsp+40h] [rbp-49h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v67; // [rsp+48h] [rbp-41h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E lParam; // [rsp+68h] [rbp-21h] BYREF
  LPARAM v69[3]; // [rsp+88h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v59 = 0;
      v60 = (HICON *)(WindowLongPtrW + 24);
      do
      {
        if ( *v60 )
          DestroyIcon(*v60);
        ++v59;
        ++v60;
      }
      while ( v59 < 7 );
      v61 = *(HICON *)(v9 + 80);
      if ( v61 )
        DestroyIcon(v61);
      v62 = *(HICON *)(v9 + 88);
      if ( v62 )
        DestroyIcon(v62);
      SetWindowLongPtrW(a1, 16, 0LL);
      LocalFree((HLOCAL)v9);
    }
    return 0LL;
  }
  v11 = v10 - 76;
  if ( !v11 )
  {
    v42 = *(_DWORD *)(a4 + 16);
    if ( v42 == -202 )
    {
      memset_0(&lParam, 0, sizeof(lParam));
      memset_0(&v67, 0, sizeof(v67));
      SHGetSetSettings(&lParam, 0x480u, 0);
      v43 = (*(_DWORD *)(v9 + 4) & 0x20u) >> 5;
      v44 = IsDlgButtonChecked(a1, 30100);
      v45 = *(_DWORD *)(v9 + 4);
      if ( v44 )
        v46 = v45 & 0xFFFFFFDF;
      else
        v46 = v45 | 0x20;
      *(_DWORD *)(v9 + 4) = v46;
      if ( v43 != (unsigned __int8)(v46 & 0x20) >> 5 )
      {
        WriteCabinetState((CABINETSTATE *)v9);
        BroadcastCabinetStateChangeAsync();
      }
      v47 = IsDlgButtonChecked(a1, 30102);
      pcbData[0] = 4;
      v48 = v47 != 0 ? 0 : 0x20;
      *(_DWORD *)&v67 = v48;
      ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"IconUnderline",
                            24,
                            0LL,
                            &pvData,
                            pcbData);
      v50 = pvData;
      if ( ValueFromHKCUHKLM )
        v50 = -1;
      pvData = v50;
      LODWORD(v65) = (IsDlgButtonChecked(a1, 30104) != 0) + 2;
      if ( pvData != (_DWORD)v65 )
      {
        pcbData[0] = 4;
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"IconUnderline",
          4u,
          &v65,
          4u);
        SHSendMessageBroadcastW(
          0x1Au,
          0LL,
          (LPARAM)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline");
      }
      DlgItem = GetDlgItem(a1, 30108);
      v52 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
      *(_DWORD *)v63 = SendMessageW(DlgItem, 0x150u, v52, 0LL);
      if ( *(_DWORD *)v63 != (unsigned int)GetFileExplorerDefaultNavigationTarget() )
      {
        FileExplorerTelemetry::ChangeExplorerLaunch<unsigned long &>((int *)v63);
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"LaunchTo",
          4u,
          v63,
          4u);
      }
      v53 = IsDlgButtonChecked(a1, 30084);
      HomeFolderSettings::SetShowRecent(v53 != 0);
      v54 = IsDlgButtonChecked(a1, 30085);
      HomeFolderSettings::SetShowFrequent(v54 != 0);
      v55 = -__CFSHR__(*(_DWORD *)&lParam, 8);
      v56 = -__CFSHR__(*(_DWORD *)&lParam, 6);
      v57 = (__CFSHR__(v48, 8) != __CFSHR__(*(_DWORD *)&lParam, 8) ? 0x400 : 0) | 0x80;
      if ( -__CFSHR__(v48, 6) == v56 )
        v57 = __CFSHR__(v48, 8) != __CFSHR__(*(_DWORD *)&lParam, 8) ? 0x400 : 0;
      if ( v57 )
      {
        SHGetSetSettings(&v67, v57, 1);
        v48 = (int)v67;
      }
      if ( -__CFSHR__(v48, 8) != v55 || -__CFSHR__(v48, 6) != v56 )
        BroadcastCabinetStateChangeAsync();
    }
    else if ( v42 != -201 )
    {
      if ( v42 == -200 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 36LL) )
          ReadStateAndSettings(a1);
      }
      else if ( v42 != -4 && v42 != -2 )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
  v12 = v11 - 194;
  if ( !v12 )
  {
    v20 = LocalAlloc(0x40u, 0x60uLL);
    if ( v20 )
    {
      memset_0(&v67, 0, sizeof(v67));
      SetWindowLongPtrW(a1, 16, (LONG_PTR)v20);
      v20[2] = *(_QWORD *)(a4 + 48);
      ReadStateAndSettings(a1);
      *(_DWORD *)v63 = SHRestricted(REST_CLASSICSHELL);
      SHGetSetSettings(&v67, 0x480u, 0);
      CheckRBtnAndSetIcon(
        a1,
        30100,
        30101,
        (*((_DWORD *)v20 + 1) & 0x20 | 0xEB280u) >> 5,
        (struct FOLDEROPTDATA *)v20,
        1);
      if ( *(_BYTE *)&v67 < 0 )
        v21 = 30103;
      else
        v21 = (*(_BYTE *)&v67 & 0x20 | 0xEB2C0u) >> 5;
      CheckRBtnAndSetIcon(a1, 30102, 30103, v21, (struct FOLDEROPTDATA *)v20, 1);
      if ( *(_DWORD *)v63 )
      {
        v22 = GetDlgItem(a1, 30102);
        EnableWindow(v22, 0);
      }
      v23 = IsDlgButtonChecked(a1, 30102);
      v24 = GetDlgItem(a1, 30104);
      EnableWindow(v24, v23);
      v25 = GetDlgItem(a1, 30105);
      EnableWindow(v25, v23);
      pvData = 2;
      if ( *(_DWORD *)v63 )
        goto LABEL_34;
      pcbData[0] = 4;
      v26 = SHRegGetValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"IconUnderline",
              24,
              0LL,
              &pvData,
              pcbData);
      v27 = pvData;
      v28 = 30104;
      if ( v26 )
        v27 = 2;
      pvData = v27;
      if ( v27 != 3 )
LABEL_34:
        v28 = 30105;
      CheckRadioButton(a1, 30104, 30105, v28);
      if ( *(_DWORD *)v63 )
      {
        v29 = GetDlgItem(a1, 30105);
        EnableWindow(v29, 0);
      }
      v30 = GetDlgItem(a1, 30108);
      SendMessageW(v30, 0x14Bu, 0LL, 0LL);
      memset(&v67, 0, 24);
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0xC8B2u,
              v31,
              (const unsigned __int16 **)&v65,
              v63)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v67,
                  (__int64)v65,
                  v63[0]) < 0 )
      {
        goto LABEL_55;
      }
      *(_QWORD *)pcbData = (int)SendMessageW(v30, 0x143u, 0LL, *(_QWORD *)&v67);
      SendMessageW(v30, 0x151u, *(WPARAM *)pcbData, 2LL);
      memset(&lParam, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x2400u,
             v32,
             (const unsigned __int16 **)&v65,
             v63)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&lParam,
                  (__int64)v65,
                  v63[0]) >= 0 )
      {
        v33 = (int)SendMessageW(v30, 0x143u, 0LL, *(_QWORD *)&lParam);
        SendMessageW(v30, 0x151u, v33, 1LL);
        v34 = -1;
        if ( IsExplorerSharedPCMode() )
        {
          memset(v69, 0, sizeof(v69));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x5526u,
                 v35,
                 (const unsigned __int16 **)&v65,
                 v63)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v69,
                      (__int64)v65,
                      v63[0]) >= 0 )
          {
            v34 = SendMessageW(v30, 0x143u, 0LL, v69[0]);
            SendMessageW(v30, 0x151u, v34, 3LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v69);
        }
        v36 = GetFileExplorerDefaultNavigationTarget() - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( v37 != 1 || v34 == -1 )
              goto LABEL_54;
            v38 = v34;
          }
          else
          {
            v38 = *(_QWORD *)pcbData;
          }
        }
        else
        {
          v38 = v33;
        }
        SendMessageW(v30, 0x14Eu, v38, 0LL);
      }
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
LABEL_55:
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x860u);
      v20[11] = LoadImageW(Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(a1, -20) & 0x400000) != 0 )
        MirrorIcon(v20 + 11, 0LL);
      if ( v20[11] )
      {
        SendDlgItemMessageW(a1, 30087, 0x170u, v20[11], 0LL);
        ShouldShowRecent = HomeFolderSettings::ShouldShowRecent();
        CheckDlgButton(a1, 30084, ShouldShowRecent);
        ShouldShowFrequent = HomeFolderSettings::ShouldShowFrequent();
        CheckDlgButton(a1, 30085, ShouldShowFrequent);
      }
      if ( Library )
        FreeLibrary(Library);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
      return 1LL;
    }
    DestroyWindow(a1);
    return 1LL;
  }
  if ( v12 == 1 )
  {
    if ( (unsigned __int16)a3 > 0x7597u )
    {
      if ( (unsigned __int16)a3 >= 0x7598u )
      {
        if ( (unsigned __int16)a3 > 0x7599u )
        {
          if ( (unsigned __int16)a3 == 30107 )
          {
            v16 = GetDlgItem(a1, 30108);
            SendMessageW(v16, 0x14Eu, 0LL, 0LL);
            CheckRBtnAndSetIcon(a1, 30100, 30101, 30100, (struct FOLDEROPTDATA *)v9, 1);
            CheckRBtnAndSetIcon(a1, 30102, 30103, 30103, (struct FOLDEROPTDATA *)v9, 1);
            CheckRadioButton(a1, 30104, 30105, 30104);
            v17 = GetDlgItem(a1, 30104);
            EnableWindow(v17, 0);
            v18 = GetDlgItem(a1, 30105);
            EnableWindow(v18, 0);
            CheckDlgButton(a1, 30084, 1u);
            CheckDlgButton(a1, 30085, 1u);
          }
          else if ( (unsigned __int16)a3 != 30108 || HIWORD(a3) != 1 )
          {
            return 0LL;
          }
        }
        goto LABEL_23;
      }
    }
    else
    {
      if ( (unsigned __int16)a3 >= 0x7596u )
      {
        if ( !HIWORD(a3) )
        {
          v13 = (_WORD)a3 == 30102;
          v14 = GetDlgItem(a1, 30104);
          EnableWindow(v14, v13);
          v15 = GetDlgItem(a1, 30105);
          EnableWindow(v15, v13);
        }
        goto LABEL_15;
      }
      if ( (unsigned __int16)a3 >= 0x7584u )
      {
        if ( (unsigned __int16)a3 <= 0x7585u )
        {
LABEL_23:
          Parent = GetParent(a1);
          SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
          return 0LL;
        }
        if ( (unsigned __int16)a3 == 30086 )
        {
          HomeFolderSettings::Clear();
        }
        else if ( (unsigned __int16)a3 > 0x7593u )
        {
LABEL_15:
          CheckRBtnAndSetIcon(a1, 0, 0, (unsigned __int16)a3, (struct FOLDEROPTDATA *)v9, 0);
          goto LABEL_23;
        }
      }
    }
  }
  return 0LL;
}
