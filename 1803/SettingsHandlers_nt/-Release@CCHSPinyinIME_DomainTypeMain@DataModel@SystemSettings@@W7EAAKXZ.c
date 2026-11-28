/*
 * XREFs of ?Release@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@W7EAAKXZ @ 0x18007FBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 8);
}
