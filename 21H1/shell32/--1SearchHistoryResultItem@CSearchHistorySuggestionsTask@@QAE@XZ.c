/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QAE@XZ @ 0x69972A46
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C7296 (-_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9 (-_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z.c)
 *     ?_AdjustPosition@CCommandFolder@@AAEXXZ @ 0x69BBE578 (-_AdjustPosition@CCommandFolder@@AAEXXZ.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(int *this)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(this);
}
