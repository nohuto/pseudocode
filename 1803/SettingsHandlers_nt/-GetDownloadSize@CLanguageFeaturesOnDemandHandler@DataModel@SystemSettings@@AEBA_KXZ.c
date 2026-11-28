/*
 * XREFs of ?GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ @ 0x18016F9F8
 * Callers:
 *     ?GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x18016FA90 (-GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 * Callees:
 *     floor_0 @ 0x18007D9E0 (floor_0.c)
 *     ?GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016BB6C (-GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV-$basic_string@GU-$.c)
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetDownloadSize(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this)
{
  __int64 DownloadSizeForBestMatches; // rax
  double v2; // xmm0_8
  double v3; // xmm0_8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 result; // rax

  DownloadSizeForBestMatches = CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches(
                                 (RTL_SRWLOCK *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
                                 (__int64)this + 264,
                                 (__int64)this + 328);
  v2 = (double)(int)DownloadSizeForBestMatches;
  if ( DownloadSizeForBestMatches < 0 )
    v2 = v2 + 1.844674407370955e19;
  v3 = floor_0(v2 / (double)0x100000 + 0.5);
  v4 = 0LL;
  if ( v3 >= 9.223372036854776e18 )
  {
    v3 = v3 - 9.223372036854776e18;
    if ( v3 < 9.223372036854776e18 )
      v4 = 0x8000000000000000uLL;
  }
  v5 = v4 + (unsigned int)(int)v3;
  result = 1LL;
  if ( v5 > 1 )
    return v5;
  return result;
}
