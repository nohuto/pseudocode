/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18016D8C4
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180171740 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037B960 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3F4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180382DD4 (-Show@AccountActionsUI@@QEAAJXZ.c)
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1803E36C0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18016D82C (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

DirectUI::HWNDElement *__fastcall element_cast<DirectUI::HWNDElement>(DirectUI::Element *pe)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pe && IsSubclassOf<DirectUI::HWNDElement>(pe) )
    return (DirectUI::HWNDElement *)pe;
  return (DirectUI::HWNDElement *)v1;
}
