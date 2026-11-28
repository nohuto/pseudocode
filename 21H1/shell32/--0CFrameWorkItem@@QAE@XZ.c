/*
 * XREFs of ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77
 * Callers:
 *     ??0CGetPropertiesWorkItem@@AAE@PAVCStatusBarModuleInner@@IIABU_tagpropertykey@@_N@Z @ 0x698AF9E8 (--0CGetPropertiesWorkItem@@AAE@PAVCStatusBarModuleInner@@IIABU_tagpropertykey@@_N@Z.c)
 *     ??0CControlPanelDataWorkItem@@QAE@XZ @ 0x698AFA3A (--0CControlPanelDataWorkItem@@QAE@XZ.c)
 *     ??0CImagePrefetchWorkItem@@AAE@XZ @ 0x69B0A366 (--0CImagePrefetchWorkItem@@AAE@XZ.c)
 *     ??0CSuggestFilterWorker@@QAE@XZ @ 0x69B42405 (--0CSuggestFilterWorker@@QAE@XZ.c)
 *     ?CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@IPAPAUIFrameWorkItem@@@Z @ 0x69B60E7C (-CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShe.c)
 *     ??0CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAE@XZ @ 0x69BE93DD (--0CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAE@XZ.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BEE7A7 (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrame.c)
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SGJABUREADINGPANE_UPDATE_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BEE84A (-CreateInstance@CReadingPaneUpdateWorkItem@@SGJABUREADINGPANE_UPDATE_PARAMS@@PAPAUIFrameWorkItem.c)
 *     ??0CControlPanelIconWorkItem@@QAE@PAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF018C (--0CControlPanelIconWorkItem@@QAE@PAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z.c)
 * Callees:
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CFrameWorkItem *__thiscall CFrameWorkItem::CFrameWorkItem(CFrameWorkItem *this)
{
  ISyncProviderChangeNotify::ISyncProviderChangeNotify(this);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  *((_DWORD *)this + 1) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return this;
}
