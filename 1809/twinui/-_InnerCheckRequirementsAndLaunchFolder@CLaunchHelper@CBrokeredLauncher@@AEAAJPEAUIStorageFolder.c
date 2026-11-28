/*
 * XREFs of ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180147638
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18013EEE8 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180130968 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180139A08 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x18013B224 (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18013E0DC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180145004 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x180147090 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x180148E84 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
        struct IUnknown **this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 *v8; // r8
  struct Windows::Storage::IStorageFolder *v9; // rcx
  int ValidatedStorageItem; // eax
  int v11; // eax
  int v12; // eax
  int ShellItemFromStorageItem; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int Related; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  IUnknown *v20; // rdx
  int v21; // eax
  HRESULT v22; // eax
  LPCITEMIDLIST *v23; // rcx
  LPCITEMIDLIST *v24; // rdi
  LPVOID *v25; // rbx
  const char *v26; // r9
  __int64 result; // rax
  _BYTE v28[8]; // [rsp+30h] [rbp-68h] BYREF
  struct IShellItem *v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+40h] [rbp-58h] BYREF
  struct IShellItem *v31; // [rsp+48h] [rbp-50h] BYREF
  LPCITEMIDLIST *apidl[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v33; // [rsp+60h] [rbp-38h]
  LPCITEMIDLIST pidlFolder; // [rsp+68h] [rbp-30h] BYREF
  __int64 v35; // [rsp+70h] [rbp-28h] BYREF
  LPCITEMIDLIST *v36; // [rsp+78h] [rbp-20h]
  __int64 v37; // [rsp+80h] [rbp-18h]
  signed __int64 v38; // [rsp+88h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v37 = -2LL;
  try
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v8 = &v30;
    v9 = a2;
    if ( a4 )
    {
      ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v30);
      if ( ValidatedStorageItem >= 0 )
        goto LABEL_7;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1757LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ValidatedStorageItem);
    }
    v11 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *))a2)(
            v9,
            &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
            v8);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1761LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v11);
LABEL_7:
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v30 + 120LL))(v30, 2LL, v28);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1765LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v12);
    if ( !v28[0] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1769LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL);
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(v30, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v31);
    if ( ShellItemFromStorageItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1773LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ShellItemFromStorageItem);
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Related = GetRelatedItem<IIdentityName>((__int64)v31, v14, v15);
    if ( Related < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1777LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Related);
    v17 = CopyAllMissingSupplementalHiddenData(v31, v29);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1778LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v17);
    v35 = 0LL;
    v18 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v35, v29, 8u);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1781LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v18);
    if ( *((_BYTE *)this + 81) )
      v19 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext((CBrokeredLauncher::CLaunchHelper *)this);
    else
      v19 = 0;
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1783LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v19);
    CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch((__int64)this, apidl, (__int64)a3);
    v20 = (IUnknown *)v29;
    if ( apidl[0] == apidl[1] )
    {
      v21 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              (CBrokeredLauncher::CLaunchHelper *)this,
              v29,
              this[5],
              0LL,
              0LL,
              0LL);
      if ( v21 >= 0 )
      {
LABEL_31:
        v23 = apidl[0];
        if ( apidl[0] )
        {
          v24 = apidl[1];
          v25 = (LPVOID *)apidl[0];
          v36 = apidl[0];
          while ( v25 != (LPVOID *)v24 )
          {
            if ( *v25 )
            {
              CoTaskMemFree(*v25);
              v23 = apidl[0];
            }
            v36 = (LPCITEMIDLIST *)++v25;
          }
          operator delete(v23);
          *(_OWORD *)apidl = 0LL;
          v33 = 0LL;
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        return 0LL;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1787LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v21);
    }
    wil::GetAbsoluteIdList((LPITEMIDLIST *)&pidlFolder, v20);
    v38 = apidl[1] - apidl[0];
    v22 = SHOpenFolderAndSelectItems(pidlFolder, v38, apidl[0], 0);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1793LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v22);
    if ( pidlFolder )
      CoTaskMemFree((LPVOID)pidlFolder);
    goto LABEL_31;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x704,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v26);
  }
  return result;
}
