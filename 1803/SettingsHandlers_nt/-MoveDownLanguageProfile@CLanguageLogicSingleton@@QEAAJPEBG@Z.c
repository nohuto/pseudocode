/*
 * XREFs of ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48
 * Callers:
 *     ?Invoke@CLanguageMoveDownSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044A00 (-Invoke@CLanguageMoveDownSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___ @ 0x18004D774 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z @ 0x18004ECD8 (-GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z.c)
 *     ?GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z @ 0x18004EE18 (-GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x180074864 (-MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z.c)
 *     ?SetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJH@Z @ 0x18007526C (-SetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801649B8 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171174 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::MoveDownLanguageProfile(
        CLanguageDescriptionLogic **this,
        const unsigned __int16 *a2)
{
  int LanguageIndex; // esi
  int Instance; // eax
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  CLanguagesHubData *v9; // rbx
  int UserLanguagesListCount; // eax
  CLanguagesHubData *v11; // rcx
  int Bcp47Tag; // eax
  bool v13; // bl
  int DisplayLanguageState; // eax
  int v15; // eax
  int LangDBStringProperty; // eax
  int v17; // eax
  int DisplayLanguageIndex; // eax
  CLanguageLogicSingleton *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v25; // [rsp+28h] [rbp-E0h]
  int v26[2]; // [rsp+38h] [rbp-D0h] BYREF
  CDisplayLanguageLocalData *v27; // [rsp+40h] [rbp-C8h] BYREF
  CLanguagesHubData *v28[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v30; // [rsp+60h] [rbp-A8h]
  int v31; // [rsp+9Ch] [rbp-6Ch]
  unsigned __int16 v32[128]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR String2[256]; // [rsp+1B8h] [rbp+B0h] BYREF
  WCHAR String1[256]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F0h] [rbp+4E8h]

  v28[1] = (CLanguagesHubData *)-2LL;
  LanguageIndex = CLanguageLogicSingleton::GetLanguageIndex((CLanguageLogicSingleton *)this, a2);
  v28[0] = 0LL;
  memset_0(v32, 0, sizeof(v32));
  v26[0] = 0;
  Instance = CLanguagesHubData::CreateInstance(v28);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (unsigned int)Instance;
    v8 = 412LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)v7,
      v25);
    goto LABEL_40;
  }
  v9 = v28[0];
  UserLanguagesListCount = CLanguagesHubData::GetUserLanguagesListCount(v28[0], v26);
  v6 = UserLanguagesListCount;
  if ( UserLanguagesListCount < 0 )
  {
    v7 = (unsigned int)UserLanguagesListCount;
    v8 = 413LL;
    goto LABEL_39;
  }
  Bcp47Tag = CLanguagesHubData::GetBcp47Tag(v11, LanguageIndex + 1, v32);
  v6 = Bcp47Tag;
  if ( Bcp47Tag < 0 )
  {
    v7 = (unsigned int)Bcp47Tag;
    v8 = 418LL;
    goto LABEL_39;
  }
  if ( LanguageIndex )
  {
    if ( LanguageIndex < 0 || LanguageIndex >= v26[0] - 1 )
    {
      v6 = -2147024809;
      v7 = 2147942487LL;
      v8 = 473LL;
      goto LABEL_39;
    }
    v23 = CLanguagesHubData::MoveLanguageDownOnUserLanguageList(v9, LanguageIndex);
    v6 = v23;
    if ( v23 < 0 )
    {
      v7 = (unsigned int)v23;
      v8 = 475LL;
      goto LABEL_39;
    }
    memset_0(&v29, 0, 0x58uLL);
    LODWORD(v29) = 19;
    v30 = a2;
    v31 = LanguageIndex;
    *(_QWORD *)v26 = &v29;
    SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
      (__int64)this,
      v26);
LABEL_37:
    v6 = 0;
    goto LABEL_40;
  }
  v13 = 0;
  LODWORD(v27) = 20;
  v26[0] = 20;
  DisplayLanguageState = CLanguageDescriptionLogic::GetDisplayLanguageState(
                           this[21],
                           a2,
                           (enum DISPLAY_LANGUAGE_STATE *)&v27);
  v6 = DisplayLanguageState;
  if ( DisplayLanguageState < 0 )
  {
    v7 = (unsigned int)DisplayLanguageState;
    v8 = 425LL;
    goto LABEL_39;
  }
  v15 = CLanguageDescriptionLogic::GetDisplayLanguageState(this[21], v32, (enum DISPLAY_LANGUAGE_STATE *)v26);
  v6 = v15;
  if ( v15 < 0 )
  {
    v7 = (unsigned int)v15;
    v8 = 426LL;
    goto LABEL_39;
  }
  if ( ((unsigned int)v27 & 0xFFFFFFFB) != 0 )
  {
    v13 = ((v26[0] - 1) & 0xFFFFFFFB) == 0;
    goto LABEL_27;
  }
  memset_0(String1, 0, sizeof(String1));
  memset_0(String2, 0, sizeof(String2));
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetMuiForm, a2, 256, (unsigned __int16 *)String1);
  v6 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v7 = (unsigned int)LangDBStringProperty;
    v8 = 435LL;
    goto LABEL_39;
  }
  v17 = GetLangDBStringProperty(Bcp47GetMuiForm, v32, 256, (unsigned __int16 *)String2);
  v6 = v17;
  if ( v17 < 0 )
  {
    v7 = (unsigned int)v17;
    v8 = 436LL;
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
    goto LABEL_27;
  v27 = 0LL;
  DisplayLanguageIndex = CDisplayLanguageLocalData::CreateInstance(&v27);
  v6 = DisplayLanguageIndex;
  if ( DisplayLanguageIndex >= 0 )
  {
    DisplayLanguageIndex = CLanguageLogicSingleton::GetDisplayLanguageIndex(v19, a2, v26);
    v6 = DisplayLanguageIndex;
    if ( DisplayLanguageIndex >= 0 )
    {
      DisplayLanguageIndex = CDisplayLanguageLocalData::SetDisplayLanguageOverride(v27, v26[0]);
      v6 = DisplayLanguageIndex;
      if ( DisplayLanguageIndex >= 0 )
      {
        CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v27);
LABEL_27:
        memset_0(&v29, 0, 0x58uLL);
        LODWORD(v29) = 19;
        v30 = a2;
        v31 = 0;
        *(_QWORD *)v26 = &v29;
        SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
          (__int64)this,
          v26);
        if ( v13 )
        {
          v21 = CLanguageLogicSingleton::SetDisplayLanguage((CLanguageLogicSingleton *)this, v32);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              464LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
              (const char *)(unsigned int)v21);
        }
        else
        {
          v22 = CLanguageLogicSingleton::SetPrimaryLanguageProfile((CLanguageLogicSingleton *)this, v32);
          v6 = v22;
          if ( v22 < 0 )
          {
            v7 = (unsigned int)v22;
            v8 = 468LL;
            goto LABEL_39;
          }
        }
        goto LABEL_37;
      }
      v20 = 444LL;
    }
    else
    {
      v20 = 443LL;
    }
  }
  else
  {
    v20 = 442LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)(unsigned int)DisplayLanguageIndex,
    v25);
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v27);
LABEL_40:
  CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(v28);
  return v6;
}
