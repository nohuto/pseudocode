/*
 * XREFs of ?Release@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18007FA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 40);
}
