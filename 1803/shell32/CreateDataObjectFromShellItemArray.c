/*
 * XREFs of CreateDataObjectFromShellItemArray @ 0x18028BF38
 * Callers:
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x18028A100 (-Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ.c)
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028A260 (-GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028A330 (-GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028A3A0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803DFB80 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     SHCreateDataObject @ 0x18001A900 (SHCreateDataObject.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CreateDataObjectFromShellItemArray(__int64 a1, __int64 a2, void **ppv)
{
  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             ppv);
  else
    return SHCreateDataObject(0LL, 0, 0LL, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, ppv);
}
