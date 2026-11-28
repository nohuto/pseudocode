/*
 * XREFs of ?DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180041660
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstallationRequest@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEAPEAGPEA_N1111@Z @ 0x180041B24 (-GetInstallationRequest@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEAPEAGP.c)
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C6C4C (--1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this)
{
  int InstallationRequest; // edi
  int v3; // eax
  bool v4; // [rsp+40h] [rbp-30h] BYREF
  int v5; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp-10h]
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *retaddr; // [rsp+88h] [rbp+18h]
  bool v11; // [rsp+90h] [rbp+20h] BYREF
  bool v12; // [rsp+98h] [rbp+28h] BYREF
  bool v13; // [rsp+A0h] [rbp+30h] BYREF
  bool v14; // [rsp+A8h] [rbp+38h] BYREF

  v6 = -2LL;
  v5 = RoInitialize(1LL);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  v8 = -1LL;
  v9 = -1LL;
  InstallationRequest = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetInstallationRequest(
                          (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)((char *)this - 96),
                          &v7,
                          &v4,
                          &v14,
                          &v13,
                          &v12,
                          &v11);
  v3 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SwitchToState((char *)this - 96, 0LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1536LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  if ( InstallationRequest >= 0 )
    SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InstallComponents(retaddr, v7, v4, v14, v13, v12, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper((Microsoft::WRL::Wrappers::RoInitializeWrapper *)&v5);
}
