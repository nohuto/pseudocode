/*
 * XREFs of ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180110810
 * Callers:
 *     <none>
 * Callees:
 *     ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C6C4C (--1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180163224 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork(
        CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rdx
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    CoIncrementMTAUsage(this + 28);
    CLanguageLogicSingleton::EnumerateInstalledLanguages(&CLanguageLogicSingleton::s_languageLogicSingleton, this - 12);
  }
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
    (Microsoft::WRL::Wrappers::RoInitializeWrapper *)&v3,
    v2);
}
