/*
 * XREFs of ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1801107F0 (-DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z @ 0x18004EE18 (-GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z.c)
 *     ?GetLanguagesToKeep@CLanguageLogicSingleton@@IEAAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18004F2F8 (-GetLanguagesToKeep@CLanguageLogicSingleton@@IEAAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_.c)
 *     ?IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z @ 0x18004F61C (-IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18005039C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?UninstallLanguageExtensionPackIfApplicable@CLanguageLogicSingleton@@IEAAJPEBG@Z @ 0x180050D00 (-UninstallLanguageExtensionPackIfApplicable@CLanguageLogicSingleton@@IEAAJPEBG@Z.c)
 *     ?UninstallLanguageFeaturesIfApplicable@CLanguageLogicSingleton@@IEAAJAEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180050D28 (-UninstallLanguageFeaturesIfApplicable@CLanguageLogicSingleton@@IEAAJAEAV-$vector@$$CBV-$basic_s.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z @ 0x1800749BC (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800978A4 (--1-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?IsLanguageFeaturesUninstallAllowed@@YA_NXZ @ 0x180163F44 (-IsLanguageFeaturesUninstallAllowed@@YA_NXZ.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180168D80 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180168D80.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x180226A28 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::RemoveLanguageProfile(CLanguageLogicSingleton *this, const WCHAR *a2)
{
  int v4; // esi
  int LanguagesToKeep; // r12d
  int v6; // edi
  int Instance; // eax
  __int64 v8; // rdx
  CLanguagesHubData *v9; // rbx
  CLanguageLogicSingleton *v10; // rcx
  CLanguageLogicSingleton *v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v14; // r9
  int v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct CLanguagesHubData *v16[5]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v17[12]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[128]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v16[4] = (struct CLanguagesHubData *)-2LL;
  memset(&v16[1], 0, 24);
  v4 = 0;
  LanguagesToKeep = CLanguageLogicSingleton::GetLanguagesToKeep((__int64)this, (__int64)a2, (__int64)&v16[1]);
  if ( (int)CLanguageLogicSingleton::GetLanguageIndex(this, (const unsigned __int16 *)a2) >= 0 )
  {
    v16[0] = 0LL;
    Instance = CLanguagesHubData::CreateInstance(v16);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v15[0] = 0;
      v9 = v16[0];
      Instance = CLanguagesHubData::GetUserLanguagesListCount(v16[0], v15);
      v6 = Instance;
      if ( Instance >= 0 )
      {
        if ( v15[0] > 0 )
        {
          while ( 1 )
          {
            Instance = CLanguagesHubData::GetBcp47Tag(v9, v4, (unsigned __int16 *)String1);
            v6 = Instance;
            if ( Instance < 0 )
            {
              v8 = 510LL;
              goto LABEL_24;
            }
            if ( CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
              break;
            if ( ++v4 >= v15[0] )
              goto LABEL_11;
          }
          v6 = CLanguagesHubData::_RemoveInputMethodsInLanguage(v9, v4);
          if ( v6 < 0
            || (std::vector<std::wstring const>::erase(v9, v15), v6 = CLanguagesHubData::SaveUserLanguageList(v9),
                                                                 v6 < 0) )
          {
            v14 = (unsigned int)v6;
            v8 = 517LL;
            goto LABEL_25;
          }
        }
LABEL_11:
        memset_0(v17, 0, 0x58uLL);
        v17[1] = a2;
        LODWORD(v17[0]) = 4;
        SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
          (__int64)this,
          (__int64)v17);
        if ( !CLanguageLogicSingleton::IsCurrentDisplayLanguage(v10, (const unsigned __int16 *)a2) )
          CLanguageLogicSingleton::UninstallLanguageExtensionPackIfApplicable(v11, (const unsigned __int16 *)a2);
        if ( LanguagesToKeep >= 0 && IsLanguageFeaturesUninstallAllowed() && CLanguageSettings::s_fIsAdminAccount )
          CLanguageLogicSingleton::UninstallLanguageFeaturesIfApplicable(v12, (__int64)&v16[1]);
        v6 = 0;
        goto LABEL_18;
      }
      v8 = 505LL;
    }
    else
    {
      v8 = 502LL;
    }
LABEL_24:
    v14 = (unsigned int)Instance;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)v14);
LABEL_18:
    CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(v16);
    goto LABEL_19;
  }
  v6 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    497LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)0x80070490LL);
LABEL_19:
  std::vector<std::wstring const>::~vector<std::wstring const,std::allocator<std::wstring const>>((__int64)&v16[1]);
  return (unsigned int)v6;
}
