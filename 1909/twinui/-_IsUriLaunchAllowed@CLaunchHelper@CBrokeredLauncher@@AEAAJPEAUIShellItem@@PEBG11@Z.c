/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801632F0
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A5CC0 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015B65C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015BB30 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?IsLaunchApiDisabledByLockdown@@YA_NXZ @ 0x18015C2D0 (-IsLaunchApiDisabledByLockdown@@YA_NXZ.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180161400 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162140 (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180162CE8 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180163224 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x18041C914 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const WCHAR *wszServerName)
{
  char v10; // di
  char v11; // r13
  int v12; // eax
  unsigned __int16 *v13; // rdx
  int IsFileLaunchAllowed; // eax
  __int64 v15; // r8
  void *v16; // r14
  signed int Error; // eax
  signed int Info; // eax
  signed int v19; // r14d
  signed int v20; // eax
  bool v21; // sf
  HRESULT v22; // eax
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  HANDLE FileW; // rax
  int v27; // eax
  const unsigned __int16 *v28; // rdx
  int v29; // eax
  char v31; // [rsp+40h] [rbp-158h]
  NETISO_ERROR_TYPE netIsoError[2]; // [rsp+48h] [rbp-150h] BYREF
  int v33; // [rsp+50h] [rbp-148h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-140h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-138h] BYREF
  int v36; // [rsp+68h] [rbp-130h]
  __int64 v37; // [rsp+70h] [rbp-128h] BYREF
  unsigned __int16 *v38; // [rsp+78h] [rbp-120h] BYREF
  __int64 v39; // [rsp+80h] [rbp-118h]
  __int64 v40; // [rsp+88h] [rbp-110h]
  LPCWCH lpString1; // [rsp+90h] [rbp-108h]
  PROPERTYKEY v42; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-D8h]
  _BYTE FileInformation[128]; // [rsp+D0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v43 = -2LL;
  lpString1 = a4;
  v10 = 0;
  if ( IsLaunchApiDisabledByLockdown() )
  {
    *((_DWORD *)this + 24) = 7;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6FE,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    return (unsigned int)netIsoError[0];
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
    goto LABEL_15;
  v10 = 1;
  v11 = 1;
  if ( (unsigned int)IShellItem_IsFolder(a2) )
    goto LABEL_16;
  v37 = 0LL;
  v12 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v37, a2, 8u);
  v13 = 0LL;
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65B,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v12);
  v38 = v13;
  v39 = (__int64)v13;
  v40 = (__int64)v13;
  v42 = PKEY_FileExtension;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  v39 = -1LL;
  v40 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v37, (__int128 *)&v42, &v38) < 0
    || !v38
    || !*v38 )
  {
    wszServerName = (const WCHAR *)2147942487LL;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF0u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&AssociationLaunch_UriLaunch_MissingFileExtension,
        v15);
    *((_DWORD *)this + 24) = 1;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x669,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070057LL);
LABEL_15:
    v11 = v10;
    goto LABEL_16;
  }
  IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(this, a2, v38, *((_BYTE *)this + 88), 1);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x662,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)IsFileLaunchAllowed);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v37);
LABEL_16:
  v31 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(a4);
  v16 = 0LL;
  if ( v31 || v11 )
  {
    if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 6)) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x678,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Error);
    Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, netIsoError);
    v19 = Info;
    if ( Info > 0 )
      v19 = (unsigned __int16)Info | 0x80070000;
    v36 = v19;
    v20 = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, netIsoError);
    v21 = v20 < 0;
    if ( v20 > 0 )
      v21 = 1;
    if ( !v21 && netIsoError[0] == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
    {
      v19 = -2147024891;
      v36 = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
        McTemplateU0z(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&AssociationLaunch_UriLaunch_MissingIntranetCapability,
          a3);
      *((_DWORD *)this + 24) = 4;
    }
    RevertToSelf();
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x685,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v19);
    v16 = 0LL;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v22 = CoCreateInstance(&CLSID_InternetSecurityManager, 0LL, 1u, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppv);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68F,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v22);
  v23 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *, __int64))(*(_QWORD *)ppv + 40LL))(
          ppv,
          a3,
          &v33,
          8193LL);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x699,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v23);
  v24 = v33;
  if ( ((v33 - 2) & 0xFFFFFFFD) == 0 )
  {
    v25 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, int *, __int64))(*(_QWORD *)ppv + 40LL))(
            ppv,
            a3,
            &v33,
            24577LL);
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6A0,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v25);
    v24 = v33;
  }
  if ( !v24 )
  {
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0z(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked,
        a3);
    *((_DWORD *)this + 24) = 5;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A8,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
  }
  if ( v24 != 1 )
    goto LABEL_65;
  if ( v11 )
  {
    FileW = CreateFileW((LPCWSTR)pv, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
    v16 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
      {
LABEL_62:
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
          McTemplateU0z(
            (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked,
            a3);
        *((_DWORD *)this + 24) = 5;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6CE,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)0x80070005LL);
LABEL_65:
        if ( v11 )
        {
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF5u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
            McTemplateU0z(
              (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&AssociationLaunch_UriLaunch_UntrustedFileBlocked,
              a3);
          *((_DWORD *)this + 24) = 5;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x6EE,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)0x80070005LL);
        }
        goto LABEL_69;
      }
      if ( (FileInformation[16] & 1) != 0 )
      {
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
          McTemplateU0z(
            (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&AssociationLaunch_UriLaunch_LocalZoneBlocked,
            a3);
        *((_DWORD *)this + 24) = 5;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6C5,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)0x80070005LL);
      }
      CloseHandle(v16);
    }
    v16 = 0LL;
  }
  if ( !v31 && !*((_BYTE *)this + 80) )
  {
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0z(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&AssociationLaunch_UriLaunch_MissingIntranetCapability,
        a3);
    *((_DWORD *)this + 24) = 4;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6DE,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    goto LABEL_62;
  }
LABEL_69:
  if ( !CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(lpString1) )
  {
    *(_QWORD *)netIsoError = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)netIsoError);
    v27 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, NETISO_ERROR_TYPE *))a2->lpVtbl->BindToHandler)(
            a2,
            0LL,
            &BHID_AssociationArray,
            &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
            netIsoError);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6F5,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v27);
    if ( IsVerbHandlerAppxPackaged(*(struct IAssociationArray **)netIsoError, v28) )
      v29 = (int)v16;
    else
      v29 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6F6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)netIsoError);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(pv);
  return 0LL;
}
