/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801F5934
 * Callers:
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801FB560 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180432770 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C9188 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA5B0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800CA6E8 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x1801E7F30 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(CDefView *this, HMENU hmenu)
{
  int v4; // edi
  unsigned int LogicalImageSize; // ebx
  int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // ebx

  v4 = (*((_DWORD *)this + 200) >> 28) & 1;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 163));
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    (HWND *)this,
                                    ViewMode,
                                    LogicalImageSize,
                                    v4);
  CheckMenuRadioItem(hmenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u);
  return MenuIDFromViewModeAndIconSize;
}
