/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1802278CC
 * Callers:
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1 @ 0x1800DD51E (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$1.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2 @ 0x1800DD534 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3 @ 0x1800DD54A (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1800DE973 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$17 @ 0x1800DED7E (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$17.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$21 @ 0x1800DEFE1 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$21.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$22 @ 0x1800DEFFA (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$22.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$1 @ 0x1802598CF (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$1.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3 @ 0x180259C68 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4 @ 0x180259C74 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$4.c)
 *     _std::map_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$0 @ 0x18025B668 (_std--map_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWND______s.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x180269237 (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$0 @ 0x18026D649 (_InputGlobalToolHandler--ExecuteCommand_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0 @ 0x18026FAA2 (_InputGlobalToolHandler--_UndoRedo_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$11 @ 0x1802A1EDB (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$11.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$4 @ 0x1802CA233 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$4.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x1802CB3DB (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x1802CBA8F (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x1802CBC06 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x1802CBE03 (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1);
}
