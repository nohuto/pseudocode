/*
 * XREFs of ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18006CDC4
 * Callers:
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18006DD90 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ExecuteWorkItem(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1);
  v6 = v2;
  v5 = v2;
  if ( v2 == 2 )
  {
    v6 = 0LL;
    v2 = 0LL;
    v5 = 0LL;
  }
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(a2, &v6, v5);
  Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(this, a2);
}
