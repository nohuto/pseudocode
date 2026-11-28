/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180099A94
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180008D6C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1800115F0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180068310 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800B26D0 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1800B7A3C (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800D0554 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800D8DA0 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180275B90 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x180295E0C (-Load@CControlPanelNavModuleInner@@QEAAJXZ.c)
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180296020 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18037CB60 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18037E1D8 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180380240 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180383E90 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038C6F0 (-OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803D6DA0 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x180099ACC (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 */

__int64 __fastcall DUI_CreateParserFromResource(
        HINSTANCE a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        struct DirectUI::DUIXmlParser **a5)
{
  *a5 = 0LL;
  if ( (a3 & 1) != 0 )
    return DUI_CreateParserWithCallbackFromResource(
             a1,
             a2,
             a3,
             a5,
             (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
             0LL);
  else
    return _DUI_CreateParserFromResourceNoCallback(a1, a2, a3, a5);
}
