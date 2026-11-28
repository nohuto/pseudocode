/*
 * XREFs of ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800C7A80
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x1800C7ABC (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017CA84 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2,
        PTP_WORK a3)
{
  Microsoft::Diagnostics::AsimovUploadQueue::ExecuteWorkItem(*(&xmmword_180380850 + 1), a2);
}
