/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAA@XZ @ 0x180301634
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$3 @ 0x180300D89 (_COperationStatusService--COperationStatusService_--_1_--dtor$3.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$4 @ 0x180300D9C (_COperationStatusService--COperationStatusService_--_1_--dtor$4.c)
 *     _COperationStatusService::OnClosingTile_::_1_::dtor$0 @ 0x180305254 (_COperationStatusService--OnClosingTile_--_1_--dtor$0.c)
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$0 @ 0x18030A41E (_COperationStatusService--UpdateProgress_--_1_--dtor$0.c)
 *     _COperationStatusService::_AlertTileTimeRemainingCalculation_::_1_::dtor$0 @ 0x18030A8FB (_COperationStatusService--_AlertTileTimeRemainingCalculation_--_1_--dtor$0.c)
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$1 @ 0x18030AC89 (_COperationStatusService--_AnimateTiles_--_1_--dtor$1.c)
 *     _COperationStatusService::_CompleteRemoveStatusTiles_::_1_::dtor$0 @ 0x18030B890 (_COperationStatusService--_CompleteRemoveStatusTiles_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureConsistentDisplayMode_::_1_::dtor$0 @ 0x18030DA8F (_COperationStatusService--_EnsureConsistentDisplayMode_--_1_--dtor$0.c)
 *     _COperationStatusService::_EnsureTilesAreShown_::_1_::dtor$0 @ 0x18030DECB (_COperationStatusService--_EnsureTilesAreShown_--_1_--dtor$0.c)
 *     _COperationStatusService::_IsOkToCloseMainWindow_::_1_::dtor$0 @ 0x180311248 (_COperationStatusService--_IsOkToCloseMainWindow_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnAnimationTerminatedFocusReceived_::_1_::dtor$0 @ 0x180311A38 (_COperationStatusService--_OnAnimationTerminatedFocusReceived_--_1_--dtor$0.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$1 @ 0x180311B81 (_COperationStatusService--_OnCancelAll_--_1_--dtor$1.c)
 *     _COperationStatusService::_OnSuspend_::_1_::dtor$0 @ 0x1803127E0 (_COperationStatusService--_OnSuspend_--_1_--dtor$0.c)
 *     _COperationStatusService::_UpdateTiles_::_1_::dtor$0 @ 0x1803184ED (_COperationStatusService--_UpdateTiles_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803091F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>()
{
  return CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll();
}
