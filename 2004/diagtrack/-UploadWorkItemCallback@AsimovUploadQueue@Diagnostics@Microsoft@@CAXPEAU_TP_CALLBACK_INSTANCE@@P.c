/*
 * XREFs of ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180144820
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18014485C (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801755D4 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2,
        PTP_WORK a3)
{
  Microsoft::Diagnostics::AsimovUploadQueue::ExecuteWorkItem(*(&xmmword_1803829E0 + 1), a2);
}
