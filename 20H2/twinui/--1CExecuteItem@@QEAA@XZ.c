/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1803E3808
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801206C4 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x180122DD8 (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ.c)
 *     ??R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ @ 0x1801737F0 (--R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ.c)
 *     __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::dtor$2 @ 0x180173A37 (__lambda_61f6224c0980ca8388a5a985b192704f_--operator()_--_1_--dtor$2.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801BF434 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18023AFF0 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0 @ 0x18023B24F (_CImmersiveHotkeyNotification--_InvokeFeedbackApp_--_1_--dtor$0.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18023B3A4 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp_::_1_::dtor$0 @ 0x18023B4AE (_CImmersiveHotkeyNotification--_InvokeLanguageCommunityApp_--_1_--dtor$0.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18023B4C0 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage_::_1_::dtor$0 @ 0x18023B5AE (_CImmersiveHotkeyNotification--_InvokeMagnifierSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18023B5C0 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0 @ 0x18023B6AE (_CImmersiveHotkeyNotification--_InvokeNarratorSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180241748 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1 @ 0x180241857 (_CImmersiveHotkeyNotification--_InvokeSettingsApp_--_1_--dtor$1.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180427094 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180122A30 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IShellItemArray>((__int64 *)this + 23);
}
