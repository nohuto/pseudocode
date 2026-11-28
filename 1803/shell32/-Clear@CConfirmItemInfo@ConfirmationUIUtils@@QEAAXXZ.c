/*
 * XREFs of ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x18034E848
 * Callers:
 *     ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ @ 0x18034E200 (--1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x18035010C (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180350E34 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180351B34 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::Clear(HLOCAL *this)
{
  HLOCAL v2; // rcx
  HLOCAL v3; // rcx
  HLOCAL v4; // rcx
  HLOCAL v5; // rcx

  v2 = *this;
  if ( v2 )
  {
    *this = 0LL;
    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v2 + 16LL))(v2);
  }
  LocalFree(this[1]);
  v3 = this[2];
  this[1] = 0LL;
  CoTaskMemFree(v3);
  v4 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v4);
  v5 = this[4];
  this[3] = 0LL;
  CoTaskMemFree(v5);
  this[4] = 0LL;
}
