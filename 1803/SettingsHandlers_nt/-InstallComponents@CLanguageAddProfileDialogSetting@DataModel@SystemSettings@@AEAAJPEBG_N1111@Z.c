/*
 * XREFs of ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180041660 (-DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180041D04 (-GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV.c)
 *     ?InstallLanguageFeatures@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBGAEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180044554 (-InstallLanguageFeatures@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBGAEB.c)
 *     ?InstallLanguagePack@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800445C0 (-InstallLanguagePack@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?IsMeteredConnection@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044B68 (-IsMeteredConnection@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NXZ.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?TriggerStoreAppUpdate@CLanguageLogicSingleton@@QEAAJXZ @ 0x180050B08 (-TriggerStoreAppUpdate@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180076F58 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InstallComponents(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7)
{
  int v10; // ebx
  int v11; // eax
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *v12; // rcx
  unsigned int v13; // esi
  __int64 v15; // rcx
  CLanguageLogicSingleton *v16; // rcx
  int v17; // eax
  __int128 v18; // [rsp+28h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0;
  if ( a2 )
  {
    v11 = CLanguageLogicSingleton::AddLanguageProfile(
            (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
            a2);
    v13 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6FE,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
        (const char *)(unsigned int)v11,
        -2);
      return v13;
    }
    if ( *(_BYTE *)(qword_18046DDF8 + 32) )
    {
      if ( !a3
        || (v10 = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InstallLanguagePack(v12, a2), v10 >= 0) )
      {
        if ( a4 )
        {
          if ( !a3 )
            MicrosoftTelemetryAssertTriggeredNoArgs(v12);
          v10 = CLanguageLogicSingleton::SetDisplayLanguage(
                  (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
                  a2);
        }
      }
      if ( !SystemSettings::DataModel::CLanguageAddProfileDialogSetting::IsMeteredConnection(v12) )
      {
        v18 = 0LL;
        v19 = 0LL;
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetPayloadTypesToInstall(
          a5,
          a6,
          a7,
          (const char *)&v18);
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InstallLanguageFeatures(v15, a2, &v18);
        v17 = CLanguageLogicSingleton::TriggerStoreAppUpdate(v16);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1819LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
            (const char *)(unsigned int)v17);
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v18);
      }
    }
  }
  else
  {
    v10 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FD,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)0x8000FFFFLL,
      -2);
  }
  return (unsigned int)v10;
}
