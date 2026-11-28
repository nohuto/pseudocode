/*
 * XREFs of ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x18035B480
 * Callers:
 *     ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18035AA3C (-EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x18035AE40 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180371104 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall CAvailabilityVerbBase::FillStorageProviderInfoForSelection(
        void **this,
        struct IShellItemArray *a2,
        enum STORAGE_PROVIDER_INFO_FLAGS *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned __int16 **v10; // r9
  struct IShellItemVtbl *lpVtbl; // rdi
  int v12; // eax
  __int64 v13; // rdx
  struct IShellItem v14; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *(_DWORD *)a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !v16 )
      return 0LL;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
    v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v15);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B1,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v9);
LABEL_15:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
      return v7;
    }
    v14.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v14);
    if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(
                v15,
                &v14,
                0LL,
                v10,
                (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v14.lpVtbl) >= 0 )
    {
      lpVtbl = v14.lpVtbl;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        this + 60,
        0LL);
      v12 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, char *))lpVtbl->QueryInterface + 5))(
              lpVtbl,
              (char *)this + 480);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 439LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\syncrootverbs.cpp",
          (const char *)(unsigned int)v12);
LABEL_14:
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v14);
        goto LABEL_15;
      }
      v12 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, enum STORAGE_PROVIDER_INFO_FLAGS *))v14.lpVtbl->QueryInterface
             + 25))(
              v14.lpVtbl,
              a3);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 440LL;
        goto LABEL_12;
      }
    }
    v7 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AE,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
