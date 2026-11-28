/*
 * XREFs of ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180381B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTransferConfirmationProxy::ConfirmConflict(
        CTransferConfirmationProxy *this,
        const struct CONFIRM_CONFLICT_PARAMS *a2,
        struct ISyncMgrConflictItems *a3,
        struct CONFIRM_CONFLICT_RESULT *a4,
        struct ISyncMgrConflictResolutionItems **a5)
{
  return CConflictResolutionDlg::ShowDialog(a2, a3, a4, a5);
}
