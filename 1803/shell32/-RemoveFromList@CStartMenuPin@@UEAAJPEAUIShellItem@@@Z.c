/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18003A750 (SHCreateItemInKnownFolder.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0NULLABLESTRING@@QEAA@XZ @ 0x180094EE0 (--0NULLABLESTRING@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094EF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_ReplaceInTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800EAB98 (-_ReplaceInTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x1800EACB0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@w.c)
 *     ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z @ 0x1800EACD0 (-wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@01@$$T@Z @ 0x18014E7F8 (--$-9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIUnified.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18014E800 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18014EBD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180176020 (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 *     ??I?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItem@@XZ @ 0x180231C08 (--I-$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItem@@XZ.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x180288DC8 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288E60 (-_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288E8C (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1803E2F20 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x1803E38CC (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803E39EC (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 */

__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  __int64 v4; // rbx
  void **v5; // rax
  __int64 v6; // rcx
  HRESULT v7; // ebx
  bool v8; // di
  const struct _WNF_STATE_NAME *v9; // rdx
  wil *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rax
  CStartMenuPin *v13; // rcx
  CStartMenuPin *v14; // rcx
  CPinnedList *v15; // rcx
  CStartMenuPin *v16; // rcx
  void **v18[3]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellLinkW *v21; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v22; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+70h] [rbp-90h]
  LPCWCH lpString1; // [rsp+78h] [rbp-88h] BYREF
  WCHAR String2[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v27[264]; // [rsp+90h] [rbp-70h] BYREF

  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)&lpString1);
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    v4 = *(_QWORD *)ppv;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString1);
    if ( (*(int (__fastcall **)(LPVOID, IUnknown *, void **))(v4 + 24))(ppv, a2, v5) >= 0 )
    {
      if ( CoCreateInstance(
             &CLSID_DestinationList,
             0LL,
             1u,
             &GUID_6332debf_87b5_4670_90c0_5e57b408a49e,
             (LPVOID *)&punk) >= 0 )
      {
        ((void (__fastcall *)(IUnknown *, LPCWCH))punk->lpVtbl[3].AddRef)(punk, lpString1);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( CoCreateInstance(
             &CLSID_AutomaticDestinationList,
             0LL,
             1u,
             &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
             (LPVOID *)&v22) >= 0 )
      {
        if ( (*(int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, LPCWCH, _QWORD, _QWORD))(*(_QWORD *)v22 + 24LL))(
               v22,
               lpString1,
               0LL,
               0LL) >= 0 )
          (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)v22 + 104LL))(v22, 1LL);
        (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v7 = SHGetIDListFromObject(a2, &ppidl);
  if ( v7 >= 0 )
  {
    if ( !wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::__private_IsEnabled(v6) )
      goto LABEL_19;
    v8 = 0;
    wcscpy(String2, L"MSEdge");
    if ( !Microsoft::WRL::operator!=<WindowsInternal::Shell::UnifiedTile::IUnifiedTile>(&lpString1)
      || CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
    {
      goto LABEL_19;
    }
    wil::wnf_publish_nothrow(v10, v9);
    punk = 0LL;
    v11 = wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::operator&((__int64 *)&punk);
    v7 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)v11);
    if ( v7 >= 0 )
    {
      v22 = 0LL;
      v12 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (__int64)v18,
              (__int64)&v22);
      v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(v12 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v18);
      if ( v7 >= 0 )
      {
        v7 = CStartMenuPin::_ReplaceInTaskbarList(v13, (struct _ITEMIDLIST_ABSOLUTE *)ppidl, v22);
        v8 = v7 >= 0;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
    if ( !v8 )
    {
LABEL_19:
      v7 = CStartMenuPin::_RemoveFromStartMenuList(
             (CStartMenuPin *)((char *)this - 96),
             (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
      if ( v7 >= 0 )
        v7 = CStartMenuPin::_RemoveFromTaskbarList(v14, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    }
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v21) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(v21, 0LL, v27, 0x104u) )
    {
      v7 = CPinnedList::s_RemoveDarwinShortcut(
             (struct IPinnedList *)(((unsigned __int64)this - 80) & -(__int64)(this != (CStartMenuPin *)96)),
             v27);
      if ( v7 == -2147023728 )
        v7 = 1;
      if ( v7 >= 0 )
        v7 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v16, v27);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v21->lpVtbl->Release)(v21);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v15) >= 0 )
  {
    HIWORD(punk) = 0;
    v24 = 0;
    *(_DWORD *)((char *)&punk + 2) = 14;
    LOWORD(punk) = 10;
    SHChangeNotify(0x4000000, 0x3000u, &punk, 0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  return (unsigned int)v7;
}
