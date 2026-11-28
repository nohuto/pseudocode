/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015BF24 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015C3F0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015CB70 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161F30 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162C70 (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180163D54 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180417724 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const _GUID *pszAbsoluteUri,
        wchar_t *pszScheme,
        const wchar_t *pszHost)
{
  char v10; // di
  char v11; // r13
  HRESULT v12; // eax
  wchar_t *v13; // rdx
  HRESULT IsFileLaunchAllowed; // eax
  const _GUID *v15; // r8
  IAssociationArray *v16; // r14
  HRESULT Error; // eax
  signed int Info; // eax
  HRESULT v19; // r14d
  signed int v20; // eax
  bool v21; // sf
  int Instance; // eax
  HRESULT v23; // eax
  unsigned int v24; // ecx
  HRESULT v25; // eax
  IAssociationArray *FileW; // rax
  HRESULT v27; // eax
  const wchar_t *v28; // rdx
  HRESULT v29; // eax
  char v31; // [rsp+40h] [rbp-158h]
  Microsoft::WRL::ComPtr<IAssociationArray> spaa; // [rsp+48h] [rbp-150h] BYREF
  unsigned int dwZone; // [rsp+50h] [rbp-148h] BYREF
  Microsoft::WRL::ComPtr<IInternetSecurityManager> spSecurityManager; // [rsp+58h] [rbp-140h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszFileSystemPath; // [rsp+60h] [rbp-138h] BYREF
  HRESULT hr; // [rsp+68h] [rbp-130h]
  CPropertyStoreHelper propStore; // [rsp+70h] [rbp-128h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+78h] [rbp-120h] BYREF
  wchar_t *v39; // [rsp+90h] [rbp-108h]
  _tagpropertykey v40; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-D8h]
  _FILE_REMOTE_PROTOCOL_INFO protocolInfo; // [rsp+D0h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v41 = -2LL;
  v39 = pszScheme;
  v10 = 0;
  if ( IsLaunchApiDisabledByLockdown() )
  {
    this->_sqmStatus = InAssignedAccessMode;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x6F3u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    return LODWORD(spaa.ptr_);
  }
  spszFileSystemPath._psz = 0LL;
  CoTaskMemFree(0LL);
  if ( pShellItem->GetDisplayName(pShellItem, SIGDN_FILESYSPATH, (wchar_t **)&spszFileSystemPath) < 0 )
    goto LABEL_15;
  v10 = 1;
  v11 = 1;
  if ( (unsigned int)IShellItem_IsFolder(pShellItem) )
    goto LABEL_16;
  propStore._pStore = 0LL;
  v12 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, pShellItem, GPS_FASTPROPERTIESONLY);
  v13 = 0LL;
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x650u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
  spszFileExtension._pszStringData = v13;
  spszFileExtension._cchStringData = (unsigned __int64)v13;
  spszFileExtension._cchStringDataCapacity = (unsigned __int64)v13;
  v40 = PKEY_FileExtension;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
  spszFileExtension._cchStringData = -1LL;
  spszFileExtension._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore,
              &v40,
              &spszFileExtension._pszStringData) < 0
    || !spszFileExtension._pszStringData
    || !*spszFileExtension._pszStringData )
  {
    pszHost = (const wchar_t *)2147942487LL;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF0u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_UriLaunch_MissingFileExtension, v15);
    this->_sqmStatus = DangerousType;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x65Eu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024809);
LABEL_15:
    v11 = v10;
    goto LABEL_16;
  }
  IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                          this,
                          pShellItem,
                          spszFileExtension._pszStringData,
                          this->_fDisplayApplicationPicker,
                          1);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x657u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      IsFileLaunchAllowed);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
