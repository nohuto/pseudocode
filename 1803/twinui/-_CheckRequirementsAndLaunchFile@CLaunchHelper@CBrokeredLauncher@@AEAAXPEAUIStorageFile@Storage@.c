/*
 * XREFs of ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1800EBAAC
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1800E5A7C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800E52C8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800EB3F4 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800EC734 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1800EDBC4 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800EF9E0 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1800EFC80 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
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
  struct IUnknown *v14; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-11h] BYREF
  PROPERTYKEY v16; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int16 *v17; // [rsp+78h] [rbp+27h] BYREF
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  __int64 v19; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  struct IShellItem *v21; // [rsp+B8h] [rbp+67h] BYREF

  v15[1] = -2LL;
  *((_DWORD *)this + 23) = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v14);
  if ( ValidatedStorageItem < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1463LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)ValidatedStorageItem);
    __debugbreak();
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(v14, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v21);
  if ( ShellItemFromStorageItem < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1466LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)ShellItemFromStorageItem);
    __debugbreak();
  }
  v15[0] = 0LL;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v15, v21, 8u);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1469LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v16 = PKEY_FileExtension;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v15, (__int128 *)&v16, &v17) >= 0
    && (v11 = v17) != 0LL
    && *v17 )
  {
    if ( *((_BYTE *)this + 81) )
      IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      IsFileLaunchAllowed = 0;
    if ( IsFileLaunchAllowed < 0
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                  this,
                                  v21,
                                  v11,
                                  *((_BYTE *)this + 84),
                                  0),
          IsFileLaunchAllowed < 0)
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(v14, a4),
          IsFileLaunchAllowed < 0)
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 1, v21, v11),
          IsFileLaunchAllowed < 0) )
    {
      if ( !*((_DWORD *)this + 23) )
        *((_DWORD *)this + 23) = 6;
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
        (__int64)&AssociationLaunch_FileLaunch_MissingFileExtension);
    *((_DWORD *)this + 23) = 1;
    v13 = L"<none>";
  }
  CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, v13, IsFileLaunchAllowed);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1505LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)IsFileLaunchAllowed);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
}
