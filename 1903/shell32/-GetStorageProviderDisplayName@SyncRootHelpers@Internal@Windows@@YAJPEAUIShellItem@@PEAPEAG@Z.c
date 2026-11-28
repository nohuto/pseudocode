/*
 * XREFs of ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803D9120
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180038010 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803B68B8 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B6B90 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803D9750 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
        struct IShellItem *this,
        struct IShellItem *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int StorageProviderInfoFromItem; // ebx
  struct IShellItemVtbl *lpVtbl; // rcx
  struct IShellItem v8; // [rsp+20h] [rbp-18h] BYREF

  a2->lpVtbl = 0LL;
  StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(
                                  this,
                                  &v8,
                                  0LL,
                                  a4,
                                  0LL);
  if ( StorageProviderInfoFromItem >= 0 )
    StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellItem *))v8.lpVtbl->QueryInterface
                                   + 7))(
                                    v8.lpVtbl,
                                    a2);
  lpVtbl = v8.lpVtbl;
  if ( v8.lpVtbl )
  {
    v8.lpVtbl = 0LL;
    (*((void (__fastcall **)(struct IShellItemVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  return (unsigned int)StorageProviderInfoFromItem;
}
