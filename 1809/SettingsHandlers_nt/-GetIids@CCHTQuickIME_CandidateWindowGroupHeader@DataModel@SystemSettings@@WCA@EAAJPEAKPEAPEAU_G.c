/*
 * XREFs of ?GetIids@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180084270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetIids(
           (SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *)(a1 - 32),
           a2,
           a3);
}
