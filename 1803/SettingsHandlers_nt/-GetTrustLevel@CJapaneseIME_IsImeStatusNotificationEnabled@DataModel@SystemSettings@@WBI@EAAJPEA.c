/*
 * XREFs of ?GetTrustLevel@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800831F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 24),
           a2);
}
