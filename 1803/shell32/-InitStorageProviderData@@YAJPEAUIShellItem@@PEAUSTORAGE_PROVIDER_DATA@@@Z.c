/*
 * XREFs of ?InitStorageProviderData@@YAJPEAUIShellItem@@PEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1801C005C
 * Callers:
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C0BDC (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitStorageProviderData(struct IShellItem *a1, struct STORAGE_PROVIDER_DATA *a2)
{
  char *v2; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  LPVOID v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_DWORD *)a2 = 0;
  v2 = (char *)a2 + 4;
  *((_DWORD *)a2 + 1) = 0;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147844096LL, &pv) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v5);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_12;
    }
    v11 = 0LL;
    v7 = ppv;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v11);
    v8 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, __int64 *, _QWORD, char *))(*(_QWORD *)v7 + 32LL))(
           v7,
           pv,
           &v11,
           0LL,
           v2);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 122LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v11);
      goto LABEL_9;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, struct STORAGE_PROVIDER_DATA *))(*(_QWORD *)v11 + 200LL))(v11, a2);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 123LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v6 = 0;
LABEL_12:
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
