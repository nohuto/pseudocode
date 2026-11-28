/*
 * XREFs of ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801623B0
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180162890 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801516A4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180157AA0 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159454 (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1801644B0 (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rbx
  int v10; // eax
  int ValidatedStorageItem; // eax
  wil::details::in1diag3 *v12; // rcx
  int ShellItemFromStorageItem; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int Related; // eax
  int v18; // eax
  void **ChildIdList; // rbx
  _QWORD *v20; // rdx
  _QWORD *v21; // r9
  _QWORD *v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r8
  void *v27; // rax
  void *v28; // rcx
  struct IShellItem *v30; // [rsp+38h] [rbp-38h] BYREF
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+48h] [rbp-28h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v36; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v37; // [rsp+B8h] [rbp+48h]
  struct IShellItem *v38; // [rsp+C8h] [rbp+58h] BYREF

  v37 = a2;
  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40), &v31);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x73C,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, &v36);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x73E,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    v8 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v33 = 0LL;
        v32 = 0LL;
        v9 = v31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v32);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x744,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v10);
          __debugbreak();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(v32, a3, &v33);
        v12 = retaddr;
        if ( ValidatedStorageItem < 0 )
          goto LABEL_29;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        ShellItemFromStorageItem = GetShellItemFromStorageItem(v33, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v30);
        v14 = retaddr;
        if ( ShellItemFromStorageItem < 0 )
          goto LABEL_28;
        v38 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        Related = GetRelatedItem<IIdentityName>((__int64)v30, v15, v16);
        if ( Related < 0 )
          break;
        v18 = CopyAllMissingSupplementalHiddenData(v30, v38);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x74F,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v18);
          __debugbreak();
        }
        ChildIdList = wil::GetChildIdList(pv, v38);
        v20 = (_QWORD *)a2[1];
        v21 = (_QWORD *)a2[2];
        v22 = v20;
        if ( v20 == v21 && !(v21 - v20) )
        {
          v23 = ((__int64)v20 - *a2) >> 3;
          if ( v23 == 0x1FFFFFFFFFFFFFFFLL )
            std::_Xlength_error("vector<T> too long");
          v24 = v23 + 1;
          v25 = ((__int64)v21 - *a2) >> 3;
          v26 = 0LL;
          if ( 0x1FFFFFFFFFFFFFFFLL - (v25 >> 1) >= v25 )
            v26 = v25 + (v25 >> 1);
          if ( v26 >= v24 )
            v24 = v26;
          std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Reallocate(
            a2,
            v24);
          v22 = (_QWORD *)a2[1];
        }
        v27 = *ChildIdList;
        *ChildIdList = 0LL;
        *v22 = v27;
        a2[1] += 8LL;
        v28 = pv[0];
        pv[0] = 0LL;
        if ( v28 )
          CoTaskMemFree(v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        if ( ++v8 >= v36 )
          goto LABEL_23;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x74E,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Related);
LABEL_28:
      wil::details::in1diag3::Throw_Hr(
        v14,
        (void *)0x74C,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ShellItemFromStorageItem);
LABEL_29:
      wil::details::in1diag3::Throw_Hr(
        v12,
        (void *)0x745,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ValidatedStorageItem);
      __debugbreak();
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  }
  return a2;
}
