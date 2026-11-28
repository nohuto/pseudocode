/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BBB2C
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x1802BC944 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A47F4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180121D98 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z @ 0x1802B1A54 (--$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1802B2068 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802B2CB4 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802B3734 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x1802B3794 (-ShouldPowershellReplaceCmd@@YA_NXZ.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1802B4D28 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x1802BB244 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int Error; // edi
  __int64 v5; // r8
  void *v6; // rbx
  IShellItem *v7; // rbx
  __int64 v8; // rcx
  HMENU PopupMenu; // rax
  UINT_PTR v10; // r14
  __int64 v11; // rbx
  HMENU v12; // rax
  __int64 v13; // r8
  const WCHAR *v14; // r15
  signed int v15; // eax
  unsigned __int16 v17[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+48h] [rbp-C0h] BYREF
  void *v20; // [rsp+50h] [rbp-B8h] BYREF
  IShellItem *v21; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem2 *v22; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v23[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  wchar_t *Source; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  __int64 v31; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v32[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v33; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-30h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t Destination[264]; // [rsp+128h] [rbp+20h] BYREF
  wchar_t Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  *((_BYTE *)this + 337) = ShouldPowershellReplaceCmd() == 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowCommandPromptOnWinX) )
  {
    *((_BYTE *)this + 337) = 1;
  }
  else if ( SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (const WCHAR *)L"DontUsePowerShellOnWinX",
              v23) >= 0 )
  {
    *((_BYTE *)this + 337) = v23[0] != 0;
  }
  if ( (char *)this + 338 <= (char *)this + 342 )
    memset_0((char *)this + 338, 0, (char *)this + 342 >= (char *)this + 338 ? 4 : 0);
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  Error = SHGetKnownFolderItem(
            &FOLDERID_LocalAppData,
            KF_FLAG_DEFAULT,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&psiParent);
  if ( Error >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Error = SHCreateItemFromRelativeName(
              psiParent,
              L"Microsoft\\Windows\\WinX",
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
    if ( Error == -2147024894 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v21);
      if ( Error >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        Error = SHCreateItemFromRelativeName(
                  v21,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v20);
        if ( Error >= 0 )
        {
          v6 = v20;
          Source = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
          v29 = -1LL;
          v30 = -1LL;
          Error = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v6 + 40LL))(
                    v6,
                    2147844096LL,
                    &Source);
          if ( Error >= 0 )
          {
            memset_0(Destination, 0, 0x208uLL);
            if ( wcscpy_s(Destination, 0x104uLL, Source) )
            {
              Error = -2147467259;
            }
            else
            {
              v7 = psiParent;
              v25 = 0LL;
              v26 = 0LL;
              v27 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
              v26 = -1LL;
              v27 = -1LL;
              Error = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v7->lpVtbl->GetDisplayName)(
                        v7,
                        2147844096LL,
                        &v25);
              if ( Error >= 0 )
              {
                memset_0(Buffer, 0, 0x208uLL);
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v25, L"Microsoft\\Windows\\WinX") <= 0
                  || (memset_0(&FileOp, 0, sizeof(FileOp)),
                      FileOp.wFunc = 2,
                      FileOp.pFrom = (PCZZWSTR)Destination,
                      FileOp.pTo = (PCZZWSTR)Buffer,
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  Error = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  Error = SHCreateItemFromRelativeName(
                            psiParent,
                            L"Microsoft\\Windows\\WinX",
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&ppv);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v33, ppv, 32);
      Error = v33;
      if ( v33 >= 0 )
      {
        v22 = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v33, &v22) )
            break;
          if ( *((_QWORD *)this + 22) )
            CLauncherTipContextMenu::_AddSeparator(this);
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, (struct IShellItem *)v22);
          if ( Error < 0 )
            break;
          if ( *((_BYTE *)this + 314) )
          {
            Error = -2147467260;
            break;
          }
          Error = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      v8 = v35;
      v35 = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      SafeRelease<IShellItemArray>(&v34);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v3, v2, v5);
  if ( Error >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    *((_QWORD *)this + 40) = PopupMenu;
    if ( PopupMenu )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_56;
    }
    v10 = *((_QWORD *)this + 22);
    if ( v10 )
    {
      do
      {
        v31 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v10 - 8);
        v11 = v31;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v31);
        AppendMenuW(*((HMENU *)this + 40), *(_BYTE *)(v11 + 8) != 0 ? 0x800 : 0, v10, *(LPCWSTR *)(v11 + 16));
        if ( v10 == 2 )
        {
          v12 = CreatePopupMenu();
          *((_QWORD *)this + 41) = v12;
          Error = v12 ? 0 : ResultFromKnownLastError();
          if ( Error >= 0 )
          {
            memset(v32, 0, sizeof(v32));
            v14 = 0LL;
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x2AB2u,
                   v13,
                   (const unsigned __int16 **)&v24,
                   &v17[2]) )
            {
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v32,
                      (__int64)v24,
                      v17[2]);
              v14 = (const WCHAR *)v32[0];
              Error = v15;
            }
            if ( Error >= 0 )
              AppendMenuW(*((HMENU *)this + 40), 0x10u, *((unsigned int *)this + 82), v14);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        --v10;
      }
      while ( v10 );
      if ( ShouldPowershellReplaceCmd() )
      {
        LOBYTE(v17[0]) = *((_BYTE *)this + 337) == 0;
        LauncherTipContextMenuTelemetry::LauncherTipContextMenuDefaultConsole<bool>((unsigned __int8 *)v17);
      }
    }
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)Error;
}
