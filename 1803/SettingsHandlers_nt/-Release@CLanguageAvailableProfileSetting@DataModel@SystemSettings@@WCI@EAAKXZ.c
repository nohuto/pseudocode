/*
 * XREFs of ?Release@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180083940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 40);
}
