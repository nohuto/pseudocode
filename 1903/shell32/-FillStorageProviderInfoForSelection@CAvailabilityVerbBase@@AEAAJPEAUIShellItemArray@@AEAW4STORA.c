/*
 * XREFs of ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1803C01C4
 * Callers:
 *     ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1803BF6C8 (-EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BFB20 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803D9750 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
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
  struct IShellItemVtbl *v14; // rcx
  struct IShellItem v15; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *(_DWORD *)a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !v17 )
      return 0LL;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v16);
    v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v16);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v16);
      return v7;
    }
    if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(v16, &v15, 0LL, v10, 0LL) >= 0 )
    {
      lpVtbl = v15.lpVtbl;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        this + 60,
        0LL);
      v12 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, char *))lpVtbl->QueryInterface + 5))(
              lpVtbl,
              (char *)this + 480);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 504LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\syncrootverbs.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_14;
      }
      v12 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, enum STORAGE_PROVIDER_INFO_FLAGS *))v15.lpVtbl->QueryInterface
             + 25))(
              v15.lpVtbl,
              a3);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 505LL;
        goto LABEL_12;
      }
    }
    v7 = 0;
LABEL_14:
    v14 = v15.lpVtbl;
    if ( v15.lpVtbl )
    {
      v15.lpVtbl = 0LL;
      (*((void (__fastcall **)(struct IShellItemVtbl *))v14->QueryInterface + 2))(v14);
    }
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EF,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
