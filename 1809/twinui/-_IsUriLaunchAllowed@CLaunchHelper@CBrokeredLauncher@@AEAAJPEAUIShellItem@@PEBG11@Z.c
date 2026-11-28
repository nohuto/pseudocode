/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180148088
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180145334 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18002215C (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180130A50 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18013DAC4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18013E0DC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180145198 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801468A8 (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180147A88 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180147FBC (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     IsCurrentUserAssignedAccessSingleApp @ 0x1803DD554 (IsCurrentUserAssignedAccessSingleApp.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803F3A8C (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const WCHAR *wszServerName)
{
  const WCHAR *v5; // r14
  unsigned int v9; // ebx
  char v10; // r13
  int v11; // eax
  int IsFileLaunchAllowed; // eax
  wil::details::in1diag3 *v13; // rcx
  signed int Error; // eax
  wil::details::in1diag3 *v15; // rcx
  signed int Info; // eax
  signed int v17; // eax
  bool v18; // sf
  __int64 v19; // rcx
  wil::details::in1diag3 *v20; // rcx
  HRESULT v21; // eax
  wil::details::in1diag3 *v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  int v25; // ecx
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  HANDLE FileW; // rax
  void *v29; // r14
  int v30; // eax
  const unsigned __int16 *v31; // rdx
  wil::details::in1diag3 *v32; // rcx
  int v33; // eax
  wil::details::in1diag3 *v34; // rcx
  const char *v35; // r9
  __int64 result; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  char v43; // [rsp+40h] [rbp-158h]
  NETISO_ERROR_TYPE netIsoError[2]; // [rsp+48h] [rbp-150h] BYREF
  int v45; // [rsp+50h] [rbp-148h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-140h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-138h] BYREF
  int v48; // [rsp+68h] [rbp-130h]
  __int64 v49; // [rsp+70h] [rbp-128h] BYREF
  unsigned __int16 *v50; // [rsp+78h] [rbp-120h] BYREF
  __int64 v51; // [rsp+80h] [rbp-118h]
  __int64 v52; // [rsp+88h] [rbp-110h]
  LPCWCH lpString1; // [rsp+90h] [rbp-108h]
  PROPERTYKEY v54; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-D8h]
  _BYTE FileInformation[128]; // [rsp+D0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v55 = -2LL;
  v5 = a4;
  lpString1 = a4;
  v9 = (unsigned int)wszServerName;
  try
  {
    if ( IsUserOOBEOrCredentialReset() || (unsigned int)IsCurrentUserAssignedAccessSingleApp() )
    {
LABEL_82:
      *((_DWORD *)this + 23) = 7;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1663LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070005LL);
      JUMPOUT(0x180148850LL);
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
    {
      v10 = 0;
      goto LABEL_13;
    }
    v10 = 1;
    if ( (unsigned int)IShellItem_IsFolder(a2) )
    {
LABEL_13:
      v43 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(v5);
      LODWORD(v5) = 0;
      if ( !v43 && !v10 )
      {
        v9 = -2147024891;
        goto LABEL_31;
      }
      if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 6)) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      v15 = retaddr;
      if ( Error >= 0 )
      {
        Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, netIsoError);
        LODWORD(v5) = Info;
        if ( Info > 0 )
          LODWORD(v5) = (unsigned __int16)Info | 0x80070000;
        v48 = (int)v5;
        v17 = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, netIsoError);
        v18 = v17 < 0;
        if ( v17 > 0 )
          v18 = 1;
        if ( v18 || netIsoError[0] != NETISO_ERROR_TYPE_PRIVATE_NETWORK )
        {
          v9 = -2147024891;
        }
        else
        {
          v9 = -2147024891;
          LODWORD(v5) = -2147024891;
          v48 = -2147024891;
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
            McTemplateU0z(v19, (__int64)&AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
          *((_DWORD *)this + 23) = 4;
        }
        RevertToSelf();
        v20 = retaddr;
        if ( (int)v5 >= 0 )
        {
LABEL_31:
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v21 = CoCreateInstance(
                  &CLSID_InternetSecurityManager,
                  0LL,
                  1u,
                  &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                  &ppv);
          v22 = retaddr;
          if ( v21 >= 0 )
          {
            v23 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *, __int64))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    a3,
                    &v45,
                    8193LL);
            v24 = retaddr;
            if ( v23 >= 0 )
            {
              v25 = v45;
              if ( ((v45 - 2) & 0xFFFFFFFD) != 0 )
                goto LABEL_36;
              v26 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *, __int64))(*(_QWORD *)ppv + 40LL))(
                      ppv,
                      a3,
                      &v45,
                      24577LL);
              v27 = retaddr;
              if ( v26 >= 0 )
              {
                v25 = v45;
LABEL_36:
                if ( v25 )
                {
                  if ( v25 != 1 )
                  {
                    if ( !v10 )
                      goto LABEL_47;
LABEL_77:
                    OriginateErrorWithResourceString(v9, (HINSTANCE)&_ImageBase, 0x2CF5u);
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                      McTemplateU0z(v42, (__int64)&AssociationLaunch_UriLaunch_UntrustedFileBlocked, a3);
                    *((_DWORD *)this + 23) = 5;
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      1647LL,
                      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                      (const char *)v9);
                    goto LABEL_80;
                  }
                  if ( !v10 )
                    goto LABEL_43;
                  FileW = CreateFileW((LPCWSTR)pv, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
                  v29 = FileW;
                  if ( FileW == (HANDLE)-1LL )
                    goto LABEL_43;
                  if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
                  {
LABEL_74:
                    OriginateErrorWithResourceString(v9, (HINSTANCE)&_ImageBase, 0x2CF4u);
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                      McTemplateU0z(v41, (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
                    *((_DWORD *)this + 23) = 5;
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      1615LL,
                      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                      (const char *)v9);
                    goto LABEL_77;
                  }
                  if ( (FileInformation[16] & 1) == 0 )
                  {
                    CloseHandle(v29);
LABEL_43:
                    if ( v43 || *((_BYTE *)this + 80) )
                    {
LABEL_47:
                      if ( CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(lpString1) )
                      {
LABEL_54:
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                        CoTaskMemFree(pv);
                        return 0LL;
                      }
                      *(_QWORD *)netIsoError = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)netIsoError);
                      v30 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, NETISO_ERROR_TYPE *))a2->lpVtbl->BindToHandler)(
                              a2,
                              0LL,
                              &BHID_AssociationArray,
                              &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
                              netIsoError);
                      v32 = retaddr;
                      if ( v30 >= 0 )
                      {
                        if ( IsVerbHandlerAppxPackaged(*(struct IAssociationArray **)netIsoError, v31) )
                          v33 = 0;
                        else
                          v33 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
                        v34 = retaddr;
                        if ( v33 >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)netIsoError);
                          goto LABEL_54;
                        }
                        goto LABEL_81;
                      }
