/*
 * XREFs of ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800F4A70
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800F31D0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800F39E4 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800F3EE0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800F47B0 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x18010C430 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1803296D4 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     floorf_0 @ 0x18012BEDF (floorf_0.c)
 */

__int64 __fastcall DirectUI::RelPixToPixel(DirectUI *this)
{
  int v1; // ebx
  float ScaleFactor; // xmm0_4

  v1 = (int)this;
  ScaleFactor = GetScaleFactor();
  return (unsigned int)(int)floorf_0((float)(ScaleFactor * (float)v1) + 0.5);
}
