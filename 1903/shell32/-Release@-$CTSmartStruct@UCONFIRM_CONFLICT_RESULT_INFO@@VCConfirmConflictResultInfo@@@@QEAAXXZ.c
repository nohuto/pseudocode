/*
 * XREFs of ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_RESULT_INFO@@VCConfirmConflictResultInfo@@@@QEAAXXZ @ 0x1801A1AD8
 * Callers:
 *     ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x1801A1630 (--1CConfirmConflictResultInfo@@QEAA@XZ.c)
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x180381660 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803FBD4C (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x1803FD244 (-s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartStruct<CONFIRM_CONFLICT_RESULT_INFO,CConfirmConflictResultInfo>::Release(__int128 *a1)
{
  __int128 v1; // xmm0

  v1 = *a1;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
