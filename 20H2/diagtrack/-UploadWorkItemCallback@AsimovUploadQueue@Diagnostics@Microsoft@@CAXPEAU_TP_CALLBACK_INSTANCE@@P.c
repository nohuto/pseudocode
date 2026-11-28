/*
 * XREFs of ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18013DEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18013DEFC (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016C0B4 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2,
        PTP_WORK a3)
{
  Microsoft::Diagnostics::AsimovUploadQueue::ExecuteWorkItem(*(&xmmword_180385A30 + 1), a2);
}
