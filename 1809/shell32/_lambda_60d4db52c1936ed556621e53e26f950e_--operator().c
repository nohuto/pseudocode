/*
 * XREFs of _lambda_60d4db52c1936ed556621e53e26f950e_::operator() @ 0x1803C0280
 * Callers:
 *     ?GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU4@@Z @ 0x1803C19D4 (-GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18024BE74 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     _lambda_35c5d4728a0dbf1de3257a90689c9bcd_::operator() @ 0x1803C00D8 (_lambda_35c5d4728a0dbf1de3257a90689c9bcd_--operator().c)
 */

__int64 __fastcall lambda_60d4db52c1936ed556621e53e26f950e_::operator()(struct IShellItem ***a1)
{
  struct IShellItem **v1; // rax
  struct IShellItem *v3; // rdx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int IdentityItemName; // eax
  HRESULT v8; // eax
  __int64 v9; // rdx
  struct IShellItem *v11; // [rsp+30h] [rbp-40h] BYREF
  char v12; // [rsp+38h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  void *v14; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszPath[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *a1;
  v12 = 0;
  v3 = *v1;
  pszPath[0] = (PCWSTR)&v11;
  pszPath[1] = (PCWSTR)&v12;
  v11 = v3;
  lambda_35c5d4728a0dbf1de3257a90689c9bcd_::operator()((_QWORD **)pszPath);
  if ( v12 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_ShellItemArray, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        165LL,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v4);
LABEL_18:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      return v5;
    }
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, struct IShellItem **))(**a1)->lpVtbl[1].QueryInterface)(
           **a1,
           0LL,
           &v11);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        168LL,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v6);
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      goto LABEL_18;
    }
    pszPath[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)pszPath,
      0LL);
    IdentityItemName = GetIdentityItemName(v11, 0x80058000, (unsigned __int16 **)pszPath);
    v5 = IdentityItemName;
    if ( IdentityItemName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)IdentityItemName);
      goto LABEL_15;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v8 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 174LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
LABEL_15:
      if ( pszPath[0] )
        CoTaskMemFree((LPVOID)pszPath[0]);
      goto LABEL_17;
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 40LL))(ppv, v14);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 175LL;
      goto LABEL_14;
    }
    v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD))ppv)(
           ppv,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *a1[1]);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 176LL;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    if ( pszPath[0] )
      CoTaskMemFree((LPVOID)pszPath[0]);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  return 0LL;
}
