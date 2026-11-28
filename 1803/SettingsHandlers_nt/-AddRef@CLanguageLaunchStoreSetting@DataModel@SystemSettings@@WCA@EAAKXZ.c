/*
 * XREFs of ?AddRef@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18007F120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::AddRef((SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 32));
}
