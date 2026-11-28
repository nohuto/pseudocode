/*
 * XREFs of ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180004628 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800052C8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800ED968 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800EDF6C (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FAD10 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800FB4B0 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A7A88 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801B098C (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1801D8820 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1801D8D60 (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x1802533F4 (-Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804A4348 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4614 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4A34 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804CC5B4 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<ITipAutoCompleteClient>::Release(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
