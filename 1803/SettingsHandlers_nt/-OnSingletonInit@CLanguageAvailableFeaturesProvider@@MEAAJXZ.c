/*
 * XREFs of ?OnSingletonInit@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x1800529F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ @ 0x18005445C (-FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ @ 0x18016C01C (-IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ.c)
 */

__int64 __fastcall CLanguageAvailableFeaturesProvider::OnSingletonInit(CLanguageAvailableFeaturesProvider *this)
{
  int v2; // eax
  bool v3; // di
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(CLanguageAvailableFeaturesProvider *))(*(_QWORD *)this + 48LL))(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      25LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
      (const char *)(unsigned int)v2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageLogicSingleton::s_languageLogicSingleton);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  v3 = 0;
  if ( (int)CLanguageDescriptionLogic::FetchResourcesFromWU(qword_1804669B8) >= 0 )
    v3 = (*(unsigned int (__fastcall **)(CLanguageAvailableFeaturesProvider *))(*(_QWORD *)this + 40LL))(this) == 0;
  if ( !CLanguageFeaturesOnDemandSingleton::IsSearchingForFeatures((CLanguageFeaturesOnDemandSingleton *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton)
    && !(*(unsigned int (__fastcall **)(CLanguageAvailableFeaturesProvider *))(*(_QWORD *)this + 32LL))(this) )
  {
    v3 = 1;
  }
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(CLanguageAvailableFeaturesProvider *))(*(_QWORD *)this + 56LL))(this);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        50LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
        (const char *)(unsigned int)v4);
  }
  return 0LL;
}
