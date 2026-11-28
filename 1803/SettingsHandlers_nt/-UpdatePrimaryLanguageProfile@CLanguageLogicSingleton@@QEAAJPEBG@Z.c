/*
 * XREFs of ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164AA4
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043EA0 (-HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801649B8 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageLocalData@@QEAAPEAXI@Z @ 0x18010F8A8 (--_GCDisplayLanguageLocalData@@QEAAPEAXI@Z.c)
 *     ?RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ @ 0x1801713A4 (-RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x18022922C (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(
        CLanguageDescriptionLogic **this,
        const unsigned __int16 *a2)
{
  CDisplayLanguageLocalData *v4; // rcx
  int PrimaryLanguage; // ebx
  CDisplayLanguageLocalData *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  PrimaryLanguage = CDisplayLanguageLocalData::CreateInstance(&v7);
  if ( PrimaryLanguage >= 0 )
  {
    PrimaryLanguage = CDisplayLanguageLocalData::MakePrimaryLanguage(v4, a2);
    if ( PrimaryLanguage >= 0 )
      CLanguageDescriptionLogic::RefreshResources(this[21]);
  }
  if ( v7 )
    CDisplayLanguageLocalData::`scalar deleting destructor'(v7);
  return (unsigned int)PrimaryLanguage;
}
