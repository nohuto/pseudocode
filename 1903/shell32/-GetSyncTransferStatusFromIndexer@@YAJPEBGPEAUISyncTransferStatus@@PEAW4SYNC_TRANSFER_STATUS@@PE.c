/*
 * XREFs of ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803C2E9C
 * Callers:
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1803C1668 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1803C2AF4 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x1803C28B8 (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 */

__int64 __fastcall GetSyncTransferStatusFromIndexer(
        const unsigned __int16 *a1,
        struct ISyncTransferStatus *a2,
        enum SYNC_TRANSFER_STATUS *a3,
        int *a4)
{
  struct ISyncTransferStatus *v6; // r10
  int v8; // eax
  int v9; // ebx
  struct ISyncTransferStatus *v11; // [rsp+50h] [rbp-58h] BYREF
  enum SYNC_TRANSFER_STATUS v12; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+70h] [rbp-38h] BYREF

  *a3 = STS_NONE;
  *a4 = 0;
  v11 = 0LL;
  v6 = a2;
  if ( a2
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11),
        v8 = CreateSyncTransferStatus(&v11),
        v6 = v11,
        v9 = v8,
        v8 >= 0) )
  {
    v9 = (*(__int64 (__fastcall **)(struct ISyncTransferStatus *, const unsigned __int16 *, enum SYNC_TRANSFER_STATUS *, _BYTE *, _BYTE *, _BYTE *, int *, _QWORD))(*(_QWORD *)v6 + 56LL))(
           v6,
           a1,
           &v12,
           v15,
           v14,
           v13,
           a4,
           0LL);
    if ( v9 >= 0 )
      *a3 = v12;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v9;
}
