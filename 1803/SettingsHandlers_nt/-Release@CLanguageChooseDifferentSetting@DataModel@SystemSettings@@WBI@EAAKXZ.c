/*
 * XREFs of ?Release@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18007FA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 24);
}
