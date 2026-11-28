/*
 * XREFs of ?OnSingletonDeinit@CLanguageAvailableFeaturesProvider@@MEAAXXZ @ 0x1800529A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall CLanguageAvailableFeaturesProvider::OnSingletonDeinit(CLanguageAvailableFeaturesProvider *this)
{
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageLogicSingleton::s_languageLogicSingleton,
    ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
}
