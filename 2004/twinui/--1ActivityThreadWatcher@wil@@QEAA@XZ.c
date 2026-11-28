/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801711E8
 * Callers:
 *     __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::dtor$0 @ 0x18017146F (__lambda_61f6224c0980ca8388a5a985b192704f_--operator()_--_1_--dtor$0.c)
 *     __lambda_c1178275aee7860951c7cbe8fdb2b6a4_::operator()_::_1_::dtor$1 @ 0x180205443 (__lambda_c1178275aee7860951c7cbe8fdb2b6a4_--operator()_--_1_--dtor$1.c)
 *     __lambda_9d47f3ca24650e09de4b87214d29e4d8_::operator()_::_1_::dtor$0 @ 0x18020F8E8 (__lambda_9d47f3ca24650e09de4b87214d29e4d8_--operator()_--_1_--dtor$0.c)
 *     __lambda_bfb8cbc897ca7eaa5c992f00bdd4bfa8_::operator()_::_1_::dtor$0 @ 0x18021253B (__lambda_bfb8cbc897ca7eaa5c992f00bdd4bfa8_--operator()_--_1_--dtor$0.c)
 *     __lambda_d14133faddb8c28b80f2f473bceb745b_::operator()_::_1_::dtor$0 @ 0x1802126C3 (__lambda_d14133faddb8c28b80f2f473bceb745b_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent_::_1_::dtor$0 @ 0x180269055 (_InputDialMenuStateModel--_ProcessHideAnimationCompletedEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x1802696A5 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 *     _CTargetFileRequest::put_TargetFile_::_1_::dtor$0 @ 0x1802FBB58 (_CTargetFileRequest--put_TargetFile_--_1_--dtor$0.c)
 *     _CTargetFileRequest::v_OnCompleted_::_1_::dtor$3 @ 0x1802FBD41 (_CTargetFileRequest--v_OnCompleted_--_1_--dtor$3.c)
 *     __lambda_48d84078ba7080902b46b027dbb8b99e_::operator()_::_1_::dtor$0 @ 0x180336DB4 (__lambda_48d84078ba7080902b46b027dbb8b99e_--operator()_--_1_--dtor$0.c)
 *     __lambda_5e613db8c33160f571b4a5914d28fa8e_::operator()_::_1_::dtor$0 @ 0x180336EA9 (__lambda_5e613db8c33160f571b4a5914d28fa8e_--operator()_--_1_--dtor$0.c)
 *     __lambda_6af36b118a3d124f2804aeb4db21b50e_::operator()_::_1_::dtor$0 @ 0x180336F76 (__lambda_6af36b118a3d124f2804aeb4db21b50e_--operator()_--_1_--dtor$0.c)
 *     __lambda_da88b9e8959372901cd77fc6ddbf0f66_::operator()_::_1_::dtor$0 @ 0x1803370A5 (__lambda_da88b9e8959372901cd77fc6ddbf0f66_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(LPVOID *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
