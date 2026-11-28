/*
 * XREFs of ?Release@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18007FAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 32);
}
