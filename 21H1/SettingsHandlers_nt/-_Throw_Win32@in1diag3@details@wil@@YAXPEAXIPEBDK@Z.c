/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800466E0
 * Callers:
 *     _anonymous_namespace_::GetInfPath @ 0x18001B5F4 (_anonymous_namespace_--GetInfPath.c)
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022E70 (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800768F0 (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180076A14 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180077AA4 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x18007F0B0 (-UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x18007F174 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F238 (-SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_str.c)
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800CFC70 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x1801EBAA8 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18004667C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32((__int64)this, (unsigned int)a2, a3, (__int64)a4, v4, retaddr, 0, (int)a4);
}
