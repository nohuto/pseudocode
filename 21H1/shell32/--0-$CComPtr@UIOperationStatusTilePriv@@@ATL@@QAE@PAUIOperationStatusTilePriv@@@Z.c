/*
 * XREFs of ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8
 * Callers:
 *     ??0CStatusBarPropertyStore@@AAE@PAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@@Z @ 0x698C373D (--0CStatusBarPropertyStore@@AAE@PAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@@Z.c)
 *     ?SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699440A0 (-SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AAEJXZ @ 0x69A50335 (-_OnDefaultCommand@CDefView@@AAEJXZ.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x69A9669E (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x69A96A15 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___.c)
 *     ??0COpenWithExplorerCommandEnumerator@@QAE@PAUIShellItem@@@Z @ 0x69A96DA2 (--0COpenWithExplorerCommandEnumerator@@QAE@PAUIShellItem@@@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 *     CreateInstance_CIconSizeCommand_ @ 0x69B17B5D (CreateInstance_CIconSizeCommand_.c)
 *     ??0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z @ 0x69B182D3 (--0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z.c)
 *     ??0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@0@Z @ 0x69B1B118 (--0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReade.c)
 *     ??0COperationStatusTileCache@@QAE@PAUIOperationDataReader@@@Z @ 0x69B1B257 (--0COperationStatusTileCache@@QAE@PAUIOperationDataReader@@@Z.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z @ 0x69B221FA (-_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z.c)
 *     ?s_EditSubclassProc@CMVPEditControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B3EBA0 (-s_EditSubclassProc@CMVPEditControl@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_OuterWindowProc@CMVPEditControl@@CGJPAUHWND__@@IIJ@Z @ 0x69B3EBF0 (-s_OuterWindowProc@CMVPEditControl@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?CEnumExtract_CreateInstance@@YGJPAUIShellItem@@U_FILETIME@@PAPAVCEnumExtract@@@Z @ 0x69C43F04 (-CEnumExtract_CreateInstance@@YGJPAUIShellItem@@U_FILETIME@@PAPAVCEnumExtract@@@Z.c)
 *     ??0CCopyMoveToItem@@QAE@PAUIShellItem@@_N@Z @ 0x69C728AF (--0CCopyMoveToItem@@QAE@PAUIShellItem@@_N@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312 (-_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UAGJXZ @ 0x69CAE510 (-InternalResumeRT@CMockSuggestionsTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(_DWORD *this, void *a2)
{
  *this = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
