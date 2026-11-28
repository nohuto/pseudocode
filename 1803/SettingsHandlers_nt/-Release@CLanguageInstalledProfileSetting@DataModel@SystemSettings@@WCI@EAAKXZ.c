/*
 * XREFs of ?Release@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18007FAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 40);
}
