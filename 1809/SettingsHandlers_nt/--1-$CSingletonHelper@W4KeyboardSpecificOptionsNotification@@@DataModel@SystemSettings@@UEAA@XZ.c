/*
 * XREFs of ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800175A4
 * Callers:
 *     _SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper_::_1_::dtor$0 @ 0x1800172BE (_SystemSettings--DataModel--StickerPackageHelper--StickerPackageHelper_--_1_--dtor$0.c)
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180017E48 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x1800187C8 (--1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$1 @ 0x18001888B (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioCon_ea_18001888B.c)
 *     ??_E?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001E6C0 (--_E-$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@Da.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorKeyboardOptionsSingleton__ @ 0x18008D690 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_atexit_destructor_for__g_narratorKeyb.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorLogicSingleton__ @ 0x18008D6A0 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_atexit_destructor_for__g_narratorLogi.c)
 *     _dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__ @ 0x18008D8F0 (_dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180095210 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180096788 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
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
