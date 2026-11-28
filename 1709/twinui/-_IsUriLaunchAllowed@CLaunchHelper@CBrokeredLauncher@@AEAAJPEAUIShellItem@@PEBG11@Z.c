/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801AFD1C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     IsStartScreenFilterEnabled @ 0x18001E714 (IsStartScreenFilterEnabled.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801A73A8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801ACFA0 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801AE690 (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801AF76C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801AFC60 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180476458 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const wchar_t *pszAbsoluteUri,
        wchar_t *pszScheme,
        const wchar_t *pszHost)
{
  wchar_t *v5; // rsi
  const char *v10; // r9
  char v11; // r13
  HRESULT v12; // eax
  HRESULT IsFileLaunchAllowed; // eax
  HRESULT Error; // eax
  signed int Info; // eax
  HRESULT v16; // r14d
  signed int v17; // eax
  bool v18; // sf
  _MCGEN_TRACE_CONTEXT *v19; // rcx
  int Instance; // eax
  HRESULT v21; // eax
  unsigned int v22; // ecx
  HRESULT v23; // eax
  _MCGEN_TRACE_CONTEXT *v24; // rcx
  HANDLE FileW; // rax
  void *v26; // r14
  _MCGEN_TRACE_CONTEXT *v27; // rcx
  _MCGEN_TRACE_CONTEXT *v28; // rcx
  _MCGEN_TRACE_CONTEXT *v29; // rcx
  _MCGEN_TRACE_CONTEXT *v30; // rcx
  HRESULT v31; // eax
  const wchar_t *v32; // rdx
  HRESULT v33; // eax
  __int64 result; // rax
  char v35; // [rsp+40h] [rbp-158h]
  Microsoft::WRL::ComPtr<IAssociationArray> spaa; // [rsp+48h] [rbp-150h] BYREF
  unsigned int dwZone; // [rsp+50h] [rbp-148h] BYREF
  Microsoft::WRL::ComPtr<IInternetSecurityManager> spSecurityManager; // [rsp+58h] [rbp-140h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszFileSystemPath; // [rsp+60h] [rbp-138h] BYREF
  HRESULT hr; // [rsp+68h] [rbp-130h]
  CPropertyStoreHelper propStore; // [rsp+70h] [rbp-128h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+78h] [rbp-120h] BYREF
  wchar_t *v43; // [rsp+90h] [rbp-108h]
  _tagpropertykey v44; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-D8h]
  _FILE_REMOTE_PROTOCOL_INFO protocolInfo; // [rsp+D0h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v45 = -2LL;
  v5 = pszScheme;
  v43 = pszScheme;
  try
  {
    if ( (unsigned int)IsStartScreenFilterEnabled((_LOCKDOWN_FEATURE)this, pShellItem) )
    {
      this->_sqmStatus = InAssignedAccessMode;
      return 0LL;
    }
    spszFileSystemPath._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( pShellItem->GetDisplayName(pShellItem, SIGDN_FILESYSPATH, (wchar_t **)&spszFileSystemPath) >= 0 )
    {
      v11 = 1;
      if ( (unsigned int)IShellItem_IsFolder(pShellItem) )
        goto LABEL_17;
      propStore._pStore = 0LL;
      v12 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, pShellItem, GPS_FASTPROPERTIESONLY);
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x4ECu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
      memset(&spszFileExtension, 0, sizeof(spszFileExtension));
      v44 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
      spszFileExtension._cchStringData = -1LL;
      spszFileExtension._cchStringDataCapacity = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &propStore,
                  &v44,
                  &spszFileExtension._pszStringData) >= 0
        && spszFileExtension._pszStringData
        && *spszFileExtension._pszStringData )
      {
        IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                this,
                                pShellItem,
                                spszFileExtension._pszStringData,
                                this->_fDisplayApplicationPicker,
                                1);
        if ( IsFileLaunchAllowed < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x4F3u,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            IsFileLaunchAllowed);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
