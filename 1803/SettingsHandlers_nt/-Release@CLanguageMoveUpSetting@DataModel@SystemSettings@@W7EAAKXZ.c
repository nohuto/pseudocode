/*
 * XREFs of ?Release@CLanguageMoveUpSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x18007FB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 8);
}
