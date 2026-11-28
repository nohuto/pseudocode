/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18025A434
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$4 @ 0x1800DE02B (_NotesManager--NotesManager_--_1_--dtor$4.c)
 *     _NotesManager::NotesManager_::_1_::dtor$5 @ 0x1800DE044 (_NotesManager--NotesManager_--_1_--dtor$5.c)
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x18025B579 (_std--map_HWND_____InputDialCustomizedAppToolsInfo_std--less_HWND______std--allocator_std--pair_.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0 @ 0x18025C241 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x18025CD1E (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x18025D4D5 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::RemoveAllToolsFromMenuSection_::_1_::dtor$0 @ 0x18025E3B1 (_AppCustomizedMenuMap--RemoveAllToolsFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveMenuSection_::_1_::dtor$0 @ 0x18025E508 (_AppCustomizedMenuMap--RemoveMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x18025E6E1 (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x18025EA2E (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$0 @ 0x18025EF46 (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$0.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$1 @ 0x1802B4E0E (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$1.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$1 @ 0x1802B57CA (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$1.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$3 @ 0x1802B5DD3 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$3.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$2 @ 0x1802C8B3E (_NotesManager--_CloseApplication_--_1_--dtor$2.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$2 @ 0x1802CA21B (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$2.c)
 *     _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::dtor$0 @ 0x1802CA972 (_NotesManager--_GetExistingWindowSizeAndPositions_--_1_--dtor$0.c)
 *     _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$0 @ 0x1802CB114 (_NotesManager--_GetMonitorForAllStickies_--_1_--dtor$0.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$0 @ 0x1802CB38D (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$0.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$1 @ 0x1802CC252 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$1.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$1 @ 0x1802CC512 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$1.c)
 *     _NotesManager::_MoveToBand_::_1_::dtor$0 @ 0x1802CD8D7 (_NotesManager--_MoveToBand_--_1_--dtor$0.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$0 @ 0x1802CDAD3 (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(__int64 this)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(this);
}
