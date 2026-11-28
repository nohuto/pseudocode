/*
 * XREFs of ??1?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180040218
 * Callers:
 *     ?CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180040DA8 (-CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z.c)
 *     ?HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043C50 (-HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_Lan.c)
 *     _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::HandleNotification_::_1_::dtor$0 @ 0x180043E7E (_SystemSettings--DataModel--CLanguageDisplayLanguagesListSetting--HandleNotification_--_1_--dtor.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800453A4 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@$0PPPPPP.c)
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045488 (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex_::_1_::dtor$2 @ 0x1800456C0 (_SystemSettings--DataModel--CLanguageDisplayLanguagesListSetting--SetCurrentIndex_--_1_--dtor$2.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>::~CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>(
        __int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Windows::Internal::String::~String((Windows::Internal::String *)(v1 + 8));
    Windows::Internal::String::~String((Windows::Internal::String *)v1);
    operator delete((void *)v1);
  }
}
