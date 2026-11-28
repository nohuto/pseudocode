/*
 * XREFs of ?Release@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18007FBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 24);
}
