/*
 * XREFs of ?Release@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800827D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
