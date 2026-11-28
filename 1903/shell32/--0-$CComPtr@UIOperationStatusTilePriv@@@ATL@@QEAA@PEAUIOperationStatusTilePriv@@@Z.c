/*
 * XREFs of ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18000AE60
 * Callers:
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x18000ADCC (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800707A4 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008AE90 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801DBDA0 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x180233FF8 (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x180234554 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18026A394 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 *     CreateInstance_CIconSizeCommand_ @ 0x1802CCE74 (CreateInstance_CIconSizeCommand_.c)
 *     ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x1802CD780 (--0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z.c)
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x1802D0C04 (--0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataRe.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1802D9D7C (-_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180303920 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180303990 (-s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x18045EC18 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804988C8 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804DEE20 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804DFF68 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x1804E12E0 (-InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
