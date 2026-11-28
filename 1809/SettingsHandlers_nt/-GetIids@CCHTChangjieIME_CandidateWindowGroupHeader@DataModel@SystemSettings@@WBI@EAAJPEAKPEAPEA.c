/*
 * XREFs of ?GetIids@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800841A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetIids(
           (SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *)(a1 - 24),
           a2,
           a3);
}
