/*
 * XREFs of ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18041DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180018FE8 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800A7A74 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     WriteCabinetState @ 0x18014FC20 (WriteCabinetState.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180161D7C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     Mirror_IsProcessRTL @ 0x1801F1E24 (Mirror_IsProcessRTL.c)
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x18041D87C (--$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x18041DBE0 (-CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x18041E998 (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastCabinetStateChangeAsync @ 0x180479FB8 (BroadcastCabinetStateChangeAsync.c)
 *     MirrorIcon @ 0x1804B49B8 (MirrorIcon.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1804E2DD0 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3310 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3440 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x1804E3574 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1804E35E4 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 */

__int64 __fastcall FolderOptionsDlgProc(HWND a1, int a2, unsigned __int16 *a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v8; // r15
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND Parent; // rax
  unsigned int v18; // r9d
  HWND v19; // rax
  UINT v20; // ebx
  HWND v21; // rax
  HWND v22; // rax
  DWORD v23; // ebx
  LSTATUS v24; // eax
  int v25; // ecx
  int v26; // r9d
  HWND v27; // rax
  HWND v28; // rbx
  __int64 v29; // r8
  WPARAM v30; // r13
  __int64 v31; // r8
  WPARAM v32; // r12
  int v33; // r15d
  __int64 v34; // r8
  int v35; // eax
  int v36; // eax
  WPARAM v37; // r8
  HMODULE Library; // rbx
  bool ShouldShowRecent; // al
  bool ShouldShowFrequent; // al
  int v42; // eax
  unsigned int v43; // r14d
  UINT v44; // eax
  int v45; // ecx
  unsigned int v46; // ecx
  UINT v47; // eax
  int v48; // r15d
  LSTATUS ValueFromHKCUHKLM; // eax
  int v50; // ecx
  HWND DlgItem; // rbx
  int v52; // eax
  UINT v53; // eax
  UINT v54; // eax
  int v55; // esi
  int v56; // ebx
  DWORD v57; // edx
  unsigned int v58; // r12d
  HICON *v59; // rbx
  HICON v60; // rcx
  HICON v61; // rcx
  _QWORD *v62; // [rsp+30h] [rbp-59h]
  unsigned __int16 v63[2]; // [rsp+38h] [rbp-51h] BYREF
  int pvData; // [rsp+3Ch] [rbp-4Dh] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 *v66; // [rsp+48h] [rbp-41h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v67; // [rsp+50h] [rbp-39h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E lParam; // [rsp+70h] [rbp-19h] BYREF
  LPARAM v69[3]; // [rsp+90h] [rbp+7h] BYREF

  v66 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v8 = WindowLongPtrW;
  v9 = a2 - 2;
  if ( !v9 )
  {
    if ( WindowLongPtrW )
    {
      v58 = 0;
      v59 = (HICON *)(WindowLongPtrW + 24);
      do
      {
        if ( *v59 )
          DestroyIcon(*v59);
        ++v58;
        ++v59;
      }
      while ( v58 < 7 );
      v60 = *(HICON *)(v8 + 80);
      if ( v60 )
        DestroyIcon(v60);
      v61 = *(HICON *)(v8 + 88);
      if ( v61 )
        DestroyIcon(v61);
      SetWindowLongPtrW(a1, 16, 0LL);
      LocalFree((HLOCAL)v8);
    }
    return 0LL;
  }
  v10 = v9 - 76;
  if ( !v10 )
  {
    v42 = *(_DWORD *)(a4 + 16);
    if ( v42 != -202 )
    {
      if ( v42 != -201 )
      {
        if ( v42 == -200 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v8 + 16) + 36LL) )
            ReadStateAndSettings(a1);
        }
        else if ( v42 != -4 && v42 != -2 )
        {
          return 0LL;
        }
      }
      return 1LL;
    }
    memset_0(&lParam, 0, sizeof(lParam));
    memset_0(&v67, 0, sizeof(v67));
    SHGetSetSettings(&lParam, 0x480u, 0);
    v43 = (*(_DWORD *)(v8 + 4) & 0x20u) >> 5;
    v44 = IsDlgButtonChecked(a1, 30100);
    v45 = *(_DWORD *)(v8 + 4);
    if ( v44 )
      v46 = v45 & 0xFFFFFFDF;
    else
      v46 = v45 | 0x20;
    *(_DWORD *)(v8 + 4) = v46;
    if ( v43 != (unsigned __int8)(v46 & 0x20) >> 5 )
    {
      WriteCabinetState((CABINETSTATE *)v8);
      BroadcastCabinetStateChangeAsync();
    }
    v47 = IsDlgButtonChecked(a1, 30102);
    pcbData = 4;
    v48 = v47 != 0 ? 0 : 0x20;
    *(_DWORD *)&v67 = v48;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"IconUnderline",
                          24,
                          0LL,
                          &pvData,
                          &pcbData);
    v50 = pvData;
    if ( ValueFromHKCUHKLM )
      v50 = -1;
    pvData = v50;
    LODWORD(v66) = (IsDlgButtonChecked(a1, 30104) != 0) + 2;
    if ( pvData != (_DWORD)v66 )
    {
      pcbData = 4;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        L"IconUnderline",
        4u,
        &v66,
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
    return 1LL;
  }
  v11 = v10 - 194;
  if ( !v11 )
  {
    v62 = LocalAlloc(0x40u, 0x60uLL);
    if ( v62 )
    {
      memset_0(&v67, 0, sizeof(v67));
      SetWindowLongPtrW(a1, 16, (LONG_PTR)v62);
      v62[2] = *(_QWORD *)(a4 + 48);
      ReadStateAndSettings(a1);
      pcbData = SHRestricted(REST_CLASSICSHELL);
      SHGetSetSettings(&v67, 0x480u, 0);
      CheckRBtnAndSetIcon(
        a1,
        30100,
        30101,
        (*((_DWORD *)v62 + 1) & 0x20 | 0xEB280u) >> 5,
        (struct FOLDEROPTDATA *)v62,
        1);
      if ( *(_BYTE *)&v67 < 0 )
        v18 = 30103;
      else
        v18 = (*(_BYTE *)&v67 & 0x20 | 0xEB2C0u) >> 5;
      CheckRBtnAndSetIcon(a1, 30102, 30103, v18, (struct FOLDEROPTDATA *)v62, 1);
      if ( pcbData )
      {
        v19 = GetDlgItem(a1, 30102);
        EnableWindow(v19, 0);
      }
      v20 = IsDlgButtonChecked(a1, 30102);
      v21 = GetDlgItem(a1, 30104);
      EnableWindow(v21, v20);
      v22 = GetDlgItem(a1, 30105);
      EnableWindow(v22, v20);
      v23 = pcbData;
      pvData = 2;
      if ( pcbData )
        goto LABEL_34;
      pcbData = 4;
      v24 = SHRegGetValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"IconUnderline",
              24,
              0LL,
              &pvData,
              &pcbData);
      v25 = pvData;
      v26 = 30104;
      if ( v24 )
        v25 = 2;
      pvData = v25;
      if ( v25 != 3 )
LABEL_34:
        v26 = 30105;
      CheckRadioButton(a1, 30104, 30105, v26);
      if ( v23 )
      {
        v27 = GetDlgItem(a1, 30105);
        EnableWindow(v27, 0);
      }
      v28 = GetDlgItem(a1, 30108);
      SendMessageW(v28, 0x14Bu, 0LL, 0LL);
      memset(&v67, 0, 24);
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0xC8B2u,
              v29,
              (const unsigned __int16 **)&v66,
              v63)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v67,
                  (__int64)v66,
                  v63[0]) < 0 )
      {
        goto LABEL_55;
      }
      v30 = (int)SendMessageW(v28, 0x143u, 0LL, *(_QWORD *)&v67);
      SendMessageW(v28, 0x151u, v30, 2LL);
      memset(&lParam, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x2400u,
             v31,
             (const unsigned __int16 **)&v66,
             v63)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &lParam,
                  (__int64)v66,
                  v63[0]) >= 0 )
      {
        v32 = (int)SendMessageW(v28, 0x143u, 0LL, *(_QWORD *)&lParam);
        SendMessageW(v28, 0x151u, v32, 1LL);
        v33 = -1;
        if ( IsExplorerSharedPCMode() )
        {
          memset(v69, 0, sizeof(v69));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x5526u,
                 v34,
                 (const unsigned __int16 **)&v66,
                 v63)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v69,
                      (__int64)v66,
                      v63[0]) >= 0 )
          {
            v33 = SendMessageW(v28, 0x143u, 0LL, v69[0]);
            SendMessageW(v28, 0x151u, v33, 3LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v69);
        }
        v35 = GetFileExplorerDefaultNavigationTarget() - 1;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 != 1 || v33 == -1 )
              goto LABEL_54;
            v37 = v33;
          }
          else
          {
            v37 = v30;
          }
        }
        else
        {
          v37 = v32;
        }
        SendMessageW(v28, 0x14Eu, v37, 0LL);
      }
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
LABEL_55:
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x860u);
      v62[11] = LoadImageW(Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(a1, -20) & 0x400000) != 0 )
        MirrorIcon(v62 + 11, 0LL);
      if ( v62[11] )
      {
        SendDlgItemMessageW(a1, 30087, 0x170u, v62[11], 0LL);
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
  if ( v11 == 1 )
  {
    if ( (unsigned __int16)v66 > 0x7597u )
    {
      if ( (unsigned __int16)v66 >= 0x7598u )
      {
        if ( (unsigned __int16)v66 > 0x7599u )
        {
          if ( (unsigned __int16)v66 == 30107 )
          {
            v14 = GetDlgItem(a1, 30108);
            SendMessageW(v14, 0x14Eu, 0LL, 0LL);
            CheckRBtnAndSetIcon(a1, 30100, 30101, 30100, (struct FOLDEROPTDATA *)v8, 1);
            CheckRBtnAndSetIcon(a1, 30102, 30103, 30103, (struct FOLDEROPTDATA *)v8, 1);
            CheckRadioButton(a1, 30104, 30105, 30104);
            v15 = GetDlgItem(a1, 30104);
            EnableWindow(v15, 0);
            v16 = GetDlgItem(a1, 30105);
            EnableWindow(v16, 0);
            CheckDlgButton(a1, 30084, 1u);
            CheckDlgButton(a1, 30085, 1u);
          }
          else if ( (unsigned __int16)v66 != 30108 || WORD1(v66) != 1 )
          {
            return 0LL;
          }
        }
        goto LABEL_23;
      }
    }
    else
    {
      if ( (unsigned __int16)v66 >= 0x7596u )
      {
        if ( !WORD1(v66) )
        {
          v12 = GetDlgItem(a1, 30104);
          EnableWindow(v12, (_WORD)v66 == 30102);
          v13 = GetDlgItem(a1, 30105);
          EnableWindow(v13, (_WORD)v66 == 30102);
        }
        goto LABEL_15;
      }
      if ( (unsigned __int16)v66 >= 0x7584u )
      {
        if ( (unsigned __int16)v66 <= 0x7585u )
        {
LABEL_23:
          Parent = GetParent(a1);
          SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
          return 0LL;
        }
        if ( (unsigned __int16)v66 == 30086 )
        {
          HomeFolderSettings::Clear();
        }
        else if ( (unsigned __int16)v66 > 0x7593u )
        {
LABEL_15:
          CheckRBtnAndSetIcon(a1, 0, 0, (unsigned __int16)v66, (struct FOLDEROPTDATA *)v8, 0);
          goto LABEL_23;
        }
      }
    }
  }
  return 0LL;
}
