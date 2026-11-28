/*
 * XREFs of ?GetTrustLevel@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180082D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 32),
           a2);
}
