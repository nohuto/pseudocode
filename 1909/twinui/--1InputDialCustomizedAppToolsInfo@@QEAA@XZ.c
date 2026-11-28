/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18028DA64
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$3 @ 0x1800DE24C (_NotesManager--NotesManager_--_1_--dtor$3.c)
 *     _NotesManager::NotesManager_::_1_::dtor$4 @ 0x1800DE265 (_NotesManager--NotesManager_--_1_--dtor$4.c)
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x18028E6C2 (_std--map_HWND_____InputDialCustomizedAppToolsInfo_std--less_HWND______std--allocator_std--pair_.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0 @ 0x18028F8E4 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x180290349 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x180290AE9 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::RemoveAllToolsFromMenuSection_::_1_::dtor$0 @ 0x1802919E8 (_AppCustomizedMenuMap--RemoveAllToolsFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveMenuSection_::_1_::dtor$0 @ 0x180291B3F (_AppCustomizedMenuMap--RemoveMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x180291D18 (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x18029205D (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$0 @ 0x180292575 (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$0.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$1 @ 0x1802E0CED (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$1.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$1 @ 0x1802E1564 (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$1.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$3 @ 0x1802E1B6E (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$3.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$2 @ 0x1802F9151 (_NotesManager--_CloseApplication_--_1_--dtor$2.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$2 @ 0x1802FA746 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$2.c)
 *     _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::dtor$0 @ 0x1802FAE95 (_NotesManager--_GetExistingWindowSizeAndPositions_--_1_--dtor$0.c)
 *     _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$0 @ 0x1802FB64F (_NotesManager--_GetMonitorForAllStickies_--_1_--dtor$0.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$0 @ 0x1802FB8C4 (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$0.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$1 @ 0x1802FC719 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$1.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$1 @ 0x1802FC9D5 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$1.c)
 *     _NotesManager::_MoveToBand_::_1_::dtor$0 @ 0x1802FDDC6 (_NotesManager--_MoveToBand_--_1_--dtor$0.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$0 @ 0x1802FDFC3 (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(__int64 this)
{
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(this);
}
