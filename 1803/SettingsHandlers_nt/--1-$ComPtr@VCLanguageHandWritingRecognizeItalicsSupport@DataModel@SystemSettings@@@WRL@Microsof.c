/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180040254
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfileSetting__::_1_::dtor$0 @ 0x18003EFFE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageInstalledProfileSetting__--_1.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfileSetting::CreateInstance_::_1_::dtor$0 @ 0x1800413B2 (_SystemSettings--DataModel--CLanguageInstalledProfileSetting--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion__::_1_::dtor$0 @ 0x18010CAE6 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable__::_1_::dtor$0 @ 0x18010CBC2 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport__::_1_::dtor$0 @ 0x18010CC9E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSu.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting__::_1_::dtor$0 @ 0x18010D252 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollection.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance_::_1_::dtor$0 @ 0x18010FFB2 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance_::_1_::dtor$0 @ 0x180110052 (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance_::_1_::dtor$0 @ 0x1801100F2 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--CreateInstance_--_1_--d.c)
 *     _SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance_::_1_::dtor$0 @ 0x1801105DB (_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollectionSetting--CreateInstance_--_1_-.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$1 @ 0x18011236D (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$5 @ 0x18011239D (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$6 @ 0x1801123A9 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$7 @ 0x1801123B5 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$7.c)
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113B0C (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_AddLanguageProfileToUIList_::_1_::dtor$1 @ 0x180113C10 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--_AddLangua_ea_180113C10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(a1);
}
