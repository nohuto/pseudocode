/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x1802008E8
 * Callers:
 *     _std::map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x180201276 (_std--map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND_______ptr64__std--allo.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0 @ 0x180202361 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x180202DAE (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x18020353A (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::RemoveAllToolsFromMenuSection_::_1_::dtor$0 @ 0x1802044B9 (_AppCustomizedMenuMap--RemoveAllToolsFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveMenuSection_::_1_::dtor$0 @ 0x180204610 (_AppCustomizedMenuMap--RemoveMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x1802047E1 (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x180204B12 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$0 @ 0x180204DD2 (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$0 @ 0x180205036 (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$0.c)
 *     _NotesManager::NotesManager_::_1_::dtor$3 @ 0x180256F81 (_NotesManager--NotesManager_--_1_--dtor$3.c)
 *     _NotesManager::NotesManager_::_1_::dtor$4 @ 0x180256F94 (_NotesManager--NotesManager_--_1_--dtor$4.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$1 @ 0x18025B565 (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$1.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$1 @ 0x18025BD7F (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$1.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$3 @ 0x18025C388 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$3.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$2 @ 0x180272019 (_NotesManager--_CloseApplication_--_1_--dtor$2.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$2 @ 0x18027361C (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$2.c)
 *     _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::dtor$0 @ 0x180273D1D (_NotesManager--_GetExistingWindowSizeAndPositions_--_1_--dtor$0.c)
 *     _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$0 @ 0x180274499 (_NotesManager--_GetMonitorForAllStickies_--_1_--dtor$0.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$0 @ 0x1802746FC (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$0.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$1 @ 0x180275519 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$1.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$1 @ 0x1802757C5 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$1.c)
 *     _NotesManager::_MoveToBand_::_1_::dtor$0 @ 0x180276AC4 (_NotesManager--_MoveToBand_--_1_--dtor$0.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$0 @ 0x180276CB0 (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(this);
}
