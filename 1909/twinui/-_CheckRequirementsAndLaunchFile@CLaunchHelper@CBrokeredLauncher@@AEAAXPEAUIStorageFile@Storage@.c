/*
 * XREFs of ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x180161584
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18015C34C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800A3CC8 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015BB30 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x18016126C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180162CE8 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801648D8 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFile *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int ValidatedStorageItem; // eax
  int ShellItemFromStorageItem; // eax
  int v10; // eax
  unsigned __int16 *v11; // rdi
  int IsFileLaunchAllowed; // ebx
  const unsigned __int16 *v13; // r8
  __int64 v14; // r8
  struct IUnknown *v15; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16[3]; // [rsp+40h] [rbp-11h] BYREF
  PROPERTYKEY v17; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int16 *v18; // [rsp+78h] [rbp+27h] BYREF
  __int64 v19; // [rsp+80h] [rbp+2Fh]
  __int64 v20; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  struct IShellItem *v22; // [rsp+B8h] [rbp+67h] BYREF

  v16[1] = -2LL;
  *((_DWORD *)this + 24) = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v15);
  if ( ValidatedStorageItem < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x708,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)ValidatedStorageItem);
    __debugbreak();
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v22);
  if ( ShellItemFromStorageItem < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x70B,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)ShellItemFromStorageItem);
    __debugbreak();
  }
  v16[0] = 0LL;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v16, v22, 8u);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x70E,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v17 = PKEY_FileExtension;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v16, (__int128 *)&v17, &v18) >= 0
    && (v11 = v18) != 0LL
    && *v18 )
  {
    if ( *((_BYTE *)this + 81) )
      IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      IsFileLaunchAllowed = 0;
    if ( IsFileLaunchAllowed < 0
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                  this,
                                  v22,
                                  v11,
                                  *((_BYTE *)this + 88),
                                  0),
          IsFileLaunchAllowed < 0)
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(v15, a4),
          IsFileLaunchAllowed < 0)
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 1, v22, v11),
          IsFileLaunchAllowed < 0) )
    {
      if ( !*((_DWORD *)this + 24) )
        *((_DWORD *)this + 24) = 6;
    }
    v13 = v11;
  }
  else
  {
    IsFileLaunchAllowed = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF0u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&AssociationLaunch_FileLaunch_MissingFileExtension,
        v14);
    *((_DWORD *)this + 24) = 1;
    v13 = L"<none>";
  }
  CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1u, v13, IsFileLaunchAllowed);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x732,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)IsFileLaunchAllowed);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
}
