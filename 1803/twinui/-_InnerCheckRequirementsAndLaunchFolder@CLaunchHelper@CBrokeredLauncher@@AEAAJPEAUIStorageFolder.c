/*
 * XREFs of ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1800ED7DC
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1800E5F00 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800D89A4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1800E1378 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1800E296C (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800E52C8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800EB3F4 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1800ED3A8 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800EEE48 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3)
{
  int ValidatedStorageItem; // eax
  int v7; // eax
  int ShellItemFromStorageItem; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int Related; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  IUnknown *v15; // rdx
  int v16; // eax
  HRESULT v17; // eax
  LPCITEMIDLIST *v18; // rcx
  LPCITEMIDLIST *v19; // rdi
  LPVOID *v20; // rbx
  const char *v21; // r9
  __int64 result; // rax
  struct IShellItem *v23; // [rsp+30h] [rbp-68h] BYREF
  struct IShellItem *v24; // [rsp+38h] [rbp-60h] BYREF
  __int64 v25; // [rsp+40h] [rbp-58h] BYREF
  LPCITEMIDLIST *apidl[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v27; // [rsp+58h] [rbp-40h]
  LPCITEMIDLIST pidlFolder; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+68h] [rbp-30h] BYREF
  LPCITEMIDLIST *v30; // [rsp+70h] [rbp-28h]
  __int64 v31; // [rsp+78h] [rbp-20h]
  signed __int64 v32; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v34; // [rsp+B8h] [rbp+20h] BYREF

  v31 = -2LL;
  try
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v25);
    if ( ValidatedStorageItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1545LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ValidatedStorageItem);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v25 + 120LL))(v25, 2LL, &v34);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1547LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v7);
    if ( !(_BYTE)v34 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1551LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL);
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(v25, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
    if ( ShellItemFromStorageItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1555LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ShellItemFromStorageItem);
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Related = GetRelatedItem<IIdentityName>((__int64)v24, v9, v10);
    if ( Related < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1559LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Related);
    v12 = CopyAllMissingSupplementalHiddenData(v24, v23);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1560LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v12);
    v29 = 0LL;
    v13 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v29, v23, 8u);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1563LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v13);
    if ( *((_BYTE *)this + 81) )
      v14 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v14 = 0;
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1565LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v14);
    CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch((__int64)this, apidl, (__int64)a3);
    v15 = (IUnknown *)v23;
    if ( apidl[0] == apidl[1] )
    {
      v16 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, v23, 0LL, 0LL, 0LL, 0LL);
      if ( v16 >= 0 )
      {
LABEL_28:
        v18 = apidl[0];
        if ( apidl[0] )
        {
          v19 = apidl[1];
          v20 = (LPVOID *)apidl[0];
          v30 = apidl[0];
          while ( v20 != (LPVOID *)v19 )
          {
            if ( *v20 )
            {
              CoTaskMemFree(*v20);
              v18 = apidl[0];
            }
            v30 = (LPCITEMIDLIST *)++v20;
          }
          operator delete(v18);
          *(_OWORD *)apidl = 0LL;
          v27 = 0LL;
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        return 0LL;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1569LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v16);
    }
    wil::GetAbsoluteIdList((LPITEMIDLIST *)&pidlFolder, v15);
    v32 = apidl[1] - apidl[0];
    v17 = SHOpenFolderAndSelectItems(pidlFolder, v32, apidl[0], 0);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1575LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v17);
    if ( pidlFolder )
      CoTaskMemFree((LPVOID)pidlFolder);
    goto LABEL_28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62A,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v21);
  }
  return result;
}
