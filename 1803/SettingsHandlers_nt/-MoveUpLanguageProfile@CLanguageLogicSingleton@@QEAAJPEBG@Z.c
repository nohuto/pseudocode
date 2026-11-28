/*
 * XREFs of ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C
 * Callers:
 *     ?Invoke@CLanguageMoveUpSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044A20 (-Invoke@CLanguageMoveUpSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___ @ 0x18004D774 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z @ 0x18004ECD8 (-GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z.c)
 *     ?GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z @ 0x18004EE18 (-GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveLanguageUpOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x180074870 (-MoveLanguageUpOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z.c)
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
__int64 __fastcall CLanguageLogicSingleton::MoveUpLanguageProfile(
        CLanguageDescriptionLogic **this,
        const unsigned __int16 *a2)
{
  int LanguageIndex; // esi
  int Instance; // eax
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  int UserLanguagesListCount; // eax
  int Bcp47Tag; // eax
  int DisplayLanguageState; // eax
  int v12; // eax
  int v13; // eax
  int LangDBStringProperty; // eax
  int v15; // eax
  int DisplayLanguageIndex; // eax
  CLanguageLogicSingleton *v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  BOOL bIgnoreCase; // [rsp+28h] [rbp-E0h]
  int v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  CDisplayLanguageLocalData *v24; // [rsp+40h] [rbp-C8h] BYREF
  CLanguagesHubData *v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[12]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v27[128]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR String2[256]; // [rsp+1B8h] [rbp+B0h] BYREF
  WCHAR String1[256]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E0h] [rbp+4D8h]

  v25[1] = (CLanguagesHubData *)-2LL;
  LanguageIndex = CLanguageLogicSingleton::GetLanguageIndex((CLanguageLogicSingleton *)this, a2);
  v25[0] = 0LL;
  v23[0] = 0;
  memset_0(v27, 0, sizeof(v27));
  Instance = CLanguagesHubData::CreateInstance(v25);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (unsigned int)Instance;
    v8 = 340LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)v7,
      bIgnoreCase);
    goto LABEL_38;
  }
  UserLanguagesListCount = CLanguagesHubData::GetUserLanguagesListCount(v25[0], v23);
  v6 = UserLanguagesListCount;
  if ( UserLanguagesListCount < 0 )
  {
    v7 = (unsigned int)UserLanguagesListCount;
    v8 = 341LL;
    goto LABEL_37;
  }
  Bcp47Tag = CLanguagesHubData::GetBcp47Tag(v25[0], LanguageIndex - 1, v27);
  v6 = Bcp47Tag;
  if ( Bcp47Tag < 0 )
  {
    v7 = (unsigned int)Bcp47Tag;
    v8 = 345LL;
    goto LABEL_37;
  }
  if ( LanguageIndex != 1 )
  {
    if ( LanguageIndex <= 0 || LanguageIndex >= v23[0] )
    {
      v6 = -2147024809;
      v7 = 2147942487LL;
      v8 = 390LL;
      goto LABEL_37;
    }
    v20 = CLanguagesHubData::MoveLanguageUpOnUserLanguageList(v25[0], LanguageIndex);
    v6 = v20;
    if ( v20 < 0 )
    {
      v7 = (unsigned int)v20;
      v8 = 392LL;
      goto LABEL_37;
    }
LABEL_35:
    memset_0(v26, 0, 0x58uLL);
    LODWORD(v26[0]) = 18;
    v26[1] = a2;
    *(_QWORD *)v23 = v26;
    SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
      (__int64)this,
      v23);
    v6 = 0;
    goto LABEL_38;
  }
  LODWORD(v24) = 20;
  v23[0] = 20;
  DisplayLanguageState = CLanguageDescriptionLogic::GetDisplayLanguageState(
                           this[21],
                           v27,
                           (enum DISPLAY_LANGUAGE_STATE *)&v24);
  v6 = DisplayLanguageState;
  if ( DisplayLanguageState < 0 )
  {
    v7 = (unsigned int)DisplayLanguageState;
    v8 = 351LL;
    goto LABEL_37;
  }
  v12 = CLanguageDescriptionLogic::GetDisplayLanguageState(this[21], a2, (enum DISPLAY_LANGUAGE_STATE *)v23);
  v6 = v12;
  if ( v12 < 0 )
  {
    v7 = (unsigned int)v12;
    v8 = 352LL;
    goto LABEL_37;
  }
  if ( ((unsigned int)v24 & 0xFFFFFFFB) != 0 )
  {
    if ( ((v23[0] - 1) & 0xFFFFFFFB) == 0 )
    {
      v13 = CLanguageLogicSingleton::SetDisplayLanguage((CLanguageLogicSingleton *)this, a2);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          377LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
          (const char *)(unsigned int)v13);
    }
LABEL_29:
    v19 = CLanguageLogicSingleton::SetPrimaryLanguageProfile((CLanguageLogicSingleton *)this, a2);
    v6 = v19;
    if ( v19 < 0 )
    {
      v7 = (unsigned int)v19;
      v8 = 380LL;
      goto LABEL_37;
    }
    goto LABEL_35;
  }
  memset_0(String1, 0, sizeof(String1));
  memset_0(String2, 0, sizeof(String2));
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetMuiForm, v27, 256, (unsigned __int16 *)String1);
  v6 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v7 = (unsigned int)LangDBStringProperty;
    v8 = 361LL;
    goto LABEL_37;
  }
  v15 = GetLangDBStringProperty(Bcp47GetMuiForm, a2, 256, (unsigned __int16 *)String2);
  v6 = v15;
  if ( v15 < 0 )
  {
    v7 = (unsigned int)v15;
    v8 = 362LL;
    goto LABEL_37;
  }
  if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
    goto LABEL_29;
  v24 = 0LL;
  DisplayLanguageIndex = CDisplayLanguageLocalData::CreateInstance(&v24);
  v6 = DisplayLanguageIndex;
  if ( DisplayLanguageIndex >= 0 )
  {
    DisplayLanguageIndex = CLanguageLogicSingleton::GetDisplayLanguageIndex(v17, v27, v23);
    v6 = DisplayLanguageIndex;
    if ( DisplayLanguageIndex >= 0 )
    {
      DisplayLanguageIndex = CDisplayLanguageLocalData::SetDisplayLanguageOverride(v24, v23[0]);
      v6 = DisplayLanguageIndex;
      if ( DisplayLanguageIndex >= 0 )
      {
        CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v24);
        goto LABEL_29;
      }
      v18 = 370LL;
    }
    else
    {
      v18 = 369LL;
    }
  }
  else
  {
    v18 = 368LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)(unsigned int)DisplayLanguageIndex,
    bIgnoreCase);
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v24);
LABEL_38:
  CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(v25);
  return v6;
}
