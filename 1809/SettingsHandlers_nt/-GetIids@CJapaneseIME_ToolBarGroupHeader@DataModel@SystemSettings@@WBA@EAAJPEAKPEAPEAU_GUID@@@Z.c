/*
 * XREFs of ?GetIids@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180084370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetIids(
           (SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *)(a1 - 16),
           a2,
           a3);
}
