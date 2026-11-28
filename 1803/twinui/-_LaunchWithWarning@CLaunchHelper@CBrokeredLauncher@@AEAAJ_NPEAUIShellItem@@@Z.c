/*
 * XREFs of ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1800EF130
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1800EC6A8 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1800E4740 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800E4D18 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800E52C8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1800ECC40 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     AssociationWarningPrompt @ 0x1800F5BD4 (AssociationWarningPrompt.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(
        CBrokeredLauncher::CLaunchHelper *this,
        char a2,
        struct IShellItem *a3)
{
  int v5; // eax
  int v6; // ebx
  enum _SIGDN v7; // edx
  enum URL_PART v8; // r8d
  int v9; // eax
  int UrlPartFromShellItemName; // eax
  int v11; // eax
  const char *v12; // r9
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  unsigned __int16 *v17; // rax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  PROPERTYKEY v23; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 *v24; // [rsp+68h] [rbp+17h] BYREF
  __int64 v25; // [rsp+70h] [rbp+1Fh]
  __int64 v26; // [rsp+78h] [rbp+27h]
  __int64 v27; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v28; // [rsp+88h] [rbp+37h]
  __int64 v29; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v31; // [rsp+D0h] [rbp+7Fh] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( a2 )
    goto LABEL_22;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a3->lpVtbl->GetDisplayName)(a3, 2147844096LL, &v27) < 0 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a3->lpVtbl->BindToHandler)(
           a3,
           0LL,
           &BHID_AssociationArray,
           &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
           &v31);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2313LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 48LL))(v31, 131079LL, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    if ( !v6 )
    {
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a3->lpVtbl->GetDisplayName)(
             a3,
             2147909632LL,
             &v24);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2317LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v9);
        __debugbreak();
      }
      goto LABEL_8;
    }
    UrlPartFromShellItemName = GetUrlPartFromShellItemName(a3, v7, v8, &v24);
    if ( UrlPartFromShellItemName >= 0 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_27;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2322LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)UrlPartFromShellItemName);
  }
  if ( !(unsigned int)IShellItem_IsFolder(a3) )
  {
LABEL_22:
    v31 = 0LL;
    v18 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v31, a3, 8u);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2305LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v18);
      __debugbreak();
    }
    v23 = PKEY_FileExtension;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    v19 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v31, (__int128 *)&v23, &v24);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2306LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v19);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v31);
  }
  else
  {
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v24,
            6uLL);
    v12 = (const char *)(unsigned int)v11;
    if ( v11 >= 0 )
    {
      v13 = L"Folder";
      v14 = 7LL;
      v15 = v24;
      do
      {
        v16 = v14 - 1;
        if ( v14 == 1 )
          break;
        if ( !*v13 )
          break;
        *v15++ = *v13++;
        --v14;
      }
      while ( v16 );
      v17 = v15 - 1;
      if ( v14 )
        v17 = v15;
      *v17 = 0;
      v25 = 6LL;
    }
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2299LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v12);
      __debugbreak();
    }
  }
LABEL_27:
  v20 = AssociationWarningPrompt(*((IUnknown **)this + 3), *((unsigned __int16 **)this + 2), *(_QWORD *)this);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2326LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v20);
    __debugbreak();
  }
  v21 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem((struct IUnknown **)this, a3);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2327LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return 0LL;
}
