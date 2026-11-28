/*
 * XREFs of ?Release@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x18007FAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 8);
}
