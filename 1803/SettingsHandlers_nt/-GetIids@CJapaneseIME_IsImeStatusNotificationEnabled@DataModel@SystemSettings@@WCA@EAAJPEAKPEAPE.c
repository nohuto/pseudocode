/*
 * XREFs of ?GetIids@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18007FEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetIids(
           (SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *)(a1 - 32),
           a2,
           a3);
}
