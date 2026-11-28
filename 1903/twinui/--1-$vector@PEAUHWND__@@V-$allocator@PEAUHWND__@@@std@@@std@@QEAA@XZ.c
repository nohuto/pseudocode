/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x18024CD2C
 * Callers:
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1800D9584 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$21 @ 0x1800DA0EE (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$21.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$22 @ 0x1800DA107 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$22.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1 @ 0x1800DC0A7 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$1.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2 @ 0x1800DC0BD (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3 @ 0x1800DC0D3 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$17 @ 0x1800DC35F (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$17.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$1 @ 0x18027FA8E (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x18028447E (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3 @ 0x18028E317 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4 @ 0x18028E323 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$4.c)
 *     _std::map_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$0 @ 0x18028F9CF (_std--map_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWND______s.c)
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$0 @ 0x18029A284 (_InputGlobalToolHandler--ExecuteCommand_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0 @ 0x18029C7BD (_InputGlobalToolHandler--_UndoRedo_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$11 @ 0x1802D206A (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$11.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$4 @ 0x1802FB702 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$4.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x1802FC8B6 (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x1802FCEFE (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x1802FD071 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x1802FD26E (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(std::vector<tagRECT> *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
