/*
 * XREFs of ?ShouldHandleFrameworkViewTypeChange@CDesktopPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x180043010
 * Callers:
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18004B6BC (-HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicat.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDesktopPositioner::ShouldHandleFrameworkViewTypeChange(
        CDesktopPositioner *this,
        IApplicationView *__formal,
        FRAMEWORK_VIEW_TYPE frameworkViewType)
{
  return frameworkViewType == FVT_SLATE || frameworkViewType == FVT_UNSET;
}