LABEL_80:
                      wil::details::in1diag3::Throw_Hr(
                        v32,
                        1654LL,
                        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                        (const char *)(unsigned int)v30);
LABEL_81:
                      wil::details::in1diag3::Throw_Hr(
                        v34,
                        1655LL,
                        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                        (const char *)(unsigned int)v33);
                      goto LABEL_82;
                    }
                    goto LABEL_71;
                  }
LABEL_68:
                  OriginateErrorWithResourceString(v9, (HINSTANCE)&_ImageBase, 0x2CF4u);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                    McTemplateU0z(v39, (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
                  *((_DWORD *)this + 23) = 5;
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    1606LL,
                    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    (const char *)v9);
LABEL_71:
                  OriginateErrorWithResourceString(v9, (HINSTANCE)&_ImageBase, 0x2CF3u);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                    McTemplateU0z(v40, (__int64)&AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
                  *((_DWORD *)this + 23) = 4;
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    1631LL,
                    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    (const char *)v9);
                  goto LABEL_74;
                }
LABEL_65:
                OriginateErrorWithResourceString(v9, (HINSTANCE)&_ImageBase, 0x2CF4u);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                  McTemplateU0z(v38, (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
                *((_DWORD *)this + 23) = 5;
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1577LL,
                  (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  (const char *)v9);
                goto LABEL_68;
              }
LABEL_64:
              wil::details::in1diag3::Throw_Hr(
                v27,
                1569LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v26);
              goto LABEL_65;
            }
LABEL_63:
            wil::details::in1diag3::Throw_Hr(
              v24,
              1562LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v23);
            goto LABEL_64;
          }
LABEL_62:
          wil::details::in1diag3::Throw_Hr(
            v22,
            1552LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v21);
          goto LABEL_63;
        }
LABEL_61:
        wil::details::in1diag3::Throw_Hr(
          v20,
          1542LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_62;
      }
LABEL_60:
      wil::details::in1diag3::Throw_Hr(
        v15,
        1529LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Error);
      goto LABEL_61;
    }
    v49 = 0LL;
    v11 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v49, a2, 8u);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1500LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v50 = 0LL;
      v51 = 0LL;
      v52 = 0LL;
      v54 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
      v51 = -1LL;
      v52 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v49, (__int128 *)&v54, &v50) < 0
        || !v50
        || !*v50 )
      {
        goto LABEL_57;
      }
      IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                              this,
                              a2,
                              v50,
                              *((_BYTE *)this + 84),
                              1);
      v13 = retaddr;
      if ( IsFileLaunchAllowed >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v49);
        goto LABEL_13;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v13,
      1507LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)IsFileLaunchAllowed);
LABEL_57:
    v9 = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF0u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&AssociationLaunch_UriLaunch_MissingFileExtension,
        v37);
    *((_DWORD *)this + 23) = 1;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1514LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL);
    goto LABEL_60;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x682,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v35);
  }
  return result;
}
