/*
 * XREFs of ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016028
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState_::_1_::dtor$1 @ 0x180015C0C (_SystemSettings--DataModel--AccessibleAudioControlSettingState--AccessibleAudioCont_ea_180015C0C.c)
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x180015C58 (--1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$1 @ 0x180015D21 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioCon_ea_180015D21.c)
 *     ??_G?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002CFF0 (--_G-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel.c)
 *     ??_ECNetworkStatusMonitorSingleton@@UEAAPEAXI@Z @ 0x180053920 (--_ECNetworkStatusMonitorSingleton@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorLogicSingleton__ @ 0x1800877C0 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_atexit_destructor_for__g_narratorLogi.c)
 *     _dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__ @ 0x1800879E0 (_dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__.c)
 *     _dynamic_atexit_destructor_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__ @ 0x180087B80 (_dynamic_atexit_destructor_for__CNetworkStatusMonitorSingleton--s_networkStatusMonitorSingleton_.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18008FB90 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180090B50 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>(
        __int64 a1)
{
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CAutoHandle<void *>::~CAutoHandle<void *>(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CAutoHandle<void *>::~CAutoHandle<void *>(a1 + 16);
}
