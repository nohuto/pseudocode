/*
 * XREFs of ?CreateInstance@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010FFC0
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180111EB0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446D8 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 *     ??$Make@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@@12@XZ @ 0x18010CB34 (--$Make@VCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x180110A68 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable **a2)
{
  signed int DataInstance; // ebx
  struct SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *v5; // rcx
  struct SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable,>((__int64)&v7);
  DataInstance = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(
                     &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
                     a1,
                     (char *)v7 + 288);
    if ( DataInstance >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v7);
  return (unsigned int)DataInstance;
}
