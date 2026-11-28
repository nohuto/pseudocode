/*
 * XREFs of ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180370D98
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18005AD2C (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x180351530 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803517B0 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180371104 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
        struct IShellItem *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // r9
  int StorageProviderInfoFromItem; // ebx
  struct IShellItem v8; // [rsp+20h] [rbp-18h] BYREF

  a2->lpVtbl = 0LL;
  v8.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v8);
  StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(
                                  this,
                                  &v8,
                                  0LL,
                                  v5,
                                  (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v8.lpVtbl);
  if ( StorageProviderInfoFromItem >= 0 )
    StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellItem *))v8.lpVtbl->QueryInterface
                                   + 7))(
                                    v8.lpVtbl,
                                    a2);
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v8);
  return (unsigned int)StorageProviderInfoFromItem;
}
