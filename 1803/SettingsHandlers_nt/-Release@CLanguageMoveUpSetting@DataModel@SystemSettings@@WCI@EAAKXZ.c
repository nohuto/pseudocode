/*
 * XREFs of ?Release@CLanguageMoveUpSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18007FBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 40);
}
