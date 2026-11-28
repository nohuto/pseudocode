/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA70C
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x1802CB45C (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z @ 0x1802C1BE0 (--$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1802C20EC (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802C2B1C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x1802C352C (-ShouldPowershellReplaceCmd@@YA_NXZ.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1802C4828 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x1802C9E84 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  wil::ReportingKind v2; // edx
  bool v3; // cl
  HRESULT psiContainer; // edi
  unsigned __int64 v5; // r8
  IShellItem *ptr; // rbx
  IShellItem *v7; // rbx
  __int64 v8; // rcx
  HMENU__ *PopupMenu; // rax
  UINT_PTR celem; // r14
  wchar_t *pszStringData; // rbx
  HMENU__ *v12; // rax
  unsigned __int16 v13; // r8
  const WCHAR *cchStringData; // r15
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IShellItem> spRootCommandsFolderItem; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spLocalAppDataItem; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spDefaultProfileCommandsFolderItem; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spUsersProfileItem; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiFolder; // [rsp+58h] [rbp-B0h] BYREF
  IShellItem2 *dwVal; // [rsp+60h] [rbp-A8h] OVERLAPPED BYREF
  unsigned int pdwData[2]; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUsrProfileLocalWinXPath; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDefProfileLocalWinXPath; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> > spCommand; // [rsp+A0h] [rbp-68h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spShutdownName; // [rsp+A8h] [rbp-60h] BYREF
  CShallowContainerIterator itemIterator; // [rsp+C0h] [rbp-48h] BYREF
  _SHFILEOPSTRUCTW sFileOp; // [rsp+E0h] [rbp-28h] BYREF
  wchar_t szzDefProfileLocalWinXPath[264]; // [rsp+120h] [rbp+18h] BYREF
  wchar_t szzUsrProfileLocalWinXPath[268]; // [rsp+330h] [rbp+228h] BYREF

  this->_fReplacePrimaryCommandsWithSecondary = ShouldPowershellReplaceCmd() == 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowCommandPromptOnWinX) )
  {
    this->_fReplacePrimaryCommandsWithSecondary = 1;
  }
  else if ( SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"DontUsePowerShellOnWinX",
              pdwData) >= 0 )
  {
    this->_fReplacePrimaryCommandsWithSecondary = pdwData[0] != 0;
  }
  if ( this->_rgIsDeduplicatedItemAdded <= &this->_rgIsDeduplicatedItemAdded[4] )
    memset_0(
      this->_rgIsDeduplicatedItemAdded,
      0,
      &this->_rgIsDeduplicatedItemAdded[4] >= this->_rgIsDeduplicatedItemAdded ? 4 : 0);
  spDefaultProfileCommandsFolderItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDefaultProfileCommandsFolderItem);
  psiContainer = SHGetKnownFolderItem(
                   &FOLDERID_LocalAppData,
                   KF_FLAG_DEFAULT,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&spDefaultProfileCommandsFolderItem.ptr_);
  if ( psiContainer >= 0 )
  {
    spLocalAppDataItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLocalAppDataItem);
    psiContainer = SHCreateItemFromRelativeName(
                     spDefaultProfileCommandsFolderItem.ptr_,
                     L"Microsoft\\Windows\\WinX",
                     0LL,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&spLocalAppDataItem.ptr_);
    if ( psiContainer == -2147024894 )
    {
      spsiFolder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFolder);
      psiContainer = SHGetKnownFolderItem(
                       &FOLDERID_UserProfiles,
                       KF_FLAG_DEFAULT,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&spsiFolder.ptr_);
      if ( psiContainer >= 0 )
      {
        spUsersProfileItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spUsersProfileItem);
        psiContainer = SHCreateItemFromRelativeName(
                         spsiFolder.ptr_,
                         L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                         0LL,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)&spUsersProfileItem.ptr_);
        if ( psiContainer >= 0 )
        {
          ptr = spUsersProfileItem.ptr_;
          spszDefProfileLocalWinXPath._cchStringData = 0LL;
          spszDefProfileLocalWinXPath._cchStringDataCapacity = 0LL;
          spCommand.ptr_ = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDefProfileLocalWinXPath._cchStringData);
          spszDefProfileLocalWinXPath._cchStringDataCapacity = -1LL;
          spCommand.ptr_ = (CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *)-1LL;
          psiContainer = ptr->GetDisplayName(
                           ptr,
                           SIGDN_FILESYSPATH,
                           (wchar_t **)&spszDefProfileLocalWinXPath._cchStringData);
          if ( psiContainer >= 0 )
          {
            memset_0(&szzDefProfileLocalWinXPath[4], 0, 0x208uLL);
            if ( wcscpy_s(
                   &szzDefProfileLocalWinXPath[4],
                   0x104uLL,
                   (const wchar_t *)spszDefProfileLocalWinXPath._cchStringData) )
            {
              psiContainer = -2147467259;
            }
            else
            {
              v7 = spDefaultProfileCommandsFolderItem.ptr_;
              spszUsrProfileLocalWinXPath._cchStringData = 0LL;
              spszUsrProfileLocalWinXPath._cchStringDataCapacity = 0LL;
              spszDefProfileLocalWinXPath._pszStringData = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUsrProfileLocalWinXPath._cchStringData);
              spszUsrProfileLocalWinXPath._cchStringDataCapacity = -1LL;
              spszDefProfileLocalWinXPath._pszStringData = (wchar_t *)-1LL;
              psiContainer = v7->GetDisplayName(
                               v7,
                               SIGDN_FILESYSPATH,
                               (wchar_t **)&spszUsrProfileLocalWinXPath._cchStringData);
              if ( psiContainer >= 0 )
              {
                memset_0(&szzUsrProfileLocalWinXPath[4], 0, 0x208uLL);
                if ( swprintf_s(
                       &szzUsrProfileLocalWinXPath[4],
                       0x104uLL,
                       L"%s\\%s",
                       spszUsrProfileLocalWinXPath._cchStringData,
                       L"Microsoft\\Windows\\WinX") <= 0
                  || (memset_0(&sFileOp.wFunc, 0, sizeof(_SHFILEOPSTRUCTW)),
                      LODWORD(sFileOp.pFrom) = 2,
                      sFileOp.pTo = &szzDefProfileLocalWinXPath[4],
                      *(_QWORD *)&sFileOp.fFlags = &szzUsrProfileLocalWinXPath[4],
                      LOWORD(sFileOp.hNameMappings) = 2564,
                      SHFileOperationW((LPSHFILEOPSTRUCTW)&sFileOp.wFunc)) )
                {
                  psiContainer = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLocalAppDataItem);
                  psiContainer = SHCreateItemFromRelativeName(
                                   spDefaultProfileCommandsFolderItem.ptr_,
                                   L"Microsoft\\Windows\\WinX",
                                   0LL,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)&spLocalAppDataItem.ptr_);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUsrProfileLocalWinXPath._cchStringData);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDefProfileLocalWinXPath._cchStringData);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spUsersProfileItem);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFolder);
    }
    if ( psiContainer >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator(
        (CShallowContainerIterator *)&itemIterator._psiContainer,
        spLocalAppDataItem.ptr_,
        0x20u);
      psiContainer = (HRESULT)itemIterator._psiContainer;
      if ( SLODWORD(itemIterator._psiContainer) >= 0 )
      {
        dwVal = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dwVal);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&itemIterator._psiContainer, &dwVal) )
            break;
          if ( this->_rgCommands._celem )
            CLauncherTipContextMenu::_AddSeparator(this);
          psiContainer = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, dwVal);
          if ( psiContainer < 0 )
            break;
          if ( this->_fTasksCancelled )
          {
            psiContainer = -2147467260;
            break;
          }
          psiContainer = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dwVal);
      }
      v8 = *(_QWORD *)&itemIterator._enumFlags;
      *(_QWORD *)&itemIterator._enumFlags = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      SafeRelease<IShellItemArray>((IQueryAssociations **)&itemIterator._penum);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLocalAppDataItem);
  }
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v3, v2, v5);
  if ( psiContainer >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    this->_hMenu = PopupMenu;
    if ( PopupMenu )
    {
      psiContainer = 0;
    }
    else
    {
      psiContainer = ResultFromKnownLastError();
      if ( psiContainer < 0 )
        goto LABEL_56;
    }
    celem = this->_rgCommands._celem;
    if ( celem )
    {
      do
      {
        spShutdownName._pszStringData = (wchar_t *)this->_rgCommands._parray[celem - 1].ptr_;
        pszStringData = spShutdownName._pszStringData;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spShutdownName);
        AppendMenuW(
          this->_hMenu,
          *((_BYTE *)pszStringData + 8) != 0 ? 0x800 : 0,
          celem,
          *((LPCWSTR *)pszStringData + 2));
        if ( celem == 2 )
        {
          v12 = CreatePopupMenu();
          this->_hMenuShutdown = v12;
          psiContainer = v12 ? 0 : ResultFromKnownLastError();
          if ( psiContainer >= 0 )
          {
            spShutdownName._cchStringData = 0LL;
            spShutdownName._cchStringDataCapacity = 0LL;
            *(_QWORD *)&itemIterator._hr = 0LL;
            cchStringData = 0LL;
            psiContainer = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HMODULE)&LInf,
                   0x2AB2u,
                   v13,
                   (const wchar_t **)&spszUsrProfileLocalWinXPath._pszStringData,
                   (unsigned __int16 *)&spRootCommandsFolderItem.ptr_ + 2) )
            {
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spShutdownName._cchStringData,
                      spszUsrProfileLocalWinXPath._pszStringData,
                      WORD2(spRootCommandsFolderItem.ptr_));
              cchStringData = (const WCHAR *)spShutdownName._cchStringData;
              psiContainer = v15;
            }
            if ( psiContainer >= 0 )
              AppendMenuW(this->_hMenu, 0x10u, LODWORD(this->_hMenuShutdown), cchStringData);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spShutdownName._cchStringData);
          }
        }
        (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)pszStringData + 16LL))(pszStringData);
        --celem;
      }
      while ( celem );
      if ( ShouldPowershellReplaceCmd() )
      {
        LOBYTE(spRootCommandsFolderItem.ptr_) = !this->_fReplacePrimaryCommandsWithSecondary;
        CLauncherTelemetry::LauncherTipContextMenuDefaultConsole<bool>((wil::details::static_lazy<CommonStartTelemetryLogging> *)&spRootCommandsFolderItem);
      }
    }
  }
LABEL_56:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDefaultProfileCommandsFolderItem);
  return (unsigned int)psiContainer;
}
