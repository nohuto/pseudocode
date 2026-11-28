/*
 * XREFs of ?GetTrustLevel@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18007F7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 16),
           a2);
}
