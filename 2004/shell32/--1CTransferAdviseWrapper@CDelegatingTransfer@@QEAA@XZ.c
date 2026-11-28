/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x180293B9C
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180293DB0 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::ApplyPropertiesToItem_::_1_::dtor$0 @ 0x180293EBA (_CDelegatingTransfer--ApplyPropertiesToItem_--_1_--dtor$0.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180293FA0 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::CopyItem_::_1_::dtor$0 @ 0x1802940D0 (_CDelegatingTransfer--CopyItem_--_1_--dtor$0.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802941D0 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _CDelegatingTransfer::GetDefaultDestinationName_::_1_::dtor$0 @ 0x1802942BA (_CDelegatingTransfer--GetDefaultDestinationName_--_1_--dtor$0.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1802945E0 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     _CDelegatingTransfer::IsCopySupported_::_1_::dtor$0 @ 0x1802946CD (_CDelegatingTransfer--IsCopySupported_--_1_--dtor$0.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180294750 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::LinkItem_::_1_::dtor$0 @ 0x180294848 (_CDelegatingTransfer--LinkItem_--_1_--dtor$0.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802948B0 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::MoveItem_::_1_::dtor$0 @ 0x1802949D7 (_CDelegatingTransfer--MoveItem_--_1_--dtor$0.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180294A40 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _CDelegatingTransfer::OpenItem_::_1_::dtor$0 @ 0x180294B2D (_CDelegatingTransfer--OpenItem_--_1_--dtor$0.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180294C20 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RecycleItem_::_1_::dtor$0 @ 0x180294D0D (_CDelegatingTransfer--RecycleItem_--_1_--dtor$0.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180294E50 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     _CDelegatingTransfer::RemoveItem_::_1_::dtor$0 @ 0x180294F28 (_CDelegatingTransfer--RemoveItem_--_1_--dtor$0.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180294F50 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RenameItem_::_1_::dtor$0 @ 0x180295070 (_CDelegatingTransfer--RenameItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
