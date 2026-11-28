/*
 * XREFs of ?CreateInstance@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@SAJAEBUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAV123@@Z @ 0x180106358
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801065D0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D7B0 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCKeyboardSetPrimarySetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardSetPrimarySetting@DataModel@SystemSettings@@@Z @ 0x1801058BC (--$MakeAndInitialize@VCKeyboardSetPrimarySetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::CreateInstance(
        const struct EXTENDED_INPUTMETHODDATATYPE *Src,
        struct SystemSettings::DataModel::CKeyboardSetPrimarySetting **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct SystemSettings::DataModel::CKeyboardSetPrimarySetting *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v9);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardSetPrimarySetting,SystemSettings::DataModel::CKeyboardSetPrimarySetting,>(&v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    memcpy_0((void *)(v9 + 248), Src, 0x794uLL);
    v6 = (struct SystemSettings::DataModel::CKeyboardSetPrimarySetting *)v9;
    v9 = 0LL;
    *a2 = v6;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      452LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v9);
  return v5;
}
