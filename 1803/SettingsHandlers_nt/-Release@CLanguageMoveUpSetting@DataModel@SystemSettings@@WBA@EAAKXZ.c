/*
 * XREFs of ?Release@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18007FBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 16);
}
