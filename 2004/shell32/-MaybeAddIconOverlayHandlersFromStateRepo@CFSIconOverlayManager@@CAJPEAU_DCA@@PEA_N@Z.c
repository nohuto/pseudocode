/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x180032424
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180031ED8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18003289C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800AE690 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(HDSA hdsa, bool *a2)
{
  HRESULT v5; // eax
  int v6; // ebx
  HRESULT v7; // eax
  int v8; // edi
  __int64 (__fastcall *v9)(__int64, unsigned int *, void **, int *); // rax
  void *v10; // rcx
  void *v11; // rcx
  unsigned int i; // ebx
  void *v13; // rcx
  __int64 v14; // rcx
  int ppv; // [rsp+20h] [rbp-60h]
  void *v16; // [rsp+38h] [rbp-48h] BYREF
  char v17; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v22; // [rsp+68h] [rbp-18h] BYREF
  int v23; // [rsp+70h] [rbp-10h] BYREF
  int v24; // [rsp+74h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(hdsa) )
    return 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
  v5 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &v22);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &ppszPath,
      0LL);
    v7 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x5000u, 0LL, &ppszPath);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AC,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v7,
        ppv);
LABEL_25:
      if ( ppszPath )
        CoTaskMemFree(ppszPath);
      goto LABEL_27;
    }
    v19 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 *, _QWORD))(*(_QWORD *)v22 + 32LL))(v22, ppszPath, &v19, 0LL);
    if ( v8 < 0 )
    {
      if ( v8 == -2147023728 )
        v8 = 0;
    }
    else
    {
      lpMem = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, unsigned int *, void **, int *))(*(_QWORD *)v19 + 312LL);
      v16 = 0LL;
      v17 = 1;
      v6 = v9(v19, &v20, &v16, &v23);
      if ( v17 )
      {
        v10 = lpMem;
        lpMem = v16;
        if ( v10 )
          CZeroInitNew::operator delete(v10);
      }
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B7,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v6,
          (int)&v24);
        v11 = lpMem;
        lpMem = 0LL;
        if ( v11 )
          CZeroInitNew::operator delete(v11);
        goto LABEL_23;
      }
      *a2 = v23 != 0;
      for ( i = 0; i < v20; ++i )
        DCA_InsertItem(hdsa, 0x7FFFFFFF, (const struct _GUID *)lpMem + i);
      v13 = lpMem;
      lpMem = 0LL;
      if ( v13 )
        CZeroInitNew::operator delete(v13);
    }
    if ( v8 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C3,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v8,
        (int)&v24);
      v6 = v8;
    }
LABEL_23:
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A5,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v5,
    ppv);
LABEL_27:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v6;
}
