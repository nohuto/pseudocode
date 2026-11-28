/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1803CF19C
 * Callers:
 *     _CCommandFolder::_AppendRightSideCommands_::_1_::dtor$1 @ 0x18013CB43 (_CCommandFolder--_AppendRightSideCommands_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendOrganizeCommand_::_1_::dtor$1 @ 0x18013CB55 (_CCommandFolder--_AppendOrganizeCommand_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendCommands_::_1_::dtor$1 @ 0x18013CBAF (_CCommandFolder--_AppendCommands_--_1_--dtor$1.c)
 *     _CCommandFolder::_AdjustPosition_::_1_::dtor$1 @ 0x1803D024D (_CCommandFolder--_AdjustPosition_--_1_--dtor$1.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$0 @ 0x18046B252 (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$0.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x180506899 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(this);
}
