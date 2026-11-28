/*
 * XREFs of ?AddRef@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18007F0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::AddRef((SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 32));
}