LABEL_16:
  v31 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(pszScheme);
  v16 = 0LL;
  if ( v31 || v11 )
  {
    if ( ImpersonateLoggedOnUser(this->_hCallerToken) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x66Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Error);
    Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(pszHost, (NETISO_ERROR_TYPE *)&spaa);
    v19 = Info;
    if ( Info > 0 )
      v19 = (unsigned __int16)Info | 0x80070000;
    hr = v19;
    v20 = NetworkIsolationDiagnoseConnectFailureAndGetInfo(pszHost, (NETISO_ERROR_TYPE *)&spaa);
    v21 = v20 < 0;
    if ( v20 > 0 )
      v21 = 1;
    if ( !v21 && LODWORD(spaa.ptr_) == 1 )
    {
      v19 = -2147024891;
      hr = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF3u);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
        McTemplateU0z(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &AssociationLaunch_UriLaunch_MissingIntranetCapability,
          pszAbsoluteUri);
      this->_sqmStatus = LackedPrivilege;
    }
    RevertToSelf();
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x67Au, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
    v16 = 0LL;
  }
  spSecurityManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSecurityManager);
  Instance = CoCreateInstance(
               &CLSID_InternetSecurityManager,
               0LL,
               1u,
               &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
               (LPVOID *)&spSecurityManager.ptr_);
  if ( Instance < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x684u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Instance);
  v23 = spSecurityManager.ptr_->MapUrlToZone(spSecurityManager.ptr_, (const wchar_t *)pszAbsoluteUri, &dwZone, 8193u);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x68Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v23);
  v24 = dwZone;
  if ( ((dwZone - 2) & 0xFFFFFFFD) == 0 )
  {
    v25 = spSecurityManager.ptr_->MapUrlToZone(spSecurityManager.ptr_, (const wchar_t *)pszAbsoluteUri, &dwZone, 24577u);
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x695u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v25);
    v24 = dwZone;
  }
  if ( !v24 )
  {
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF4u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_UriLaunch_LocalZoneBlocked, pszAbsoluteUri);
    this->_sqmStatus = InvalidResource;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x69Du,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
  }
  if ( v24 != 1 )
    goto LABEL_65;
  if ( v11 )
  {
    FileW = (IAssociationArray *)CreateFileW(spszFileSystemPath._psz, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
    v16 = FileW;
    if ( FileW != (IAssociationArray *)-1LL )
    {
      if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, &protocolInfo, 0x74u) )
      {
LABEL_62:
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF4u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
          McTemplateU0z(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &AssociationLaunch_UriLaunch_LocalZoneBlocked,
            pszAbsoluteUri);
        this->_sqmStatus = InvalidResource;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x6C3u,
          "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          -2147024891);
LABEL_65:
        if ( v11 )
        {
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF5u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
            McTemplateU0z(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &AssociationLaunch_UriLaunch_UntrustedFileBlocked,
              pszAbsoluteUri);
          this->_sqmStatus = InvalidResource;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x6E3u,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            -2147024891);
        }
        goto LABEL_69;
      }
      if ( (protocolInfo.Flags & 1) != 0 )
      {
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF4u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
          McTemplateU0z(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &AssociationLaunch_UriLaunch_LocalZoneBlocked,
            pszAbsoluteUri);
        this->_sqmStatus = InvalidResource;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x6BAu,
          "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          -2147024891);
      }
      CloseHandle(v16);
    }
    v16 = 0LL;
  }
  if ( !v31 && !this->_fCallerHasIntranetCapability )
  {
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF3u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      McTemplateU0z(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &AssociationLaunch_UriLaunch_MissingIntranetCapability,
        pszAbsoluteUri);
    this->_sqmStatus = LackedPrivilege;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x6D3u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    goto LABEL_62;
  }
LABEL_69:
  if ( !CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(v39) )
  {
    spaa.ptr_ = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaa);
    v27 = pShellItem->BindToHandler(
            pShellItem,
            0LL,
            &BHID_AssociationArray,
            &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
            (void **)&spaa);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x6EAu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v27);
    if ( IsVerbHandlerAppxPackaged(spaa.ptr_, v28) )
      v29 = (int)v16;
    else
      v29 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x6EBu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaa);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSecurityManager);
  CoTaskMemFree(spszFileSystemPath._psz);
  return 0LL;
}
