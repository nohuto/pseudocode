/*
 * XREFs of ?CreateInstance@CKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18003B098
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801065D0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??$MakeAndInitialize@VCKeyboardLayoutSelection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardLayoutSelection@DataModel@SystemSettings@@@Z @ 0x180038FF0 (--$MakeAndInitialize@VCKeyboardLayoutSelection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D7B0 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x180106514 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CKeyboardLayoutSelection **a2)
{
  int DataInstance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct SystemSettings::DataModel::CKeyboardLayoutSelection *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardLayoutSelection *v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  DataInstance = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardLayoutSelection,SystemSettings::DataModel::CKeyboardLayoutSelection,>((__int64 *)&v10);
  v5 = DataInstance;
  if ( DataInstance >= 0 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
                     &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton,
                     a1,
                     (char *)v10 + 288);
    v5 = DataInstance;
    if ( DataInstance >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      *a2 = v7;
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 965LL;
  }
  else
  {
    v6 = 964LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)DataInstance,
    -2);
LABEL_7:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  return v5;
}
