/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 *     _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex_::_1_::dtor$0_0 @ 0x180045831 (_SystemSettings--DataModel--CLanguageDisplayLanguagesListSetting--SetCurrentIndex_--_1_--dtor$0_.c)
 *     ?SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z @ 0x180045840 (-SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z.c)
 *     _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetDisplayLanguage_::_1_::dtor$0 @ 0x1800458F0 (_SystemSettings--DataModel--CLanguageDisplayLanguagesListSetting--SetDisplayLanguage_--_1_--dtor.c)
 *     _lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator() @ 0x18004E44C (_lambda_1abaa4929d66d4bbb0a5b58af6decbbe_--operator().c)
 *     __lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator()_::_1_::dtor$0 @ 0x18004E52B (__lambda_1abaa4929d66d4bbb0a5b58af6decbbe_--operator()_--_1_--dtor$0.c)
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     _CLanguageLogicSingleton::EnumerateDisplayLanguages_::_1_::dtor$0 @ 0x18004EBE0 (_CLanguageLogicSingleton--EnumerateDisplayLanguages_--_1_--dtor$0.c)
 *     ?GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z @ 0x18004ECD8 (-GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z.c)
 *     _CLanguageLogicSingleton::GetDisplayLanguageIndex_::_1_::dtor$0 @ 0x18004EE0B (_CLanguageLogicSingleton--GetDisplayLanguageIndex_--_1_--dtor$0.c)
 *     ?IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z @ 0x18004F61C (-IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z.c)
 *     _CLanguageLogicSingleton::IsCurrentDisplayLanguage_::_1_::dtor$0 @ 0x18004F6D0 (_CLanguageLogicSingleton--IsCurrentDisplayLanguage_--_1_--dtor$0.c)
 *     ?IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F88C (-IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     _CLanguageLogicSingleton::IsSystemBaseLanguage_::_1_::dtor$0 @ 0x18004F940 (_CLanguageLogicSingleton--IsSystemBaseLanguage_--_1_--dtor$0.c)
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     _CLanguageLogicSingleton::MoveDownLanguageProfile_::_1_::dtor$1 @ 0x18004FFFF (_CLanguageLogicSingleton--MoveDownLanguageProfile_--_1_--dtor$1.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     _CLanguageLogicSingleton::MoveUpLanguageProfile_::_1_::dtor$1 @ 0x18005038E (_CLanguageLogicSingleton--MoveUpLanguageProfile_--_1_--dtor$1.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     _CLanguageLogicSingleton::SetDisplayLanguage_::_1_::dtor$0 @ 0x180050788 (_CLanguageLogicSingleton--SetDisplayLanguage_--_1_--dtor$0.c)
 *     _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$0 @ 0x180164B12 (_CLanguageLogicSingleton--UpdatePrimaryLanguageProfile_--_1_--dtor$0.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 * Callees:
 *     ??_GCDisplayLanguageLocalData@@QEAAPEAXI@Z @ 0x18010F8A8 (--_GCDisplayLanguageLocalData@@QEAAPEAXI@Z.c)
 */

CDisplayLanguageLocalData *__fastcall CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CDisplayLanguageLocalData **a1,
        unsigned int a2)
{
  CDisplayLanguageLocalData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDisplayLanguageLocalData *)CDisplayLanguageLocalData::`scalar deleting destructor'(result, a2);
  return result;
}
