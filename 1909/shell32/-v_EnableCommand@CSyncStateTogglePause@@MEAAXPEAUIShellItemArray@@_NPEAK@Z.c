/*
 * XREFs of ?v_EnableCommand@CSyncStateTogglePause@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x1803C1780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1803C9A1C (-GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 */

void __fastcall CSyncStateTogglePause::v_EnableCommand(
        CSyncStateTogglePause *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  _BYTE v7[4]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 2;
  if ( ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v8) >= 0 && v8 == 1 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v9);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, 0LL, &v9) < 0
      || (int)GetSkyDriveNetworkStates((enum SKYDRIVE_NETWORK_STATES *)v7) < 0 )
    {
      goto LABEL_10;
    }
    if ( *((_BYTE *)this + 152) )
    {
      if ( (v7[0] & 0x40) != 0 )
        goto LABEL_10;
    }
    else if ( (v7[0] & 0x40) == 0 )
    {
LABEL_10:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v9);
      return;
    }
    *a4 = 0;
    goto LABEL_10;
  }
}
