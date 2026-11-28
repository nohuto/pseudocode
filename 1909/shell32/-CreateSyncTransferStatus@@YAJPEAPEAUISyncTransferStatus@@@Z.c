/*
 * XREFs of ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x1803C21F8
 * Callers:
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803C27DC (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1803C2D8C (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateSyncTransferStatus(struct ISyncTransferStatus **a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_CWsPlatform, 0LL, 4u, &GUID_993eceb0_6f1b_49fe_8ba2_21b6a5317de1, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, struct ISyncTransferStatus **))(*(_QWORD *)ppv + 40LL))(ppv, a1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
