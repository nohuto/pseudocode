/*
 * XREFs of ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698
 * Callers:
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 *     ?SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLanguage@23@@Z @ 0x180045F90 (-SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLangua.c)
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___ @ 0x18004D774 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?DiscardLanguageOverride@CDisplayLanguageLocalData@@QEAAJXZ @ 0x180075148 (-DiscardLanguageOverride@CDisplayLanguageLocalData@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801649B8 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::SetDisplayLanguage(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  CDisplayLanguageLocalData *v7; // rcx
  int v8; // eax
  int v10; // [rsp+30h] [rbp-68h] BYREF
  const unsigned __int16 *v11; // [rsp+38h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  struct CDisplayLanguageLocalData *v13; // [rsp+B0h] [rbp+18h] BYREF
  int *v14; // [rsp+B8h] [rbp+20h] BYREF

  v13 = 0LL;
  v4 = CDisplayLanguageLocalData::CreateInstance(&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 617LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)v4,
      -2);
    goto LABEL_9;
  }
  v4 = CLanguageLogicSingleton::SetPrimaryLanguageProfile(this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 618LL;
    goto LABEL_5;
  }
  v8 = CDisplayLanguageLocalData::DiscardLanguageOverride(v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      619LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)v8);
  memset_0(&v10, 0, 0x58uLL);
  v10 = 17;
  v11 = a2;
  v14 = &v10;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
    (__int64)this,
    &v14);
  v5 = 0;
LABEL_9:
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v13);
  return v5;
}
