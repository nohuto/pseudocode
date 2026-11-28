/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801D02F8
 * Callers:
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D5C24 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180410A98 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BFBC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4Rep.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18009CEE0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x1801C30A0 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(struct IViewSettings **this, HMENU hmenu)
{
  unsigned int LogicalImageSize; // ebx
  int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // ebx

  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[163]);
  ViewMode = IViewSettings_GetViewMode(this[163]);
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    (HWND *)this,
                                    ViewMode,
                                    LogicalImageSize,
                                    (*((_DWORD *)this + 200) >> 28) & 1);
  CheckMenuRadioItem(hmenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsageToService();
  return MenuIDFromViewModeAndIconSize;
}
