/*
 * XREFs of ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800A2310
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260DAC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260EC8 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260FC8 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180267014 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804176E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CExecuteItem::_InitMembers(CExecuteItem *this)
{
  memset_0(this, 0, 0x68uLL);
  this->_invokeInfo.cbSize = 104;
  this->_pszDir = 0LL;
  this->_pszParam = 0LL;
  this->_punkSite = 0LL;
  this->_pqaOverride = 0LL;
  this->_fEnableContainerVerbs = 0;
  this->_invokeInfo.nShow = 1;
  this->_invokeInfo.fMask = 0x4000000;
}
