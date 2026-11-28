/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800D3060
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2410 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004BF60 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18009DA84 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(HDSA hdsa)
{
  HRESULT Instance; // eax
  int v3; // edi
  HRESULT v4; // eax
  CSyncRootManager *v5; // rbx
  __int64 (__fastcall *v6)(CSyncRootManager *, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *); // rax
  int StorageProviderInfoFromPath; // eax
  int v8; // ebx
  void *v10; // rsi
  unsigned int i; // edi
  void *v12; // [rsp+38h] [rbp-48h] BYREF
  char v13; // [rsp+40h] [rbp-40h]
  unsigned int v14; // [rsp+48h] [rbp-38h] BYREF
  struct IStorageProviderInfo *v15; // [rsp+50h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-28h] BYREF
  void *lpMem; // [rsp+60h] [rbp-20h]
  CSyncRootManager *ppv; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
               0LL,
               1u,
               &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
               (LPVOID *)&ppv);
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x276,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_13;
  }
  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v4 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x1000u, 0LL, &ppszPath);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
    v6 = *(__int64 (__fastcall **)(CSyncRootManager *, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *))(*(_QWORD *)v5 + 32LL);
    if ( v6 == CSyncRootManager::GetStorageProviderInfoFromPath )
      StorageProviderInfoFromPath = CSyncRootManager::GetStorageProviderInfoFromPath(
                                      v5,
                                      ppszPath,
                                      &v15,
                                      0LL,
                                      (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v19);
    else
      StorageProviderInfoFromPath = v6(v5, ppszPath, &v15, 0LL, (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v19);
    v8 = StorageProviderInfoFromPath;
    if ( StorageProviderInfoFromPath >= 0 )
    {
      lpMem = 0LL;
      v12 = 0LL;
      v13 = 1;
      v3 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned int *, void **))(*(_QWORD *)v15 + 360LL))(
             v15,
             &v14,
             &v12);
      if ( v13 )
      {
        v10 = v12;
        if ( v12 != lpMem )
        {
          CZeroInitNew::operator delete(lpMem);
          lpMem = v10;
        }
      }
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x283,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v3);
        CZeroInitNew::operator delete(lpMem);
LABEL_10:
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
        goto LABEL_11;
      }
      for ( i = 0; i < v14; ++i )
        DCA_InsertItem(hdsa, 0x7FFFFFFF, (const struct _GUID *)lpMem + i);
      CZeroInitNew::operator delete(lpMem);
    }
    else if ( StorageProviderInfoFromPath == -2147023728 )
    {
      v8 = 0;
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28E,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v8);
      v3 = v8;
    }
    else
    {
      v3 = 0;
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x279,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
