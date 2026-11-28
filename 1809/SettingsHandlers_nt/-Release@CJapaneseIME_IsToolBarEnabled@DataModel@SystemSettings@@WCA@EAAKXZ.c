/*
 * XREFs of ?Release@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180089570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
