/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1800A2368
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$6 @ 0x1800DB643 (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$6.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011EB6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1801208A0 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     ??1CExecuteItemFromImmersiveApp@@QEAA@XZ @ 0x180155908 (--1CExecuteItemFromImmersiveApp@@QEAA@XZ.c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 *     __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::dtor$2 @ 0x18019447B (__lambda_61f6224c0980ca8388a5a985b192704f_--operator()_--_1_--dtor$2.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0 @ 0x180260C5A (_CImmersiveHotkeyNotification--_InvokeFeedbackApp_--_1_--dtor$0.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260DAC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp_::_1_::dtor$0 @ 0x180260EB5 (_CImmersiveHotkeyNotification--_InvokeLanguageCommunityApp_--_1_--dtor$0.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260EC8 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage_::_1_::dtor$0 @ 0x180260FB5 (_CImmersiveHotkeyNotification--_InvokeMagnifierSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260FC8 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0 @ 0x1802610B5 (_CImmersiveHotkeyNotification--_InvokeNarratorSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180267014 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1 @ 0x180267122 (_CImmersiveHotkeyNotification--_InvokeSettingsApp_--_1_--dtor$1.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180459828 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(this->_pszDir);
  CoTaskMemFree(this->_pszParam);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pItems);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_punkSite);
  SafeRelease<IShellItemArray>(&this->_pqaOverride);
}
