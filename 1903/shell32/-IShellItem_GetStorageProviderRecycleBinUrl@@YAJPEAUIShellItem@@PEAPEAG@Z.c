/*
 * XREFs of ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803B4D88
 * Callers:
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B6B90 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18020B934 (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 */

__int64 __fastcall IShellItem_GetStorageProviderRecycleBinUrl(struct IShellItem *a1, LPVOID *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  LPVOID v6; // rbx
  int v7; // eax
  bool v9; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  LPVOID v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  v11 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v11,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147844096LL, &v11) < 0 )
    goto LABEL_14;
  pv = 0LL;
  v4 = IsPathUnderStorageProviderAndShowsState((__int64)v11, &v9, (struct IStorageProviderInfo **)&pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = pv;
    if ( v9 )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v7 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)v6 + 248LL))(v6, &pv);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAD,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
          (const char *)(unsigned int)v7);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_8;
      }
      if ( pv )
        *a2 = pv;
    }
    if ( v6 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA9,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
    (const char *)(unsigned int)v4);
  v6 = pv;
LABEL_8:
  if ( v6 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_15:
  if ( v11 )
    CoTaskMemFree(v11);
  return v5;
}
