/*
 * XREFs of ?Release@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18007FB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 32);
}
