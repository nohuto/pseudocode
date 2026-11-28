/*
 * XREFs of ?_IsDesktopWatermarkVisible@CAllUpViewHost@@AEAA_NXZ @ 0x1802EE91C
 * Callers:
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x1802ECAE0 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 * Callees:
 *     <none>
 */

char __fastcall CAllUpViewHost::_IsDesktopWatermarkVisible(CAllUpViewHost *this)
{
  TRIBIT v1; // eax
  char v2; // bl
  int HaveWatermarkText; // eax

  v1 = CAllUpViewHost::s_tbWatermark;
  v2 = 1;
  if ( CAllUpViewHost::s_tbWatermark == TRIBIT_UNDEFINED )
  {
    HaveWatermarkText = DoesDesktopHaveWatermarkText(this);
    if ( SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MultitaskingViewGradient",
           HaveWatermarkText) )
    {
      CAllUpViewHost::s_tbWatermark = TRIBIT_TRUE;
      return v2;
    }
    v1 = TRIBIT_FALSE;
    CAllUpViewHost::s_tbWatermark = TRIBIT_FALSE;
  }
  if ( v1 == TRIBIT_FALSE )
    return 0;
  return v2;
}
