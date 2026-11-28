/*
 * XREFs of ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18004ACD4
 * Callers:
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18004BE20 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ExecuteWorkItem(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  __int64 v2; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1);
  v5 = v2;
  if ( v2 == 2 )
  {
    v5 = 0LL;
    v2 = 0LL;
  }
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(a2, &v5);
  Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(this, a2);
}
