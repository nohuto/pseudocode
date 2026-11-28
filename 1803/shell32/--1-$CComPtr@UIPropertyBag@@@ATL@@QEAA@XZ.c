/*
 * XREFs of ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18009CC10
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180008480 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18000D578 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18000E8B0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18001066C (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18001E3C8 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18006BCCC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     GetSearchDepth @ 0x18009CB9C (GetSearchDepth.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1801E5D80 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1801EEAA8 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x1802C7D00 (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x180381A60 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x1803EE530 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x180472270 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180472584 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180472764 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release(v1);
    else
      v2();
  }
}
