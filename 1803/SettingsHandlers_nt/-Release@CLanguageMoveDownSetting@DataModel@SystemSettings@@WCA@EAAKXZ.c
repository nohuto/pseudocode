/*
 * XREFs of ?Release@CLanguageMoveDownSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18007FB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 32);
}
