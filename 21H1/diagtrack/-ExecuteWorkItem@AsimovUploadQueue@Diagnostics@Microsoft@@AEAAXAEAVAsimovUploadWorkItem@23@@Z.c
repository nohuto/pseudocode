/*
 * XREFs of ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x1800C7ABC
 * Callers:
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800C7A80 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?get_token@cancellation_token_source@Concurrency@@QEBA?AVcancellation_token@2@XZ @ 0x1800C7B00 (-get_token@cancellation_token_source@Concurrency@@QEBA-AVcancellation_token@2@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ExecuteWorkItem(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  Concurrency::details::_CancellationTokenState **token; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  token = (Concurrency::details::_CancellationTokenState **)Concurrency::cancellation_token_source::get_token(
                                                              (char *)this + 8,
                                                              &v5);
  Microsoft::Diagnostics::AsimovUploadWorkItem::Execute((__int64)a2, token);
  Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(this, a2);
}
