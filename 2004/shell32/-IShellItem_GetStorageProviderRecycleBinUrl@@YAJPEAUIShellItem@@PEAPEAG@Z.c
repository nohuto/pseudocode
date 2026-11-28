/*
 * XREFs of ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803EA148
 * Callers:
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803EC098 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18022F128 (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IShellItem_GetStorageProviderRecycleBinUrl(struct IShellItem *a1, LPVOID *a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v5; // eax
  unsigned int v6; // edi
  struct IStorageProviderInfo *v7; // rbx
  __int64 (__fastcall *v8)(struct IStorageProviderInfo *, LPVOID *); // rdi
  int v9; // eax
  bool v11; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  struct IStorageProviderInfo *v14; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v13 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v13,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a1, 2147844096LL, &v13) < 0 )
    goto LABEL_14;
  v14 = 0LL;
  v5 = IsPathUnderStorageProviderAndShowsState((Windows::Internal::SyncRootHelpers *)v13, &v11, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v14;
    if ( v11 )
    {
      pv = 0LL;
      v8 = *(__int64 (__fastcall **)(struct IStorageProviderInfo *, LPVOID *))(*(_QWORD *)v14 + 216LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v9 = v8(v7, &pv);
      v6 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB5,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
          (const char *)(unsigned int)v9);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_8;
      }
      if ( pv )
        *a2 = pv;
    }
    if ( v7 )
      (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_14:
    v6 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB1,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
    (const char *)(unsigned int)v5);
  v7 = v14;
LABEL_8:
  if ( v7 )
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_15:
  if ( v13 )
    CoTaskMemFree(v13);
  return v6;
}
