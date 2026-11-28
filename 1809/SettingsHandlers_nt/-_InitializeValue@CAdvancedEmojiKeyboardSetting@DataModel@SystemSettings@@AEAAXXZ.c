/*
 * XREFs of ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040868
 * Callers:
 *     ?GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003F630 (-GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180040B20 (-get_IsApplicable@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x180040938 (SystemSettings--DataModel--__GetValue.c)
 */

void __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this)
{
  *((_BYTE *)this + 208) = SystemSettings::DataModel::__GetValue(
                             *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
                             L"Software\\Microsoft\\Input\\Settings");
  *((_BYTE *)this + 209) = 1;
}
