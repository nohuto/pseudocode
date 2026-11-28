/*
 * XREFs of ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180017A54
 * Callers:
 *     _SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper_::_1_::dtor$0 @ 0x180016D8C (_SystemSettings--DataModel--StickerPackageHelper--StickerPackageHelper_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$0 @ 0x180016E67 (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$0.c)
 *     ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180017D0C (--1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180018330 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800185B0 (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x180018B2C (--1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$1 @ 0x180018BEF (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioCon_ea_180018BEF.c)
 *     ??_G?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001F280 (--_G-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettin.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorKeyboardOptionsSingleton__ @ 0x1800A7820 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_atexit_destructor_for__g_narratorKeyb.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorLogicSingleton__ @ 0x1800A7830 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_atexit_destructor_for__g_narratorLogi.c)
 *     _dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__ @ 0x1800A7A80 (_dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__.c)
 *     ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E19F0 (--_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800AF2C0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0838 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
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
