/*
 * XREFs of ?GetTrustLevel@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180087370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 32),
           a2);
}
