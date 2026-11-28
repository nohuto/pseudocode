/*
 * XREFs of ?get_IsApplicable@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016F510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ @ 0x18016C01C (-IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::get_IsApplicable(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        bool *a2)
{
  *a2 = CLanguageFeaturesOnDemandSingleton::IsSearchingForFeatures((RTL_SRWLOCK *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  return 0LL;
}
