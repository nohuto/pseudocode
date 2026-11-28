/*
 * XREFs of ?AddRef@CLanguageMoveDownSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18007F160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::AddRef((SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 24));
}
