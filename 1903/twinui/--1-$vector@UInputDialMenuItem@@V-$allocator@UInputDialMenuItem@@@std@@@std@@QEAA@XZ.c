/*
 * XREFs of ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18027FB90
 * Callers:
 *     _InputDialMenuStateModel::GetCurrentMenuItems_::_1_::dtor$1 @ 0x180281368 (_InputDialMenuStateModel--GetCurrentMenuItems_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::SetDefaultMenuItems_::_1_::dtor$0 @ 0x1802820A5 (_InputDialMenuStateModel--SetDefaultMenuItems_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnClick_::_1_::dtor$1 @ 0x180283E53 (_InputDialMenuStateModel--UpdateToolIndexOnClick_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnRotation_::_1_::dtor$1 @ 0x180283F60 (_InputDialMenuStateModel--UpdateToolIndexOnRotation_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_EnsureMenuPopulated_::_1_::dtor$0 @ 0x180284565 (_InputDialMenuStateModel--_EnsureMenuPopulated_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessClickDismissMenuEvent_::_1_::dtor$0 @ 0x1802846CE (_InputDialMenuStateModel--_ProcessClickDismissMenuEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$4 @ 0x180284C2C (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$4.c)
 *     _InputDialMenuStateModel::_ProcessMultitaskViewEvent_::_1_::dtor$1 @ 0x180285268 (_InputDialMenuStateModel--_ProcessMultitaskViewEvent_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool_::_1_::dtor$1 @ 0x1802862E3 (_InputDialMenuStateModel--_SetInputDialFocusToCurrentlyActiveTool_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$0 @ 0x180291217 (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$2 @ 0x180291581 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetActiveToolInfo_::_1_::dtor$1 @ 0x180291671 (_AppCustomizedMenuMap--GetActiveToolInfo_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$1 @ 0x180291CF1 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$2 @ 0x180291CFD (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$5 @ 0x180291D21 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$5.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$6 @ 0x180291D66 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$6.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$0 @ 0x180293026 (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$1 @ 0x180293289 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SelectSystemTool_::_1_::dtor$0 @ 0x180293449 (_AppCustomizedMenuMap--SelectSystemTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$0 @ 0x1802939C1 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2 @ 0x1802939CD (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>(InputDialAppToolsInfo *this)
{
  std::vector<InputDialMenuItem>::_Tidy(&this->ToolList);
}
