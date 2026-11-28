/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x18022FA38
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x180230788 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800AB40C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z @ 0x1802262EC (--$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180226BA4 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802276DC (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802280FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x180228274 (-ShouldPowershellReplaceCmd@@YA_NXZ.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x180229518 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x18022F1B4 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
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
  __int64 v15; // r9
  signed int v16; // eax
  unsigned __int16 v18[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+48h] [rbp-C0h] BYREF
  void *v21; // [rsp+50h] [rbp-B8h] BYREF
  IShellItem *v22; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem2 *v23; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v24[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  wchar_t *Source; // [rsp+90h] [rbp-78h] BYREF
  __int64 v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v33[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v34; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-30h]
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
              v24) >= 0 )
  {
    *((_BYTE *)this + 337) = v24[0] != 0;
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
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v22);
      if ( Error >= 0 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        Error = SHCreateItemFromRelativeName(
                  v22,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v21);
        if ( Error >= 0 )
        {
          v6 = v21;
          Source = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
          v30 = -1LL;
          v31 = -1LL;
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
              v26 = 0LL;
              v27 = 0LL;
              v28 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
              v27 = -1LL;
              v28 = -1LL;
              Error = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v7->lpVtbl->GetDisplayName)(
                        v7,
                        2147844096LL,
                        &v26);
              if ( Error >= 0 )
              {
                memset_0(Buffer, 0, 0x208uLL);
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v26, L"Microsoft\\Windows\\WinX") <= 0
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
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v34, ppv, 32);
      Error = v34;
      if ( v34 >= 0 )
      {
        v23 = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v34, &v23) )
            break;
          if ( *((_QWORD *)this + 22) )
            CLauncherTipContextMenu::_AddSeparator(this);
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, (struct IShellItem *)v23);
          if ( Error < 0 )
            break;
          if ( *((_BYTE *)this + 314) )
          {
            Error = -2147467260;
            break;
          }
          Error = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
      v8 = v36;
      v36 = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      SafeRelease<IShellItemArray>(&v35);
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
        v32 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v10 - 8);
        v11 = v32;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v32);
        AppendMenuW(*((HMENU *)this + 40), *(_BYTE *)(v11 + 8) != 0 ? 0x800 : 0, v10, *(LPCWSTR *)(v11 + 16));
        if ( v10 == 2 )
        {
          v12 = CreatePopupMenu();
          *((_QWORD *)this + 41) = v12;
          Error = v12 ? 0 : ResultFromKnownLastError();
          if ( Error >= 0 )
          {
            memset(v33, 0, sizeof(v33));
            v14 = 0LL;
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x2AB2u,
                   v13,
                   (const unsigned __int16 **)&v25,
                   &v18[2]) )
            {
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v33,
                      (__int64)v25,
                      v18[2],
                      v15);
              v14 = (const WCHAR *)v33[0];
              Error = v16;
            }
            if ( Error >= 0 )
              AppendMenuW(*((HMENU *)this + 40), 0x10u, *((unsigned int *)this + 82), v14);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        --v10;
      }
      while ( v10 );
      if ( ShouldPowershellReplaceCmd() )
      {
        LOBYTE(v18[0]) = *((_BYTE *)this + 337) == 0;
        CLauncherTelemetry::LauncherTipContextMenuDefaultConsole<bool>((unsigned __int8 *)v18);
      }
    }
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)Error;
}
