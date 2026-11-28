/*
 * XREFs of ?Release@CJapaneseIME_UserWord@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800827B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 24);
}
