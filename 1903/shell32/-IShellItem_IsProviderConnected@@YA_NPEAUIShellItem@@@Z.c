/*
 * XREFs of ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x1802F4768
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x180039B7C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IShellItem_IsProviderConnected(struct IShellItem *a1)
{
  bool v2; // di
  int SyncRootInfoByPath; // eax
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  int v8; // [rsp+50h] [rbp-B8h]
  __int16 v9; // [rsp+54h] [rbp-B4h]
  _BYTE v10[10]; // [rsp+56h] [rbp-B2h] BYREF
  int v11; // [rsp+60h] [rbp-A8h]

  pv = 0LL;
  v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147844096LL, &pv) >= 0 )
  {
    v8 = 0;
    v7 = 0LL;
    v9 = 0;
    memset_0(v10, 0, 0x413uLL);
    LODWORD(v6) = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(pv, 1LL, &v7, 1064LL, &v6);
    if ( (int)(SyncRootInfoByPath + 0x80000000) < 0 || SyncRootInfoByPath == -2147024662 )
      v2 = v11 != 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
