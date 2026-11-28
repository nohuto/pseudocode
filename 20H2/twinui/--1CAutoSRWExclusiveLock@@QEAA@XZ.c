/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x180298324
 * Callers:
 *     __lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator()_::_1_::dtor$1 @ 0x180298F3D (__lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator()_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::AppendChainLink_::_1_::dtor$1 @ 0x180299A88 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--AppendChainLink_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x18029C4A4 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     _ModalExperienceDialog::OnDismissed_::_1_::dtor$1 @ 0x18029D151 (_ModalExperienceDialog--OnDismissed_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::dtor$1 @ 0x18029D397 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$1 @ 0x18029D8CE (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$4 @ 0x18029D8F2 (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$4.c)
 *     _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$5 @ 0x18029D8FE (_ModalExperienceDialog--OnPinnedChanged_--_1_--dtor$5.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$0 @ 0x1802B2202 (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$0.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x1802B24CA (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     __lambda_cf4a54e37f4b252ae80af3357949ac14_::operator()_::_1_::dtor$0 @ 0x1802B256C (__lambda_cf4a54e37f4b252ae80af3357949ac14_--operator()_--_1_--dtor$0.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$2 @ 0x1802B7A92 (_NotesManager--SetNotesThumbnail_--_1_--dtor$2.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$3 @ 0x1802B7A9E (_NotesManager--SetNotesThumbnail_--_1_--dtor$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$2 @ 0x1802C870E (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$0 @ 0x1802C8B26 (_NotesManager--_CloseApplication_--_1_--dtor$0.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$4 @ 0x1802C8B8C (_NotesManager--_CloseApplication_--_1_--dtor$4.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$5 @ 0x1802C8BCE (_NotesManager--_CloseApplication_--_1_--dtor$5.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$4 @ 0x1802C9491 (_NotesManager--_CreateMainWindow_--_1_--dtor$4.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$2 @ 0x1802C9B77 (_NotesManager--_DismissViewForFrame_--_1_--dtor$2.c)
 *     _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802CE2FE (_NotesManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$4 @ 0x1802CE976 (_NotesManager--_OnViewDestroyed_--_1_--dtor$4.c)
 *     _NotesManager::_ShowView_::_1_::dtor$3 @ 0x1802D164C (_NotesManager--_ShowView_--_1_--dtor$3.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$1 @ 0x1802D1B58 (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x1802D1CF5 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x1802D1ED9 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$1 @ 0x1802D206B (_NotesManager--_StashPendingVisibility_--_1_--dtor$1.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x180327298 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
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
