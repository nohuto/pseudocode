/*
 * XREFs of ?ShouldHandleFrameworkViewTypeChange@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x1802651C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleFrameworkViewTypeChange(
        TabletModePositioner *this,
        IApplicationView *__formal,
        FRAMEWORK_VIEW_TYPE frameworkViewType)
{
  return frameworkViewType == FVT_SLATE || frameworkViewType == FVT_UNSET;
}
