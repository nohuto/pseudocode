/*
 * XREFs of ?GetTrustLevel@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180087FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 24),
           a2);
}
