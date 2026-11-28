/*
 * XREFs of ?GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180041D04
 * Callers:
 *     ?GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x180041A1C (-GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ?GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x18004351C (-GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KP.c)
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180047E80 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

wil::details::in1diag3 **__fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetPayloadTypesToInstall(
        char a1,
        char a2,
        char a3,
        const char *a4)
{
  wil::details::in1diag3 **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h] BYREF
  int v9; // [rsp+40h] [rbp+8h] BYREF

  result = &retaddr;
  try
  {
    if ( a1 )
    {
      v9 = 1;
      std::vector<int>::push_back(a4, &v9);
      v9 = 2;
      std::vector<int>::push_back(a4, &v9);
      v9 = 32;
      std::vector<int>::push_back(a4, &v9);
      v9 = 64;
      result = (wil::details::in1diag3 **)std::vector<int>::push_back(a4, &v9);
    }
    if ( a2 )
    {
      v9 = 8;
      std::vector<int>::push_back(a4, &v9);
      v9 = 16;
      result = (wil::details::in1diag3 **)std::vector<int>::push_back(a4, &v9);
    }
    if ( a3 )
    {
      v9 = 4;
      result = (wil::details::in1diag3 **)std::vector<int>::push_back(a4, &v9);
    }
  }
  catch ( ... )
  {
    return (wil::details::in1diag3 **)wil::details::in1diag3::Log_CaughtException(
                                        retaddr,
                                        (void *)0x79A,
                                        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\"
                                                      "languagehandlers.cpp",
                                        a4);
  }
  return result;
}
