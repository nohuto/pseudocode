/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18011052C
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180111EB0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446D8 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 *     ??$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010D1C4 (--$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL.c)
 *     wil::ResultFromException__lambda_db0e755404b65faef24057850576873a___ @ 0x18010DA00 (wil--ResultFromException__lambda_db0e755404b65faef24057850576873a___.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x180110AE4 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV-$shared_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting **a2)
{
  signed int DataInstance; // ebx
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *v4; // rax
  void **v6[3]; // [rsp+28h] [rbp-18h] BYREF
  const unsigned __int16 *v7; // [rsp+50h] [rbp+10h] BYREF
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *v8; // [rsp+58h] [rbp+18h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting,>((__int64)&v8);
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CTextServicesData>::GetDataInstance(
                     &CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton,
                     v7,
                     (char *)v8 + 288);
    if ( DataInstance >= 0 )
    {
      v6[0] = (void **)&v8;
      v6[1] = (void **)&v7;
      DataInstance = wil::ResultFromException__lambda_db0e755404b65faef24057850576873a___(v6);
      if ( DataInstance >= 0 )
      {
        v4 = v8;
        v8 = 0LL;
        *a2 = v4;
      }
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v8);
  return (unsigned int)DataInstance;
}
