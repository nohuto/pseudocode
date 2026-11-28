/*
 * XREFs of ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970
 * Callers:
 *     ?DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180041760 (-DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z @ 0x18004F61C (-IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z.c)
 *     ?IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F88C (-IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?NotifyDisplayLanguage@CLanguageLogicSingleton@@IEAAXPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEBG@Z @ 0x1800503B4 (-NotifyDisplayLanguage@CLanguageLogicSingleton@@IEAAXPEAVCCallback@-$CSingletonHelper@AEAU_Langu.c)
 *     ?GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z @ 0x180075150 (-GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?RefreshLocalResources@CDisplayLanguageLocalData@@QEAAJXZ @ 0x1802293E4 (-RefreshLocalResources@CDisplayLanguageLocalData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::EnumerateDisplayLanguages(__int64 a1, __int64 a2)
{
  int refreshed; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  CDisplayLanguageLocalData *v5; // rbx
  int v6; // r12d
  int UserLanguagesListCount; // eax
  __int64 v8; // rdx
  int i; // esi
  CLanguageLogicSingleton *v10; // rcx
  char v11; // r15
  int v12; // r14d
  CLanguageLogicSingleton *v13; // rcx
  BOOL bIgnoreCase; // [rsp+28h] [rbp-E0h]
  int v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  CLanguagesHubData *v17; // [rsp+40h] [rbp-C8h] BYREF
  CDisplayLanguageLocalData *v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h]
  __int64 v20; // [rsp+58h] [rbp-B0h]
  _BYTE v21[512]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[96]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int16 v23[128]; // [rsp+328h] [rbp+220h] BYREF
  WCHAR String2[256]; // [rsp+428h] [rbp+320h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+660h] [rbp+558h]

  v20 = -2LL;
  v19 = a2;
  v18 = 0LL;
  refreshed = CDisplayLanguageLocalData::CreateInstance(&v18);
  v3 = refreshed;
  if ( refreshed >= 0 )
  {
    v5 = v18;
    refreshed = CDisplayLanguageLocalData::RefreshLocalResources(v18);
    v3 = refreshed;
    if ( refreshed < 0 )
    {
      v4 = 99LL;
      goto LABEL_5;
    }
    v6 = *((_DWORD *)v5 + 6);
    v17 = 0LL;
    v16[0] = 0;
    UserLanguagesListCount = CLanguagesHubData::CreateInstance(&v17);
    v3 = UserLanguagesListCount;
    if ( UserLanguagesListCount >= 0 )
    {
      UserLanguagesListCount = CLanguagesHubData::GetUserLanguagesListCount(v17, v16);
      v3 = UserLanguagesListCount;
      if ( UserLanguagesListCount >= 0 )
      {
        for ( i = 0; i < v6; ++i )
        {
          if ( (int)CDisplayLanguageLocalData::GetDisplayResource(v5, i, (struct DISPLAYRESOURCEDATATYPE *)v21) >= 0 )
          {
            v11 = 0;
            v12 = 0;
            if ( v16[0] > 0 )
            {
              do
              {
                memset_0(v23, 0, sizeof(v23));
                memset_0(String2, 0, sizeof(String2));
                UserLanguagesListCount = CLanguagesHubData::GetBcp47Tag(v17, v12, v23);
                v3 = UserLanguagesListCount;
                if ( UserLanguagesListCount < 0 )
                {
                  v8 = 118LL;
                  goto LABEL_28;
                }
                UserLanguagesListCount = GetLangDBStringProperty(Bcp47GetMuiForm, v23, 256, (unsigned __int16 *)String2);
                v3 = UserLanguagesListCount;
                if ( UserLanguagesListCount < 0 )
                {
                  v8 = 119LL;
                  goto LABEL_28;
                }
                if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
                {
                  v11 = 1;
                  CLanguageLogicSingleton::NotifyDisplayLanguage(v10, v19, v23);
                }
                ++v12;
              }
              while ( v12 < v16[0] );
              if ( v11 )
                continue;
            }
            if ( CLanguageLogicSingleton::IsCurrentDisplayLanguage(v10, (const unsigned __int16 *)String1)
              || CLanguageLogicSingleton::IsSystemBaseLanguage(v13, (const unsigned __int16 *)String1) )
            {
              CLanguageLogicSingleton::NotifyDisplayLanguage(v13, v19, String1);
            }
          }
        }
        v3 = 0;
        goto LABEL_24;
      }
      v8 = 105LL;
    }
    else
    {
      v8 = 104LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)UserLanguagesListCount,
      bIgnoreCase);
LABEL_24:
    CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(&v17);
    goto LABEL_25;
  }
  v4 = 98LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)(unsigned int)refreshed,
    bIgnoreCase);
LABEL_25:
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v18);
  return v3;
}
