/*
 * XREFs of ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18002AF9C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18002DA80 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18002B128 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002B6D0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18002C298 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18002C9A8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetItemFromObject @ 0x1800BE060 (SHGetItemFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        IUnknown *a2,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  DWORD v6; // edx
  int v7; // eax
  int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rbx
  void (__fastcall *v11)(void *, __int64, LPVOID *); // rdi
  HRESULT v12; // eax
  __int64 v14; // rdx
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, __int64, unsigned __int16 **); // rdi
  int v17; // eax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  LPOLESTR lpsz; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  if ( *((_BYTE *)this + 104) )
    v6 = -1;
  else
    v6 = *((_DWORD *)this + 22);
  v7 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(this, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x390,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v7,
      (int)ppv);
    return (unsigned int)v8;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v9 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v8 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v10 = ppv;
    v11 = *(void (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11(v10, 2147844096LL, &pv);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( GetKnownFolderId((struct IShellItem *)ppv, &rclsid) >= 0 )
    {
      lpsz = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &lpsz,
        0LL);
      v12 = StringFromCLSID(&rclsid, &lpsz);
      v8 = v12;
      if ( v12 < 0 )
      {
        v14 = 929LL;
      }
      else
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v21,
                L"::%s",
                lpsz);
        v8 = v12;
        if ( v12 >= 0 )
        {
          if ( lpsz )
            CoTaskMemFree(lpsz);
          goto LABEL_10;
        }
        v14 = 930LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12,
        (int)ppv);
      if ( lpsz )
        CoTaskMemFree(lpsz);
      goto LABEL_12;
    }
    v15 = ppv;
    v16 = *(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    v22 = -1LL;
    v23 = -1LL;
    v17 = v16(v15, 2147647488LL, &v21);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17,
        (int)ppv);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_14;
    }
LABEL_10:
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(this, (const unsigned __int16 *)pv, v21, a3);
    if ( v8 >= 0 )
      v8 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x393,
    (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v9,
    (int)ppv);
LABEL_14:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
