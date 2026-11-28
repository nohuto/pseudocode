/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x1800A8334
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180021D90 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@@Z @ 0x180079188 (-RuntimeClassInitialize@HotkeyHandler@@QEAAJPEAUIPriviledgedPositioner@@PEAUISnapAssistControlle.c)
 *     ??0HotKeyRegistrationFilterFactory@@QEAA@XZ @ 0x1800B18FC (--0HotKeyRegistrationFilterFactory@@QEAA@XZ.c)
 * Callees:
 *     _lambda_3ed3b67832afae62349e61fe37bd42c9_::operator() @ 0x1800A78A0 (_lambda_3ed3b67832afae62349e61fe37bd42c9_--operator().c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@SA_NXZ @ 0x1800A8824 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_ShellLauncherV2_RS5@@@wil@@SA_NXZ.c)
 */

char IsShellLauncherEnabledForCurrentUser(void)
{
  char result; // al
  __int64 v1; // rcx
  char v2; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF

  result = wil::Feature<__WilFeatureTraits_Feature_ShellLauncherV2_RS5>::__private_IsEnabled();
  v2 = 0;
  if ( result )
  {
    v3 = 0;
    if ( (int)lambda_3ed3b67832afae62349e61fe37bd42c9_::operator()(v1, &v3) >= 0 )
      return v3 != 0;
    return v2;
  }
  return result;
}
