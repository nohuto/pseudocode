/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1803B0D64
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1800A842C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1800AAEE4 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     ??1CExecuteItemFromImmersiveApp@@QEAA@XZ @ 0x1800DE54C (--1CExecuteItemFromImmersiveApp@@QEAA@XZ.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800EEE48 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$8 @ 0x1800EF0DF (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$8.c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x180120960 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     __lambda_209598155c50607f51ba742ec2ad40fc_::operator()_::_1_::dtor$2 @ 0x180120B8D (__lambda_209598155c50607f51ba742ec2ad40fc_--operator()_--_1_--dtor$2.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x180168858 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D1050 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D132C (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D141C (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D14FC (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1801D6EC0 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803F36E0 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IShellItemArray>((__int64 *)this + 23);
}
