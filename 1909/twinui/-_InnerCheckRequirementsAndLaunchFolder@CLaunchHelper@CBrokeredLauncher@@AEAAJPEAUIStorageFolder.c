/*
 * XREFs of ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180162890
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18015C8D8 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801516A4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180157AA0 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180158E04 (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015BB30 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x18016126C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801623B0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
        struct IUnknown **this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 *v7; // rcx
  int ValidatedStorageItem; // eax
  int v9; // eax
  int v10; // eax
  int ShellItemFromStorageItem; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int Related; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  IUnknown *v18; // rdx
  int v19; // eax
  HRESULT v20; // eax
  ITEMIDLIST *v21; // rcx
  LPCITEMIDLIST *v22; // rcx
  LPCITEMIDLIST *v23; // rdi
  void **v24; // rbx
  void *v25; // rcx
  const char *v26; // r9
  __int64 result; // rax
  _BYTE v28[8]; // [rsp+30h] [rbp-68h] BYREF
  struct IShellItem *v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+40h] [rbp-58h] BYREF
  struct IShellItem *v31; // [rsp+48h] [rbp-50h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+50h] [rbp-48h] BYREF
  LPCITEMIDLIST *apidl[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v34; // [rsp+68h] [rbp-30h]
  __int64 v35; // [rsp+70h] [rbp-28h] BYREF
  LPCITEMIDLIST *v36; // [rsp+78h] [rbp-20h]
  __int64 v37; // [rsp+80h] [rbp-18h]
  signed __int64 v38; // [rsp+88h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v37 = -2LL;
  try
  {
    v30 = 0LL;
    v7 = &v30;
    if ( a4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v30);
      if ( ValidatedStorageItem >= 0 )
        goto LABEL_7;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x75C,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ValidatedStorageItem);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v9 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *))a2)(
           a2,
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           &v30);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x760,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v9);
LABEL_7:
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v30 + 120LL))(v30, 2LL, v28);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x764,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10);
    if ( !v28[0] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x768,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL);
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(v30, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v31);
    if ( ShellItemFromStorageItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x76C,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ShellItemFromStorageItem);
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Related = GetRelatedItem<IIdentityName>((__int64)v31, v12, v13);
    if ( Related < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x770,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Related);
    v15 = CopyAllMissingSupplementalHiddenData(v31, v29);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x771,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v15);
    v35 = 0LL;
    v16 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v35, v29, 8u);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x774,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v16);
    if ( *((_BYTE *)this + 81) )
      v17 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext((CBrokeredLauncher::CLaunchHelper *)this);
    else
      v17 = 0;
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x776,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v17);
    CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch((__int64)this, apidl, (__int64)a3);
    v18 = (IUnknown *)v29;
    if ( apidl[0] == apidl[1] )
    {
      v19 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, v29, this[5], 0LL, 0LL, 0LL);
      if ( v19 >= 0 )
      {
LABEL_31:
        v22 = apidl[0];
        if ( apidl[0] )
        {
          v23 = apidl[1];
          v24 = (void **)apidl[0];
          v36 = apidl[0];
          while ( v24 != (void **)v23 )
          {
            v25 = *v24;
            *v24 = 0LL;
            if ( v25 )
              CoTaskMemFree(v25);
            v36 = (LPCITEMIDLIST *)++v24;
            v22 = apidl[0];
          }
          operator delete(v22);
          *(_OWORD *)apidl = 0LL;
          v34 = 0LL;
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        return 0LL;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77A,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v19);
    }
    wil::GetAbsoluteIdList((void **)&pidlFolder, v18);
    v38 = apidl[1] - apidl[0];
    v20 = SHOpenFolderAndSelectItems(pidlFolder, v38, apidl[0], 0);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x780,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v20);
    v21 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = 0LL;
    if ( v21 )
      CoTaskMemFree(v21);
    goto LABEL_31;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x783,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v26);
  }
  return result;
}
