/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x18026682C
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180266A10 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180266BF0 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x180266E00 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180267200 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180267350 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180267490 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180267600 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1802677C0 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1802679C0 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180267AA0 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *((unsigned int *)this + 2));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
