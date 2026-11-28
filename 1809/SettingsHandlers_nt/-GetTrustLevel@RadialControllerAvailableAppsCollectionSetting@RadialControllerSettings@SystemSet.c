/*
 * XREFs of ?GetTrustLevel@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18008A880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 16),
           a2);
}
