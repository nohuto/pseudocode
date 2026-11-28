/*
 * XREFs of ?GetTrustLevel@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800184F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetTrustLevel(__int64 a1)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(a1 - 16);
}
