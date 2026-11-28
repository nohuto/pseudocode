/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1800EE148
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800EB6D4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800E4D18 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800E52C8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800E5A14 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1800EB544 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1800ECBBC (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1800EDBC4 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1800EE08C (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803B0FA4 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const WCHAR *wszServerName)
{
  const WCHAR *v5; // rsi
  const char *v10; // r9
  void *v11; // r14
  char v12; // r13
  int v13; // eax
  int IsFileLaunchAllowed; // eax
  signed int Error; // eax
  signed int Info; // eax
  signed int v17; // r14d
  signed int v18; // eax
  bool v19; // sf
  __int64 v20; // rcx
  HRESULT v21; // eax
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  HANDLE FileW; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  int v33; // eax
  __int64 result; // rax
  char v35; // [rsp+40h] [rbp-158h]
  NETISO_ERROR_TYPE netIsoError[2]; // [rsp+48h] [rbp-150h] BYREF
  int v37; // [rsp+50h] [rbp-148h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-140h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-138h] BYREF
  int v40; // [rsp+68h] [rbp-130h]
  __int64 v41; // [rsp+70h] [rbp-128h] BYREF
  unsigned __int16 *v42; // [rsp+78h] [rbp-120h] BYREF
  __int64 v43; // [rsp+80h] [rbp-118h]
  __int64 v44; // [rsp+88h] [rbp-110h]
  LPCWCH lpString1; // [rsp+90h] [rbp-108h]
  PROPERTYKEY v46; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-D8h]
  _BYTE FileInformation[128]; // [rsp+D0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v47 = -2LL;
  v5 = a4;
  lpString1 = a4;
  try
  {
    v11 = 0LL;
    if ( IsStartScreenFilterEnabled() )
    {
      *((_DWORD *)this + 23) = 7;
      return 0LL;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
    {
      v12 = 1;
      if ( (unsigned int)IShellItem_IsFolder(a2) )
        goto LABEL_17;
      v41 = 0LL;
      v13 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v41, a2, 8u);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1291LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v13);
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v46 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      v43 = -1LL;
      v44 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v41, (__int128 *)&v46, &v42) >= 0
        && v42
        && *v42 )
      {
        IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                this,
                                a2,
                                v42,
                                *((_BYTE *)this + 84),
                                1);
        if ( IsFileLaunchAllowed < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1298LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)IsFileLaunchAllowed);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v41);
LABEL_17:
        v35 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(v5);
        if ( v35 || v12 )
        {
          if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 6)) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
          if ( Error < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1320LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)Error);
          Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, netIsoError);
          v17 = Info;
          if ( Info > 0 )
            v17 = (unsigned __int16)Info | 0x80070000;
          v40 = v17;
          v18 = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, netIsoError);
          v19 = v18 < 0;
          if ( v18 > 0 )
            v19 = 1;
          if ( !v19 && netIsoError[0] == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
          {
            v17 = -2147024891;
            v40 = -2147024891;
            OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
              McTemplateU0z(v20, (__int64)&AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
            *((_DWORD *)this + 23) = 4;
          }
          RevertToSelf();
          if ( v17 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1333LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v17);
          v11 = 0LL;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v21 = CoCreateInstance(
                &CLSID_InternetSecurityManager,
                0LL,
                1u,
                &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                &ppv);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1343LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v21);
        v22 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *, __int64))(*(_QWORD *)ppv + 40LL))(
                ppv,
                a3,
                &v37,
                8193LL);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1353LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v22);
        v23 = v37;
        if ( ((v37 - 2) & 0xFFFFFFFD) == 0 )
        {
          v24 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *, __int64))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a3,
                  &v37,
                  24577LL);
          if ( v24 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1360LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v24);
          v23 = v37;
        }
        if ( !v23 )
        {
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
            McTemplateU0z(v25, (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
          *((_DWORD *)this + 23) = 5;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1368LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)0x80070005LL);
        }
        if ( v23 != 1 )
          goto LABEL_66;
        if ( v12 )
        {
          FileW = CreateFileW((LPCWSTR)pv, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
          v11 = FileW;
          if ( FileW != (HANDLE)-1LL )
          {
            if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
            {
LABEL_63:
              OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                McTemplateU0z(v29, (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
              *((_DWORD *)this + 23) = 5;
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1406LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)0x80070005LL);
LABEL_66:
              if ( v12 )
              {
                OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF5u);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                  McTemplateU0z(v30, (__int64)&AssociationLaunch_UriLaunch_UntrustedFileBlocked, a3);
                *((_DWORD *)this + 23) = 5;
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1438LL,
                  (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  (const char *)0x80070005LL);
              }
              goto LABEL_70;
            }
            if ( (FileInformation[16] & 1) != 0 )
            {
              OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
                McTemplateU0z(v27, (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
              *((_DWORD *)this + 23) = 5;
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1397LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)0x80070005LL);
            }
            CloseHandle(v11);
          }
          v11 = 0LL;
        }
        if ( v35 || *((_BYTE *)this + 80) )
        {
LABEL_70:
          if ( !CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(lpString1) )
          {
            *(_QWORD *)netIsoError = v11;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)netIsoError);
            v31 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, NETISO_ERROR_TYPE *))a2->lpVtbl->BindToHandler)(
                    a2,
                    0LL,
                    &BHID_AssociationArray,
                    &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
                    netIsoError);
            if ( v31 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1445LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v31);
            if ( IsVerbHandlerAppxPackaged(*(struct IAssociationArray **)netIsoError, v32) )
              v33 = (int)v11;
            else
              v33 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
            if ( v33 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1446LL,
                (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v33);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)netIsoError);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          CoTaskMemFree(pv);
          return 0LL;
        }
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
          McTemplateU0z(v28, (__int64)&AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
        *((_DWORD *)this + 23) = 4;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1422LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)0x80070005LL);
        goto LABEL_63;
      }
      wszServerName = (const WCHAR *)2147942487LL;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF0u);
      v5 = (const WCHAR *)256;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
        McTemplateU0(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&AssociationLaunch_UriLaunch_MissingFileExtension);
      *((_DWORD *)this + 23) = 1;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1305LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL);
    }
    v12 = 0;
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B0,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v10);
  }
  return result;
}
