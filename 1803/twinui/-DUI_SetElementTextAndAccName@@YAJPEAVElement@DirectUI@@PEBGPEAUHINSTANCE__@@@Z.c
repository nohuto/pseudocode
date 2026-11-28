/*
 * XREFs of ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803AC548
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801DD220 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x1801DE3A8 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801E1C24 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18021D958 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1802F9D90 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1802FD310 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802FECB0 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180300094 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803AC37C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1803EF5D0 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1803EF6EC (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1803F0C64 (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803AC4DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall DUI_SetElementTextAndAccName(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 result; // rax

  result = DUI_SetElementStringProperty(a1, DirectUI::Element::ContentProp, a2, a3);
  if ( (int)result >= 0 )
    return DUI_SetElementStringProperty(a1, DirectUI::Element::AccNameProp, a2, a3);
  return result;
}