LABEL_17:
        v35 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(v5);
        if ( v35 || v11 )
        {
          if ( ImpersonateLoggedOnUser(this->_hCallerToken) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
          if ( Error < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x509u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              Error);
          Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(pszHost, (NETISO_ERROR_TYPE *)&spaa);
          v16 = Info;
          if ( Info > 0 )
            v16 = (unsigned __int16)Info | 0x80070000;
          hr = v16;
          v17 = NetworkIsolationDiagnoseConnectFailureAndGetInfo(pszHost, (NETISO_ERROR_TYPE *)&spaa);
          v18 = v17 < 0;
          if ( v17 > 0 )
            v18 = 1;
          if ( !v18 && LODWORD(spaa.ptr_) == 1 )
          {
            v16 = -2147024891;
            hr = -2147024891;
            OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF3u);
            if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
              McTemplateU0z(v19, &AssociationLaunch_UriLaunch_MissingIntranetCapability, pszAbsoluteUri);
            this->_sqmStatus = LackedPrivilege;
          }
          RevertToSelf();
          if ( v16 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x516u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v16);
        }
        spSecurityManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSecurityManager);
        Instance = CoCreateInstance(
                     &CLSID_InternetSecurityManager,
                     0LL,
                     1u,
                     &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                     (LPVOID *)&spSecurityManager.ptr_);
        if ( Instance < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x520u,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            Instance);
        v21 = spSecurityManager.ptr_->MapUrlToZone(spSecurityManager.ptr_, pszAbsoluteUri, &dwZone, 8193u);
        if ( v21 < 0 )
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x52Au, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v21);
        v22 = dwZone;
        if ( ((dwZone - 2) & 0xFFFFFFFD) == 0 )
        {
          v23 = spSecurityManager.ptr_->MapUrlToZone(spSecurityManager.ptr_, pszAbsoluteUri, &dwZone, 24577u);
          if ( v23 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x531u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v23);
          v22 = dwZone;
        }
        if ( !v22 )
        {
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF4u);
          if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
            McTemplateU0z(v24, &AssociationLaunch_UriLaunch_LocalZoneBlocked, pszAbsoluteUri);
          this->_sqmStatus = InvalidResource;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x539u,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            -2147024891);
        }
        if ( v22 == 1 )
        {
          if ( v11 )
          {
            FileW = CreateFileW(spszFileSystemPath._psz, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
            v26 = FileW;
            if ( FileW != (HANDLE)-1LL )
            {
              if ( GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, &protocolInfo, 0x74u) )
              {
                if ( (protocolInfo.Flags & 1) != 0 )
                {
                  OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF4u);
                  if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                    McTemplateU0z(v27, &AssociationLaunch_UriLaunch_LocalZoneBlocked, pszAbsoluteUri);
                  this->_sqmStatus = InvalidResource;
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    0x556u,
                    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    -2147024891);
                }
                CloseHandle(v26);
              }
              else
              {
                OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF4u);
                if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                  McTemplateU0z(v28, &AssociationLaunch_UriLaunch_LocalZoneBlocked, pszAbsoluteUri);
                this->_sqmStatus = InvalidResource;
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  0x55Fu,
                  "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  -2147024891);
              }
            }
          }
          if ( v35 || this->_fCallerHasIntranetCapability )
            goto LABEL_68;
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF3u);
          if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
            McTemplateU0z(v29, &AssociationLaunch_UriLaunch_MissingIntranetCapability, pszAbsoluteUri);
          this->_sqmStatus = LackedPrivilege;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x56Fu,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            -2147024891);
        }
        if ( v11 )
        {
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CF5u);
          if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
            McTemplateU0z(v30, &AssociationLaunch_UriLaunch_UntrustedFileBlocked, pszAbsoluteUri);
          this->_sqmStatus = InvalidResource;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x57Fu,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            -2147024891);
        }
LABEL_68:
        if ( !CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(v43) )
        {
          spaa.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
          v31 = pShellItem->BindToHandler(
                  pShellItem,
                  0LL,
                  &BHID_AssociationArray,
                  &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                  (void **)&spaa);
          if ( v31 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x586u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v31);
          if ( IsVerbHandlerAppxPackaged(spaa.ptr_, v32) )
            v33 = 0;
          else
            v33 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
          if ( v33 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x587u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSecurityManager);
        CoTaskMemFree(spszFileSystemPath._psz);
        return 0LL;
      }
      pszHost = (const wchar_t *)2147942487LL;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&LInf, 0x2CF0u);
      v5 = (wchar_t *)256;
      if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_UriLaunch_MissingFileExtension);
      this->_sqmStatus = DangerousType;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x4FAu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    }
    v11 = 0;
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x591u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v10);
  }
  return result;
}
