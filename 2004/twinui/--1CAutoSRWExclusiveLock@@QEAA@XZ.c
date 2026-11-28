/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1802977C4
 * Callers:
 *     __lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator()_::_1_::dtor$1 @ 0x1802983DD (__lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator()_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::AppendChainLink_::_1_::dtor$1 @ 0x180298F28 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--AppendChainLink_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x18029B944 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     _ModalExperienceDialog::OnDismissed_::_1_::dtor$1 @ 0x18029C5F1 (_ModalExperienceDialog--OnDismissed_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::dtor$1 @ 0x18029C837 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$1 @ 0x18029CD6E (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$4 @ 0x18029CD92 (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$4.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$5 @ 0x18029CD9E (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$5.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$0 @ 0x1802B16A2 (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$0.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x1802B196A (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     __lambda_cf4a54e37f4b252ae80af3357949ac14_::operator()_::_1_::dtor$0 @ 0x1802B1A0C (__lambda_cf4a54e37f4b252ae80af3357949ac14_--operator()_--_1_--dtor$0.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$2 @ 0x1802B6F32 (_NotesManager--SetNotesThumbnail_--_1_--dtor$2.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$3 @ 0x1802B6F3E (_NotesManager--SetNotesThumbnail_--_1_--dtor$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$2 @ 0x1802C7BAE (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$0 @ 0x1802C7FC6 (_NotesManager--_CloseApplication_--_1_--dtor$0.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$4 @ 0x1802C802C (_NotesManager--_CloseApplication_--_1_--dtor$4.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$5 @ 0x1802C806E (_NotesManager--_CloseApplication_--_1_--dtor$5.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$4 @ 0x1802C8931 (_NotesManager--_CreateMainWindow_--_1_--dtor$4.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$2 @ 0x1802C9017 (_NotesManager--_DismissViewForFrame_--_1_--dtor$2.c)
 *     _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802CD79E (_NotesManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$4 @ 0x1802CDE16 (_NotesManager--_OnViewDestroyed_--_1_--dtor$4.c)
 *     _NotesManager::_ShowView_::_1_::dtor$3 @ 0x1802D0AEC (_NotesManager--_ShowView_--_1_--dtor$3.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$1 @ 0x1802D0FF8 (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x1802D1195 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x1802D1379 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$1 @ 0x1802D150B (_NotesManager--_StashPendingVisibility_--_1_--dtor$1.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x180326748 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
